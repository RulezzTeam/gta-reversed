# Function: `compress_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663300` |
| **Signature** | `boolean compress_data(j_compress_ptr cinfo, JSAMPIMAGE input_buf)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x663300` .. `0x6635f3` |

## Function Metadata

**Comment:**

JCCOEFCT.C:143
DWARF DIE: c4866d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x663300
 * Signature: boolean compress_data(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int * | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: jpeg_component_info * | jpeg_component_info
 */

/* JCCOEFCT.C:143
   DWARF DIE: c4866d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean compress_data(j_compress_ptr cinfo,JSAMPIMAGE input_buf)

{
  int *piVar1;
  int *piVar2;
  JDIMENSION JVar3;
  int iVar4;
  JDIMENSION JVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  boolean bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  jpeg_component_info *pjVar14;
  uint uVar15;
  JDIMENSION JVar16;
  jpeg_c_coef_controller *pjVar17;
  int iVar18;
  int local_74;
  
                    /* Unresolved local var: my_coef_ptr coef@[???]
                       Unresolved local var: int yoffset@[???]
                       Unresolved local var: JDIMENSION last_MCU_col@[???]
                       Unresolved local var: JDIMENSION last_iMCU_row@[???]
                       Unresolved local var: JDIMENSION MCU_col_num@[???]
                       Unresolved local var: JDIMENSION ypos@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int yindex@[???]
                       Unresolved local var: JDIMENSION xpos@[???]
                       Unresolved local var: int bi@[???]
                       Unresolved local var: int blockcnt@[???] */
  pjVar17 = cinfo->coef;
  local_74 = *(int *)&pjVar17[1].compress_data;
  iVar10 = *(int *)((long)&pjVar17[1].compress_data + 4);
  if (local_74 < iVar10) {
    JVar3 = cinfo->total_iMCU_rows;
    uVar15 = *(uint *)((long)&pjVar17[1].start_pass + 4);
    uVar6 = cinfo->MCUs_per_row - 1;
    do {
      if (uVar15 <= uVar6) {
        do {
          iVar10 = cinfo->comps_in_scan;
          if (0 < iVar10) {
            lVar13 = 0;
            iVar18 = 0;
            do {
              pjVar14 = cinfo->cur_comp_info[lVar13];
              piVar1 = &pjVar14->MCU_width;
              piVar2 = piVar1;
              if (uVar6 <= uVar15) {
                piVar2 = &pjVar14->last_col_width;
              }
              if (0 < pjVar14->MCU_height) {
                iVar4 = pjVar14->MCU_sample_width;
                JVar5 = *piVar2;
                iVar10 = 0;
                JVar16 = local_74 << 3;
                do {
                  if ((*(uint *)&pjVar17[1].start_pass < JVar3 - 1) ||
                     (iVar10 + local_74 < pjVar14->last_row_height)) {
                    (*cinfo->fdct->forward_DCT)
                              (cinfo,pjVar14,input_buf[pjVar14->component_index],
                               (JBLOCKROW)(&pjVar17[2].start_pass)[iVar18],JVar16,iVar4 * uVar15,
                               JVar5);
                    iVar11 = pjVar14->MCU_width;
                    if ((int)JVar5 < iVar11) {
                      jzero_far((&pjVar17[2].start_pass)[(int)(iVar18 + JVar5)],
                                -(ulong)(iVar11 - JVar5 >> 0x1f) & 0xffffff8000000000 |
                                (ulong)(iVar11 - JVar5) << 7);
                      iVar11 = *piVar1;
                      if ((int)JVar5 < iVar11) {
                        lVar12 = (long)(int)JVar5;
                        do {
                          lVar7 = iVar18 + lVar12;
                          lVar8 = iVar18 + lVar12;
                          lVar12 = lVar12 + 1;
                          *(undefined2 *)(&pjVar17[2].start_pass)[lVar8] =
                               *(undefined2 *)(&pjVar17[1].compress_data)[lVar7];
                          iVar11 = *piVar1;
                        } while (lVar12 < iVar11);
                      }
                    }
                  }
                  else {
                    jzero_far((&pjVar17[2].start_pass)[iVar18],(long)*piVar1 << 7);
                    iVar11 = *piVar1;
                    if (0 < iVar11) {
                      lVar12 = 0;
                      do {
                        lVar7 = iVar18 + lVar12;
                        lVar12 = lVar12 + 1;
                        (*(JBLOCKROW)(&pjVar17[2].start_pass)[lVar7])[0] =
                             *(JCOEF *)(&pjVar17[1].compress_data)[iVar18];
                        iVar11 = *piVar1;
                      } while (lVar12 < iVar11);
                    }
                  }
                  iVar10 = iVar10 + 1;
                  iVar18 = iVar11 + iVar18;
                  JVar16 = JVar16 + 8;
                } while (iVar10 < pjVar14->MCU_height);
                iVar10 = cinfo->comps_in_scan;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 < iVar10);
          }
          bVar9 = (*cinfo->entropy->encode_mcu)(cinfo,(JBLOCKROW *)(pjVar17 + 2));
          if (bVar9 == '\0') {
            *(uint *)((long)&pjVar17[1].start_pass + 4) = uVar15;
            *(int *)&pjVar17[1].compress_data = local_74;
            return '\0';
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 <= uVar6);
        iVar10 = *(int *)((long)&pjVar17[1].compress_data + 4);
      }
      uVar15 = 0;
      local_74 = local_74 + 1;
      *(undefined4 *)((long)&pjVar17[1].start_pass + 4) = 0;
    } while (local_74 < iVar10);
  }
  *(int *)&pjVar17[1].start_pass = *(int *)&pjVar17[1].start_pass + 1;
                    /* Begin: inline void start_iMCU_row(j_compress_ptr cinfo)
                       Unresolved local var: my_coef_ptr coef@[???] */
  pjVar17 = cinfo->coef;
  if (cinfo->comps_in_scan < 2) {
    if (*(uint *)&pjVar17[1].start_pass < cinfo->total_iMCU_rows - 1) {
      iVar10 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
    else {
      iVar10 = cinfo->cur_comp_info[0]->last_row_height;
    }
  }
  else {
    iVar10 = 1;
  }
  *(int *)((long)&pjVar17[1].compress_data + 4) = iVar10;
  *(undefined8 *)((long)&pjVar17[1].start_pass + 4) = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663324` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x663324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x663328` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 3 | `0x663328` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x663328` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x663328` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x663328` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x663328` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x663328` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x663328` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 10 | `0x663328` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 11 | `0x663328` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 12 | `0x663338` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 13 | `0x663338` | **CBRANCH** | `` | `(ram, 0x663568, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x66333c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x66333c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x663340` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x663344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x663344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66334c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x66334c` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x66334c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66334c` | **INT_ADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x66334c` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 24 | `0x66334c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 25 | `0x663350` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x663358` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x66335c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x663364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x663364` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x48f00, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x663364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x66336c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x10000038, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x66336c` | **CBRANCH** | `` | `(ram, 0x663548, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x663374` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3, 4)` | Left bit shift |
| 34 | `0x66337c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x66337c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000038, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x66337c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x663384` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 38 | `0x663384` | **CBRANCH** | `` | `(ram, 0x663518, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x663388` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x66338c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x663394` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x663394` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x663394` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x663398` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x663398` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x663398` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6633a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6633a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6633a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6633a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6633ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x40c0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x6633b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6633b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ed, 8), (unique, 0x100003f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6633b0` | **COPY** | `(unique, 0x100003ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x6633b0` | **COPY** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x6633b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 57 | `0x6633b8` | **CBRANCH** | `` | `(ram, 0x66350c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6633c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6633c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6633c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 61 | `0x6633c4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000431, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6633c4` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 63 | `0x6633cc` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x6633d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer multiplication |
| 65 | `0x6633d0` | **COPY** | `(unique, 0x10000405, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 66 | `0x6633d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 67 | `0x6633d4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6633d4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000405, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6633d4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6633d4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6633d4` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 72 | `0x6633dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 73 | `0x6633e0` | **CBRANCH** | `` | `(ram, 0x6633f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6633e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6633e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6633ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (stack, 0xffffffffffffff8c, 4)` | Integer addition |
| 77 | `0x6633f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 78 | `0x6633f4` | **CBRANCH** | `` | `(ram, 0x66348c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6633f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6633f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6633fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6633fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6633fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x663404` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x663408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x663408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x66340c` | **LOAD** | `(unique, 0x1000043d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x66340c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66340c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66340c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x66340c` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 92 | `0x663410` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x663410` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x663428` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8), ...` | Indirect (virtual/computed) function call |
| 95 | `0x66342c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x66342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x663434` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000445, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 98 | `0x663434` | **CBRANCH** | `` | `(ram, 0x6634e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x663434` | **CAST** | `(unique, 0x10000445, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 100 | `0x663438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (unique, 0x4cd00, 4)` | Integer addition |
| 101 | `0x66343c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000449, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x66343c` | **CAST** | `(unique, 0x10000449, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 103 | `0x663440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x663440` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x663440` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x663440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x663444` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | Integer subtraction |
| 108 | `0x663444` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x663448` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Left bit shift |
| 110 | `0x663448` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000064, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x663448` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 112 | `0x663448` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)` | Bitwise AND |
| 113 | `0x663448` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 114 | `0x663448` | **INT_RIGHT** | `(unique, 0x10000064, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 115 | `0x66344c` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x663450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 117 | `0x663458` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000044d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 118 | `0x663458` | **CBRANCH** | `` | `(ram, 0x6634e8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x663458` | **CAST** | `(unique, 0x1000044d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 120 | `0x66345c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x66345c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x663464` | **COPY** | `(unique, 0x100003fd, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 123 | `0x663468` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003fd, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x66346c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 125 | `0x66346c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 126 | `0x66346c` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x66346c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66346c` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x66346c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x66346c` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer addition |
| 131 | `0x66346c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001cc, 8), (unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x66346c` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer addition |
| 133 | `0x66346c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x663470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x663474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 136 | `0x663474` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 137 | `0x663478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 138 | `0x663478` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 139 | `0x66347c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 140 | `0x66347c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x663484` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 142 | `0x663484` | **CBRANCH** | `` | `(ram, 0x663468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x66348c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x663490` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 145 | `0x663490` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x663494` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x663494` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x663494` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x663494` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x663498` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Left bit shift |
| 151 | `0x66349c` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x6634a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 153 | `0x6634a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 154 | `0x6634a8` | **CBRANCH** | `` | `(ram, 0x6634e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6634b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x6634b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x6634bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x6634c0` | **PTRADD** | `(unique, 0x10000224, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6634c0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6634c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6634c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x6634c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6634cc` | **LOAD** | `(unique, 0x10000461, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x6634cc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6634cc` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 166 | `0x6634cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000244, 8), (unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6634cc` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 168 | `0x6634d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x6634d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 170 | `0x6634d4` | **CAST** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 171 | `0x6634d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 172 | `0x6634d8` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6634dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 174 | `0x6634dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x6634e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 176 | `0x6634e4` | **CBRANCH** | `` | `(ram, 0x6634c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6634e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x6634e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6634e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6634ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 181 | `0x6634f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40d8, 4)` | Integer addition |
| 182 | `0x6634f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Integer addition |
| 183 | `0x6634fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 184 | `0x6634fc` | **CBRANCH** | `` | `(ram, 0x6633d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x663500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x663500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66350c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 188 | `0x66350c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x66350c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x663510` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x663514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 192 | `0x663514` | **CBRANCH** | `` | `(ram, 0x663394, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x663518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x663518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x663524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x663524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x663528` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000471, 8)` | Indirect (virtual/computed) function call |
| 198 | `0x663528` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x663530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 200 | `0x663530` | **CBRANCH** | `` | `(ram, 0x663590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x663538` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x663540` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 203 | `0x663540` | **CBRANCH** | `` | `(ram, 0x66337c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 204 | `0x663544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x663544` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x663544` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x663544` | **INT_ADD** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x4, 8)` | Integer addition |
| 208 | `0x663544` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 209 | `0x663544` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 210 | `0x663548` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x66354c` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x663550` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x66355c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x66355c` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x66355c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x66355c` | **INT_ADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Integer addition |
| 217 | `0x66355c` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 218 | `0x66355c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 219 | `0x663560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 220 | `0x663560` | **CBRANCH** | `` | `(ram, 0x663364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 221 | `0x66356c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 222 | `0x66356c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x66356c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x66356c` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 225 | `0x663570` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x663574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 227 | `0x663574` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x663574` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 229 | `0x663578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x663578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x66357c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x66357c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x663584` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 234 | `0x663584` | **CBRANCH** | `` | `(ram, 0x6635a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x663588` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 236 | `0x66358c` | **BRANCH** | `` | `(ram, 0x6635c8, 1)` | Unconditional jump to target address |
| 237 | `0x663590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 238 | `0x663590` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x663590` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x663590` | **INT_ADD** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x4, 8)` | Integer addition |
| 241 | `0x663590` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 242 | `0x663590` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8)` | Type cast without changing bit representation |
| 243 | `0x66359c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 244 | `0x66359c` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x66359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x66359c` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 247 | `0x6635a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x6635a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6635a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 250 | `0x6635a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6635a8` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6635a8` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 253 | `0x6635ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x6635ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6635b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 256 | `0x6635b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 257 | `0x6635b8` | **CBRANCH** | `` | `(ram, 0x6635c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6635bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x6635bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6635c0` | **BRANCH** | `` | `(ram, 0x6635c8, 1)` | Unconditional jump to target address |
| 261 | `0x6635c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x6635c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6635c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6635cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 265 | `0x6635cc` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6635cc` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6635cc` | **INT_ADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Integer addition |
| 268 | `0x6635cc` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 269 | `0x6635cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 270 | `0x6635d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 271 | `0x6635d0` | **PTRADD** | `(unique, 0x10000334, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6635d0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6635d0` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x4, 8)` | Integer addition |
| 274 | `0x6635d0` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 275 | `0x6635d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 276 | `0x6635f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 277 | `0x6635f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 278 | `0x6635f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x6635f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 81 | 92 | 11 |
| input_buf | (register, 0x4008, 8) | ? | — | 2387 | 2387 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 290 | 2436 | 2146 |
| piVar2 | (unique, 0x3b500, 8) | ? | — | 207 | 1159 | 952 |
| piVar2 | (unique, 0x100003ed, 8) | ? | — | 1159 | 2473 | 1314 |
| piVar2 | (unique, 0x100003f5, 8) | ? | — | 1159 | 2474 | 1315 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 345 | 2473 | 2128 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 292 | 2038 | 1746 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 345 | 2038 | 1693 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 682 | 2038 | 1356 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 743 | 2038 | 1295 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 396 | 2038 | 1642 |
| iVar11 | (register, 0x4040, 4) | ? | — | 423 | 2038 | 1615 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 416 | 2007 | 1591 |
| iVar10 | (unique, 0x48000, 4) | ? | — | 51 | 1964 | 1913 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 511 | 1965 | 1454 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 126 | 1989 | 1863 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 446 | 1990 | 1544 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 647 | 2061 | 1414 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 651 | 2061 | 1410 |
| iVar10 | (register, 0x4040, 4) | ? | — | 1964 | 1965 | 1 |
| iVar10 | (register, 0x4040, 4) | ? | — | 539 | 1965 | 1426 |
| iVar10 | (register, 0x4040, 4) | ? | — | 1989 | 1990 | 1 |
| iVar10 | (register, 0x4040, 4) | ? | — | 460 | 1990 | 1530 |
| iVar10 | (register, 0x4048, 4) | ? | — | 576 | 2061 | 1485 |
| iVar10 | (register, 0x4048, 4) | ? | — | 2061 | 2063 | 2 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 242 | 2007 | 1765 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 2006 | 2007 | 1 |
| bVar9 | (register, 0x4000, 1) | ? | — | 483 | 486 | 3 |
| lVar8 | (unique, 0x100003ad, 8) | ? | — | 2458 | 2459 | 1 |
| lVar7 | (unique, 0x1000039d, 8) | ? | — | 2456 | 2457 | 1 |
| lVar7 | (unique, 0x100003cd, 8) | ? | — | 2462 | 2463 | 1 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 88 | 508 | 420 |
| JVar5 | (unique, 0x4cd00, 4) | ? | — | 207 | 2487 | 2280 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 204 | 214 | 10 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 423 | 1998 | 1575 |
| iVar18 | (register, 0x40d8, 4) | ? | — | 264 | 2472 | 2208 |
| iVar18 | (register, 0x40d8, 4) | ? | — | 1995 | 1998 | 3 |
| iVar18 | (register, 0x40d8, 4) | ? | — | 1994 | 1995 | 1 |
| iVar18 | (register, 0x40d8, 4) | ? | — | 1995 | 1998 | 3 |
| pjVar17 | (register, 0x4040, 8) | ? | — | 558 | 2442 | 1884 |
| pjVar17 | (register, 0x40d0, 8) | ? | — | 46 | 2431 | 2385 |
| JVar16 | (unique, 0x22f00, 4) | ? | — | 430 | 2004 | 1574 |
| JVar16 | (unique, 0x10000405, 4) | ? | — | 2004 | 2476 | 472 |
| JVar16 | (register, 0x40c8, 4) | ? | — | 290 | 2004 | 1714 |
| uVar15 | (unique, 0x0, 4) | ? | — | 516 | 1984 | 1468 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 494 | 1972 | 1478 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 86 | 1984 | 1898 |
| uVar15 | (unique, 0x10000038, 4) | ? | — | 116 | 1984 | 1868 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 175 | 1972 | 1797 |
| pjVar14 | (register, 0x40b0, 8) | ? | — | 154 | 2464 | 2310 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 456 | 1838 | 1382 |
| lVar13 | (register, 0x4060, 8) | ? | — | 456 | 2446 | 1990 |
| lVar13 | (register, 0x4060, 8) | ? | — | 140 | 1838 | 1698 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 385 | 1794 | 1409 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 732 | 1770 | 1038 |
| lVar12 | (unique, 0x100003fd, 8) | ? | — | 1794 | 2475 | 681 |
| lVar12 | (register, 0x4048, 8) | ? | — | 732 | 2462 | 1730 |
| lVar12 | (register, 0x4048, 8) | ? | — | 707 | 1770 | 1063 |
| lVar12 | (register, 0x4050, 8) | ? | — | 385 | 2458 | 2073 |
| local_74 | (unique, 0x22f00, 4) | ? | — | 521 | 2148 | 1627 |
| local_74 | (unique, 0x47c00, 4) | ? | — | 48 | 2148 | 2100 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 121 | 2148 | 2027 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (unique, 0x3b500, 8) | 0x6633b0 | LOAD@0x6633c4 |
| iVar11 | (register, 0x4040, 4) | 0x6634e8 | INT_ADD@0x6634f0 |
| iVar10 | (register, 0x4040, 4) | 0x663364 | MULTIEQUAL@0x663548 |
| iVar10 | (register, 0x4040, 4) | 0x663548 | MULTIEQUAL@0x663364, INT_SLESS@0x663560 |
| iVar10 | (register, 0x4040, 4) | 0x663394 | MULTIEQUAL@0x66350c |
| iVar10 | (register, 0x4040, 4) | 0x66350c | MULTIEQUAL@0x663394, INT_SEXT@0x663510 |
| iVar10 | (register, 0x4048, 4) | 0x6635c8 | STORE@0x6635cc |
| iVar10 | (register, 0x40e0, 4) | 0x6633d4 | INT_ADD@0x6633ec, INT_ADD@0x6634ec |
| iVar18 | (register, 0x40d8, 4) | 0x6633d4 | INT_SEXT@0x663404, INT_ADD@0x663438, INT_SEXT@0x66345c, INT_SEXT@0x66345c, INT_SEXT@0x6... |
| iVar18 | (register, 0x40d8, 4) | 0x663394 | MULTIEQUAL@0x6633d4, MULTIEQUAL@0x66350c |
| iVar18 | (register, 0x40d8, 4) | 0x66350c | MULTIEQUAL@0x663394 |
| JVar16 | (register, 0x40c8, 4) | 0x6633d4 | CALLIND@0x663428, INT_ADD@0x6634f4 |
| uVar15 | (unique, 0x10000038, 4) | 0x663364 | INT_LESSEQUAL@0x66336c, MULTIEQUAL@0x66337c |
| uVar15 | (register, 0x40c0, 4) | 0x66337c | INT_LESSEQUAL@0x6633ac, INT_MULT@0x6633d0, STORE@0x663590, INT_ADD@0x663538 |
| lVar13 | (register, 0x4060, 8) | 0x663394 | PTRADD@0x663398, INT_ADD@0x66350c |
| lVar12 | (register, 0x4048, 8) | 0x6634c8 | INT_ADD@0x6634cc, INT_ADD@0x6634d0 |
| lVar12 | (register, 0x4050, 8) | 0x663468 | INT_ADD@0x66346c, INT_ADD@0x66346c, INT_ADD@0x663470 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x663364 | INT_LEFT@0x663374, INT_ADD@0x6633ec, STORE@0x66359c, INT_ADD@0x663550 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 213

## Decompiler AST

Nodes: 594 | Edges: 593

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x663300 | — |
| block_1 | BlockNode | B1 | 0x66333c | — |
| block_2 | BlockNode | B2 | 0x663364 | — |
| block_3 | BlockNode | B3 | 0x663370 | — |
| block_4 | BlockNode | B4 | 0x66337c | — |
| block_5 | BlockNode | B5 | 0x663388 | — |
| block_6 | BlockNode | B6 | 0x663394 | — |
| block_7 | BlockNode | B7 | 0x6633b0 | — |
| block_8 | BlockNode | B8 | 0x6633b0 | — |
| block_9 | BlockNode | B9 | 0x6633bc | — |
| block_10 | BlockNode | B10 | 0x6633d4 | — |
| block_11 | BlockNode | B11 | 0x6633e4 | — |
| block_12 | BlockNode | B12 | 0x6633f8 | — |
| block_13 | BlockNode | B13 | 0x663438 | — |
| block_14 | BlockNode | B14 | 0x66345c | — |
| block_15 | BlockNode | B15 | 0x663468 | — |
| block_16 | BlockNode | B16 | 0x66348c | — |
| block_17 | BlockNode | B17 | 0x6634ac | — |
| block_18 | BlockNode | B18 | 0x6634c8 | — |
| block_19 | BlockNode | B19 | 0x6634e8 | — |
| block_20 | BlockNode | B20 | 0x663500 | — |
| block_21 | BlockNode | B21 | 0x66350c | — |
| block_22 | BlockNode | B22 | 0x663518 | — |
| block_23 | BlockNode | B23 | 0x663590 | — |
| block_24 | BlockNode | B24 | 0x663534 | — |
| block_25 | BlockNode | B25 | 0x663544 | — |
| block_26 | BlockNode | B26 | 0x663548 | — |
| block_27 | BlockNode | B27 | 0x66356c | — |
| block_28 | BlockNode | B28 | 0x6635a4 | — |
| block_29 | BlockNode | B29 | 0x6635c4 | — |
| block_30 | BlockNode | B30 | 0x6635bc | — |
| block_31 | BlockNode | B31 | 0x663588 | — |
| block_32 | BlockNode | B32 | 0x6635c8 | — |
| stmt_0 | StmtNode | load | 0x663324 | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x663324 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x663328 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_6 | StmtNode | load | 0x663328 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x663328 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x663328 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x663328 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x663328 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x663328 | 8 |
| expr_17 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x663328 | 9 |
| expr_19 | ExprNode | (unique, 0x10000409, 8) (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x663328 | 10 |
| expr_21 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x663328 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000419, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x663338 | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x663338 | 13 |
| expr_27 | ExprNode | None (ram, 0x663568, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | load | 0x66333c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66333c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x663340 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x663344 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x663344 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66334c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66334c | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66334c | 21 |
| expr_43 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66334c | 22 |
| expr_45 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66334c | 23 |
| expr_47 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000104, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66334c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x663350 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x663358 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66335c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x663364 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x663364 | 29 |
| expr_59 | ExprNode | (unique, 0x10000038, 4) (unique, 0x48f00, 4), (unique, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x663364 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66336c | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000038, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x66336c | 32 |
| expr_65 | ExprNode | None (ram, 0x663548, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x663374 | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | load | 0x66337c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66337c | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000038, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66337c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x663384 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x663384 | 38 |
| expr_77 | ExprNode | None (ram, 0x663518, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x663388 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66338c | 40 |
| expr_81 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x663394 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x663394 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x663394 | 43 |
| expr_87 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_88 | StmtNode | load | 0x663398 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x663398 | 45 |
| expr_91 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x663398 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x6633a0 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6633a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6633a4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x44, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6633a8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6633ac | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x40c0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6633b0 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6633b0 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ed, 8), (unique, 0x100003f5, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6633b0 | 54 |
| expr_109 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6633b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6633b8 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6633b8 | 57 |
| expr_115 | ExprNode | None (ram, 0x66350c, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6633c0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6633c0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6633c4 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6633c4 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000431, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6633c4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000431, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6633cc | 63 |
| expr_127 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6633d0 | 64 |
| expr_129 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6633d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000405, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6633d4 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6633d4 | 67 |
| expr_135 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6633d4 | 68 |
| expr_137 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000405, 4), (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6633d4 | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6633d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000144, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6633d4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000435, 8) (unique, 0x10000144, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6633dc | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6633e0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6633f8, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6633e8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6633e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6633ec | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6633f4 | 77 |
| expr_155 | ExprNode | (unique, 0x2200, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6633f4 | 78 |
| expr_157 | ExprNode | None (ram, 0x66348c, 1), (unique, 0x2200, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6633f8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6633f8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6633fc | 81 |
| expr_163 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6633fc | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6633fc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x663404 | 84 |
| expr_169 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_170 | StmtNode | load | 0x663408 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x663408 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x66340c | 87 |
| expr_175 | ExprNode | (unique, 0x1000043d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66340c | 88 |
| expr_177 | ExprNode | (unique, 0x10000164, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66340c | 89 |
| expr_179 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66340c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x66340c | 91 |
| expr_183 | ExprNode | (register, 0x4018, 8) (unique, 0x1000043d, 8) | — | — |
| stmt_184 | StmtNode | load | 0x663410 | 92 |
| expr_185 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x663410 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_188 | StmtNode | call | 0x663428 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re... | — | — |
| stmt_190 | StmtNode | load | 0x66342c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66342c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x663434 | 97 |
| expr_195 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000445, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x663434 | 98 |
| expr_197 | ExprNode | None (ram, 0x6634e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x663434 | 99 |
| expr_199 | ExprNode | (unique, 0x10000445, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x663438 | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d8, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66343c | 101 |
| expr_203 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000449, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66343c | 102 |
| expr_205 | ExprNode | (unique, 0x10000449, 4) (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x663440 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x663440 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x663440 | 105 |
| expr_211 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x663440 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | assignment | 0x663444 | 107 |
| expr_215 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x663444 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x663448 | 109 |
| expr_219 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x663448 | 110 |
| expr_221 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000064, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x663448 | 111 |
| expr_223 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x663448 | 112 |
| expr_225 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffff8000000000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x663448 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x663448 | 114 |
| expr_229 | ExprNode | (unique, 0x10000064, 4) (unique, 0x79a00, 4), (const, 0x1f, 8) | — | — |
| stmt_230 | StmtNode | call | 0x66344c | 115 |
| expr_231 | ExprNode | None (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | load | 0x663450 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x663458 | 117 |
| expr_235 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000044d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x663458 | 118 |
| expr_237 | ExprNode | None (ram, 0x6634e8, 1), (unique, 0x2200, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x663458 | 119 |
| expr_239 | ExprNode | (unique, 0x1000044d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x66345c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x66345c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x663464 | 122 |
| expr_245 | ExprNode | (unique, 0x100003fd, 8) (register, 0x40b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x663468 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (unique, 0x100003fd, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x66346c | 124 |
| expr_249 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_250 | StmtNode | load | 0x66346c | 125 |
| expr_251 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66346c | 126 |
| expr_253 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66346c | 127 |
| expr_255 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66346c | 128 |
| expr_257 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66346c | 129 |
| expr_259 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66346c | 130 |
| expr_261 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66346c | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cc, 8), (unique, 0x1000039d, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x66346c | 132 |
| expr_265 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66346c | 133 |
| expr_267 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001e4, 8), (unique, 0x100003ad, 8), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x663470 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x663474 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x663474 | 136 |
| expr_273 | ExprNode | (unique, 0x10000451, 8) (unique, 0x48400, 8) | — | — |
| stmt_274 | StmtNode | store | 0x663478 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x4a500, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x663478 | 138 |
| expr_277 | ExprNode | (unique, 0x10000459, 8) (unique, 0x48700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x66347c | 139 |
| expr_279 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66347c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x663484 | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x663484 | 142 |
| expr_285 | ExprNode | None (ram, 0x663468, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x66348c | 143 |
| expr_287 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_288 | StmtNode | load | 0x663490 | 144 |
| expr_289 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x663490 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_292 | StmtNode | load | 0x663494 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x663494 | 147 |
| expr_295 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x663494 | 148 |
| expr_297 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x663494 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | assignment | 0x663498 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_302 | StmtNode | call | 0x66349c | 151 |
| expr_303 | ExprNode | None (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6634a0 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6634a8 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6634a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x6634e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6634b0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6634b0 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6634bc | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6634c0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000224, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6634c0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6634c0 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_322 | StmtNode | load | 0x6634c8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6634c8 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6634cc | 163 |
| expr_327 | ExprNode | (unique, 0x10000461, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6634cc | 164 |
| expr_329 | ExprNode | (unique, 0x10000244, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6634cc | 165 |
| expr_331 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6634cc | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000244, 8), (unique, 0x100003cd, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x6634cc | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (unique, 0x10000461, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6634d0 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6634d4 | 169 |
| expr_339 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6634d4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000469, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6634d8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x4a500, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x6634d8 | 172 |
| expr_345 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6634dc | 173 |
| expr_347 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6634dc | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6634e4 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6634e4 | 176 |
| expr_353 | ExprNode | None (ram, 0x6634c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | load | 0x6634e8 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6634e8 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x6634e8 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6634ec | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6634f0 | 181 |
| expr_363 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40d8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6634f4 | 182 |
| expr_365 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6634fc | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x6634fc | 184 |
| expr_369 | ExprNode | None (ram, 0x6633d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | load | 0x663500 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x663500 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66350c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66350c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66350c | 189 |
| expr_379 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x663510 | 190 |
| expr_381 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x663514 | 191 |
| expr_383 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x663514 | 192 |
| expr_385 | ExprNode | None (ram, 0x663394, 1), (unique, 0x2400, 1) | — | — |
| stmt_386 | StmtNode | load | 0x663518 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x663518 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x663524 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x663524 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | call | 0x663528 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_396 | StmtNode | assignment | 0x663528 | 198 |
| expr_397 | ExprNode | (unique, 0x10000471, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x663530 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x663530 | 200 |
| expr_401 | ExprNode | None (ram, 0x663590, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x663538 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x663540 | 202 |
| expr_405 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x663540 | 203 |
| expr_407 | ExprNode | None (ram, 0x66337c, 1), (unique, 0x2000, 1) | — | — |
| stmt_408 | StmtNode | load | 0x663544 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x663544 | 205 |
| expr_411 | ExprNode | (unique, 0x1000026c, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x663544 | 206 |
| expr_413 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x663544 | 207 |
| expr_415 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x663544 | 208 |
| expr_417 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000274, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x663544 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000499, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x663548 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x66354c | 211 |
| expr_423 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x663550 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | store | 0x66355c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x66355c | 214 |
| expr_429 | ExprNode | (unique, 0x10000284, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x66355c | 215 |
| expr_431 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x66355c | 216 |
| expr_433 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66355c | 217 |
| expr_435 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66355c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a9, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x663560 | 219 |
| expr_439 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x663560 | 220 |
| expr_441 | ExprNode | None (ram, 0x663364, 1), (unique, 0x2400, 1) | — | — |
| stmt_442 | StmtNode | load | 0x66356c | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004b1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x66356c | 222 |
| expr_445 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66356c | 223 |
| expr_447 | ExprNode | (register, 0x40a8, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66356c | 224 |
| expr_449 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x663570 | 225 |
| expr_451 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | store | 0x663574 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x22f00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x663574 | 227 |
| expr_455 | ExprNode | (unique, 0x100002ac, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x663574 | 228 |
| expr_457 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_458 | StmtNode | load | 0x663578 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x663578 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_462 | StmtNode | load | 0x66357c | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x66357c | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663324 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x663324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 2 | 0x663328 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 3 | 0x663328 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x663328 | (unique, 0x100000bc, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x663328 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 6 | 0x663328 | (unique, 0x100000cc, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x663328 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x663328 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (const, 0x4, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x4, 8) | exact |
| 9 | 0x663328 | (unique, 0x10000409, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000409, 8) | (unique, 0xef00, 8) | inferred |
| 10 | 0x663328 | (unique, 0x10000411, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000411, 8) | (unique, 0x100000d4, 8) | inferred |
| 11 | 0x663328 | (unique, 0x47f00, 8) = cast((unique, 0x10000419, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000419, 8) | inferred |
| 12 | 0x663338 | (unique, 0x2200, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 13 | 0x663338 | if ((unique, 0x2200, 1)) goto (ram, 0x663568, 1) |  | (ram, 0x663568, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x66333c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x66333c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 16 | 0x663340 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 17 | 0x663344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x663344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 19 | 0x66334c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x66334c | (unique, 0x100000fc, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x66334c | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 22 | 0x66334c | (unique, 0x10000429, 8) = (unique, 0x10000421, 8) + (const, 0x4, 8) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x4, 8) | exact |
| 23 | 0x66334c | (unique, 0x10000421, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000104, 8) | inferred |
| 24 | 0x66334c | (unique, 0xc000, 8) = cast((unique, 0x10000429, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8) | inferred |
| 25 | 0x663350 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 26 | 0x663358 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x66335c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x663364 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x663364 | (unique, 0x10000038, 4) = phi((unique, 0x48f00, 4), (unique, 0x0, 4)) | (unique, 0x10000038, 4) | (unique, 0x48f00, 4), (unique, 0x0, 4) | inferred |
| 30 | 0x663364 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x66336c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x10000038, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000038, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x66336c | if ((unique, 0x1d00, 1)) goto (ram, 0x663548, 1) |  | (ram, 0x663548, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x663374 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffff8c, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3, 4) | inferred |
| 34 | 0x66337c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x66337c | (register, 0x40c0, 4) = phi((unique, 0x10000038, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (unique, 0x10000038, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x66337c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 37 | 0x663384 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x663384 | if ((unique, 0x2400, 1)) goto (ram, 0x663518, 1) |  | (ram, 0x663518, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x663388 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x66338c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x663394 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x663394 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x663394 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 44 | 0x663398 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x663398 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 46 | 0x663398 | (unique, 0xc200, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6633a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6633a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 49 | 0x6633a4 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x44, 8) | inferred |
| 50 | 0x6633a8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 51 | 0x6633ac | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (register, 0x40c0, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x40c0, 4) | inferred |
| 52 | 0x6633b0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 53 | 0x6633b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003ed, 8), (unique, 0x100003f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ed, 8), (unique, 0x100003f5, 8) | inferred |
| 54 | 0x6633b0 | (unique, 0x100003ed, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ed, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x6633b0 | (unique, 0x100003f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6633b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x6633b8 | if ((unique, 0x2400, 1)) goto (ram, 0x66350c, 1) |  | (ram, 0x66350c, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x6633c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6633c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 60 | 0x6633c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 61 | 0x6633c4 | (register, 0x40b8, 8) = int_sext((unique, 0x10000431, 4)) | (register, 0x40b8, 8) | (unique, 0x10000431, 4) | inferred |
| 62 | 0x6633c4 | (unique, 0x10000431, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000431, 4) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x6633cc | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x6633d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40c0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | inferred |
| 65 | 0x6633d0 | (unique, 0x10000405, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000405, 4) | (unique, 0x4fd00, 4) | inferred |
| 66 | 0x6633d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 67 | 0x6633d4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x23d00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x23d00, 4) | inferred |
| 68 | 0x6633d4 | (register, 0x40c8, 4) = phi((unique, 0x10000405, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x10000405, 4), (unique, 0x22f00, 4) | inferred |
| 69 | 0x6633d4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 70 | 0x6633d4 | (unique, 0x10000144, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6633d4 | (unique, 0x10000435, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000144, 8) | inferred |
| 72 | 0x6633dc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 73 | 0x6633e0 | if ((register, 0x105, 1)) goto (ram, 0x6633f8, 1) |  | (ram, 0x6633f8, 1), (register, 0x105, 1) | inferred |
| 74 | 0x6633e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6633e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 76 | 0x6633ec | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (stack, 0xffffffffffffff8c, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (stack, 0xffffffffffffff8c, 4) | exact |
| 77 | 0x6633f4 | (unique, 0x2200, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x6633f4 | if ((unique, 0x2200, 1)) goto (ram, 0x66348c, 1) |  | (ram, 0x66348c, 1), (unique, 0x2200, 1) | inferred |
| 79 | 0x6633f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6633f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 81 | 0x6633fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6633fc | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x6633fc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 84 | 0x663404 | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 85 | 0x663408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x663408 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x66340c | (unique, 0x1000043d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000043d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x66340c | (unique, 0x10000164, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 89 | 0x66340c | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 90 | 0x66340c | (unique, 0xc200, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 91 | 0x66340c | (register, 0x4018, 8) = cast((unique, 0x1000043d, 8)) | (register, 0x4018, 8) | (unique, 0x1000043d, 8) | inferred |
| 92 | 0x663410 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x663410 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 94 | 0x663428 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x40c8, 4), (unique, 0x55e00, 4), (unique, 0x4cd00, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8)... | inferred |
| 95 | 0x66342c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x66342c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 97 | 0x663434 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000445, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000445, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x663434 | if ((unique, 0x2b00, 1)) goto (ram, 0x6634e8, 1) |  | (ram, 0x6634e8, 1), (unique, 0x2b00, 1) | inferred |
| 99 | 0x663434 | (unique, 0x10000445, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000445, 4) | (unique, 0x4cd00, 4) | inferred |
| 100 | 0x663438 | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (unique, 0x4cd00, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (unique, 0x4cd00, 4) | exact |
| 101 | 0x66343c | (unique, 0xb700, 8) = int_sext((unique, 0x10000449, 4)) | (unique, 0xb700, 8) | (unique, 0x10000449, 4) | inferred |
| 102 | 0x66343c | (unique, 0x10000449, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000449, 4) | (unique, 0x23d00, 4) | inferred |
| 103 | 0x663440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x663440 | (unique, 0x1000018c, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x663440 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x663440 | (unique, 0xc200, 8) = ptradd((unique, 0x10000194, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 107 | 0x663444 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x4cd00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | exact |
| 108 | 0x663444 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 109 | 0x663448 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 110 | 0x663448 | (unique, 0x67600, 8) = int_zext((unique, 0x10000064, 4)) | (unique, 0x67600, 8) | (unique, 0x10000064, 4) | inferred |
| 111 | 0x663448 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 112 | 0x663448 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffff8000000000, 8) | inferred |
| 113 | 0x663448 | (register, 0x4008, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4008, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 114 | 0x663448 | (unique, 0x10000064, 4) = int_right((unique, 0x79a00, 4), (const, 0x1f, 8)) | (unique, 0x10000064, 4) | (unique, 0x79a00, 4), (const, 0x1f, 8) | inferred |
| 115 | 0x66344c | (ram, 0x31c700, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x663450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 117 | 0x663458 | (unique, 0x2200, 1) = int_sless((unique, 0x1000044d, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x1000044d, 4), (unique, 0x48f00, 4) | inferred |
| 118 | 0x663458 | if ((unique, 0x2200, 1)) goto (ram, 0x6634e8, 1) |  | (ram, 0x6634e8, 1), (unique, 0x2200, 1) | inferred |
| 119 | 0x663458 | (unique, 0x1000044d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000044d, 4) | (unique, 0x4cd00, 4) | inferred |
| 120 | 0x66345c | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 121 | 0x66345c | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 122 | 0x663464 | (unique, 0x100003fd, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100003fd, 8) | (register, 0x40b8, 8) | inferred |
| 123 | 0x663468 | (register, 0x4050, 8) = phi((unique, 0x100003fd, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100003fd, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x66346c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 125 | 0x66346c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 126 | 0x66346c | (unique, 0x100001c4, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 127 | 0x66346c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 128 | 0x66346c | (unique, 0x100001dc, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 129 | 0x66346c | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 130 | 0x66346c | (unique, 0x1000039d, 8) = (register, 0x4040, 8) + (register, 0x4050, 8) | (unique, 0x1000039d, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 131 | 0x66346c | (unique, 0xef00, 8) = ptradd((unique, 0x100001cc, 8), (unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cc, 8), (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 132 | 0x66346c | (unique, 0x100003ad, 8) = (register, 0x4040, 8) + (register, 0x4050, 8) | (unique, 0x100003ad, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 133 | 0x66346c | (unique, 0x48500, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001e4, 8), (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 134 | 0x663470 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 135 | 0x663474 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 136 | 0x663474 | (unique, 0x10000451, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000451, 8) | (unique, 0x48400, 8) | inferred |
| 137 | 0x663478 | *((unique, 0x10000459, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x4a500, 2) | exact |
| 138 | 0x663478 | (unique, 0x10000459, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000459, 8) | (unique, 0x48700, 8) | inferred |
| 139 | 0x66347c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 140 | 0x66347c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 141 | 0x663484 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 142 | 0x663484 | if ((unique, 0x2400, 1)) goto (ram, 0x663468, 1) |  | (ram, 0x663468, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x66348c | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 144 | 0x663490 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 145 | 0x663490 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 146 | 0x663494 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x663494 | (unique, 0x100001fc, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001fc, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 148 | 0x663494 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 149 | 0x663494 | (unique, 0xc200, 8) = ptradd((unique, 0x10000204, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 150 | 0x663498 | (register, 0x4008, 8) = int_left((register, 0x4048, 8), (const, 0x7, 8)) | (register, 0x4008, 8) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 151 | 0x66349c | (ram, 0x31c700, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x6634a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 153 | 0x6634a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 154 | 0x6634a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6634e8, 1) |  | (ram, 0x6634e8, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x6634b0 | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 156 | 0x6634b0 | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 157 | 0x6634bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x6634c0 | (unique, 0x10000224, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000224, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6634c0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6634c0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6634c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x6634c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x6634cc | (unique, 0x10000461, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000461, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x6634cc | (unique, 0x10000244, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6634cc | (unique, 0x100003cd, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100003cd, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 166 | 0x6634cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000244, 8), (unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000244, 8), (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6634cc | (register, 0x4060, 8) = cast((unique, 0x10000461, 8)) | (register, 0x4060, 8) | (unique, 0x10000461, 8) | inferred |
| 168 | 0x6634d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 169 | 0x6634d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 170 | 0x6634d4 | (unique, 0x10000469, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x6634d8 | *((unique, 0x100003e5, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x4a500, 2) | exact |
| 172 | 0x6634d8 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6634dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 174 | 0x6634dc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 175 | 0x6634e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 176 | 0x6634e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6634c8, 1) |  | (ram, 0x6634c8, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x6634e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x6634e8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 179 | 0x6634e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 180 | 0x6634ec | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 181 | 0x6634f0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40d8, 4) | exact |
| 182 | 0x6634f4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x8, 4) | exact |
| 183 | 0x6634fc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 184 | 0x6634fc | if ((unique, 0x2400, 1)) goto (ram, 0x6633d4, 1) |  | (ram, 0x6633d4, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x663500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x663500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 187 | 0x66350c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 188 | 0x66350c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 189 | 0x66350c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x23d00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x23d00, 4) | inferred |
| 190 | 0x663510 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 191 | 0x663514 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 192 | 0x663514 | if ((unique, 0x2400, 1)) goto (ram, 0x663394, 1) |  | (ram, 0x663394, 1), (unique, 0x2400, 1) | inferred |
| 193 | 0x663518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x663518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 195 | 0x663524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x663524 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 197 | 0x663528 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000471, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000471, 8) | inferred |
| 198 | 0x663528 | (unique, 0x10000471, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000471, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x663530 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 200 | 0x663530 | if ((unique, 0x31500, 1)) goto (ram, 0x663590, 1) |  | (ram, 0x663590, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x663538 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 202 | 0x663540 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 203 | 0x663540 | if ((unique, 0x2000, 1)) goto (ram, 0x66337c, 1) |  | (ram, 0x66337c, 1), (unique, 0x2000, 1) | inferred |
| 204 | 0x663544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x663544 | (unique, 0x1000026c, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000026c, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x663544 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 207 | 0x663544 | (unique, 0x10000499, 8) = (unique, 0x10000491, 8) + (const, 0x4, 8) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x4, 8) | exact |
| 208 | 0x663544 | (unique, 0x10000491, 8) = cast((unique, 0x10000274, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000274, 8) | inferred |
| 209 | 0x663544 | (unique, 0xc000, 8) = cast((unique, 0x10000499, 8)) | (unique, 0xc000, 8) | (unique, 0x10000499, 8) | inferred |
| 210 | 0x663548 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 211 | 0x66354c | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x663550 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff8c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1, 4) | exact |
| 213 | 0x66355c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 214 | 0x66355c | (unique, 0x10000284, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000284, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 215 | 0x66355c | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 216 | 0x66355c | (unique, 0x100004a9, 8) = (unique, 0x100004a1, 8) + (const, 0x4, 8) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x4, 8) | exact |
| 217 | 0x66355c | (unique, 0x100004a1, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100004a1, 8) | (unique, 0x1000028c, 8) | inferred |
| 218 | 0x66355c | (unique, 0xc000, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8) | inferred |
| 219 | 0x663560 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 220 | 0x663560 | if ((unique, 0x2400, 1)) goto (ram, 0x663364, 1) |  | (ram, 0x663364, 1), (unique, 0x2400, 1) | inferred |
| 221 | 0x66356c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 222 | 0x66356c | (unique, 0x1000029c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x66356c | (register, 0x40a8, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 224 | 0x66356c | (unique, 0x100004b1, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x100004b1, 8) | (unique, 0x1000029c, 8) | inferred |
| 225 | 0x663570 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 226 | 0x663574 | *((unique, 0x100004b9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x22f00, 4) | exact |
| 227 | 0x663574 | (unique, 0x100002ac, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x663574 | (unique, 0x100004b9, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100002ac, 8) | inferred |
| 229 | 0x663578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x663578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 231 | 0x66357c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x66357c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 233 | 0x663584 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 234 | 0x663584 | if ((unique, 0x2b00, 1)) goto (ram, 0x6635a4, 1) |  | (ram, 0x6635a4, 1), (unique, 0x2b00, 1) | inferred |
| 235 | 0x663588 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 236 | 0x66358c | branch((ram, 0x6635c8, 1)) |  | (ram, 0x6635c8, 1) | inferred |
| 237 | 0x663590 | *((unique, 0xc000, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | exact |
| 238 | 0x663590 | (unique, 0x100002c4, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002c4, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 239 | 0x663590 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 240 | 0x663590 | (unique, 0x10000481, 8) = (unique, 0x10000479, 8) + (const, 0x4, 8) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x4, 8) | exact |
| 241 | 0x663590 | (unique, 0x10000479, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x10000479, 8) | (unique, 0x100002cc, 8) | inferred |
| 242 | 0x663590 | (unique, 0xc000, 8) = cast((unique, 0x10000481, 8)) | (unique, 0xc000, 8) | (unique, 0x10000481, 8) | inferred |
| 243 | 0x66359c | *((unique, 0x10000489, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (stack, 0xfffffffffffff... | exact |
| 244 | 0x66359c | (unique, 0x100002dc, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002dc, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 245 | 0x66359c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 246 | 0x66359c | (unique, 0x10000489, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000489, 8) | (unique, 0xc000, 8) | inferred |
| 247 | 0x6635a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x6635a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 249 | 0x6635a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 250 | 0x6635a8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 251 | 0x6635a8 | (unique, 0x100002fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6635a8 | (unique, 0x100004c1, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100002fc, 8) | inferred |
| 253 | 0x6635ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x6635ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 255 | 0x6635b0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 256 | 0x6635b4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 257 | 0x6635b8 | if ((register, 0x105, 1)) goto (ram, 0x6635c4, 1) |  | (ram, 0x6635c4, 1), (register, 0x105, 1) | inferred |
| 258 | 0x6635bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x6635bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 260 | 0x6635c0 | branch((ram, 0x6635c8, 1)) |  | (ram, 0x6635c8, 1) | inferred |
| 261 | 0x6635c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x6635c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 263 | 0x6635c8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 264 | 0x6635cc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 265 | 0x6635cc | (unique, 0x1000031c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000031c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 266 | 0x6635cc | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x8, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x8, 8) | inferred |
| 267 | 0x6635cc | (unique, 0x100004d1, 8) = (unique, 0x100004c9, 8) + (const, 0x4, 8) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | exact |
| 268 | 0x6635cc | (unique, 0x100004c9, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000324, 8) | inferred |
| 269 | 0x6635cc | (unique, 0xc000, 8) = cast((unique, 0x100004d1, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d1, 8) | inferred |
| 270 | 0x6635d0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 271 | 0x6635d0 | (unique, 0x10000334, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000334, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 272 | 0x6635d0 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6635d0 | (unique, 0x100004e1, 8) = (unique, 0x100004d9, 8) + (const, 0x4, 8) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x4, 8) | exact |
| 274 | 0x6635d0 | (unique, 0x100004d9, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0x100004d9, 8) | (unique, 0x1000033c, 8) | inferred |
| 275 | 0x6635d0 | (unique, 0xcb00, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e1, 8) | inferred |
| 276 | 0x6635f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 277 | 0x6635f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 278 | 0x6635f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x6635f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x663300\n0x663338"]
    BB1["Block 1\n0x66333c\n0x663360"]
    BB2["Block 2\n0x663364\n0x66336c"]
    BB3["Block 3\n0x663370\n0x663378"]
    BB4["Block 4\n0x66337c\n0x663384"]
    BB5["Block 5\n0x663388\n0x663390"]
    BB6["Block 6\n0x663394\n0x6633b0"]
    BB7["Block 7\n0x6633b0\n0x6633b0"]
    BB8["Block 8\n0x6633b0\n0x6633b8"]
    BB9["Block 9\n0x6633bc\n0x6633d0"]
    BB10["Block 10\n0x6633d4\n0x6633e0"]
    BB11["Block 11\n0x6633e4\n0x6633f4"]
    BB12["Block 12\n0x6633f8\n0x663434"]
    BB13["Block 13\n0x663438\n0x663458"]
    BB14["Block 14\n0x66345c\n0x663464"]
    BB15["Block 15\n0x663468\n0x663484"]
    BB16["Block 16\n0x66348c\n0x6634a8"]
    BB17["Block 17\n0x6634ac\n0x6634c4"]
    BB18["Block 18\n0x6634c8\n0x6634e4"]
    BB19["Block 19\n0x6634e8\n0x6634fc"]
    BB20["Block 20\n0x663500\n0x663508"]
    BB21["Block 21\n0x66350c\n0x663514"]
    BB22["Block 22\n0x663518\n0x663530"]
    BB23["Block 23\n0x663590\n0x6635f0"]
    BB24["Block 24\n0x663534\n0x663540"]
    BB25["Block 25\n0x663544\n0x663544"]
    BB26["Block 26\n0x663548\n0x663560"]
    BB27["Block 27\n0x66356c\n0x663584"]
    BB28["Block 28\n0x6635a4\n0x6635b8"]
    BB29["Block 29\n0x6635c4\n0x6635c4"]
    BB30["Block 30\n0x6635bc\n0x6635c0"]
    BB31["Block 31\n0x663588\n0x66358c"]
    BB32["Block 32\n0x6635c8\n0x6635f0"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB6
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB4
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB2
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663300 | 0x663338 | 0 | 2 |
| 1 | 0x66333c | 0x663360 | 1 | 1 |
| 2 | 0x663364 | 0x66336c | 2 | 2 |
| 3 | 0x663370 | 0x663378 | 1 | 1 |
| 4 | 0x66337c | 0x663384 | 2 | 2 |
| 5 | 0x663388 | 0x663390 | 1 | 1 |
| 6 | 0x663394 | 0x6633b0 | 2 | 2 |
| 7 | 0x6633b0 | 0x6633b0 | 1 | 1 |
| 8 | 0x6633b0 | 0x6633b8 | 2 | 2 |
| 9 | 0x6633bc | 0x6633d0 | 1 | 1 |
| 10 | 0x6633d4 | 0x6633e0 | 2 | 2 |
| 11 | 0x6633e4 | 0x6633f4 | 1 | 2 |
| 12 | 0x6633f8 | 0x663434 | 2 | 2 |
| 13 | 0x663438 | 0x663458 | 1 | 2 |
| 14 | 0x66345c | 0x663464 | 1 | 1 |
| 15 | 0x663468 | 0x663484 | 2 | 2 |
| 16 | 0x66348c | 0x6634a8 | 1 | 2 |
| 17 | 0x6634ac | 0x6634c4 | 1 | 1 |
| 18 | 0x6634c8 | 0x6634e4 | 2 | 2 |
| 19 | 0x6634e8 | 0x6634fc | 5 | 2 |
| 20 | 0x663500 | 0x663508 | 1 | 1 |
| 21 | 0x66350c | 0x663514 | 2 | 2 |
| 22 | 0x663518 | 0x663530 | 2 | 2 |
| 23 | 0x663590 | 0x6635f0 | 1 | 0 |
| 24 | 0x663534 | 0x663540 | 1 | 2 |
| 25 | 0x663544 | 0x663544 | 1 | 1 |
| 26 | 0x663548 | 0x663560 | 2 | 2 |
| 27 | 0x66356c | 0x663584 | 2 | 2 |
| 28 | 0x6635a4 | 0x6635b8 | 1 | 2 |
| 29 | 0x6635c4 | 0x6635c4 | 1 | 1 |
| 30 | 0x6635bc | 0x6635c0 | 1 | 1 |
| 31 | 0x663588 | 0x66358c | 1 | 1 |
| 32 | 0x6635c8 | 0x6635f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x663300\n0x66333b"]
    BB1["Block 1\n0x66333c\n0x663363"]
    BB2["Block 2\n0x663364\n0x66336f"]
    BB3["Block 3\n0x663370\n0x66337b"]
    BB4["Block 4\n0x66337c\n0x663387"]
    BB5["Block 5\n0x663388\n0x663393"]
    BB6["Block 6\n0x663394\n0x6633bb"]
    BB7["Block 7\n0x6633bc\n0x6633d3"]
    BB8["Block 8\n0x6633d4\n0x6633e3"]
    BB9["Block 9\n0x6633e4\n0x6633f7"]
    BB10["Block 10\n0x6633f8\n0x663437"]
    BB11["Block 11\n0x663438\n0x66345b"]
    BB12["Block 12\n0x66345c\n0x663467"]
    BB13["Block 13\n0x663468\n0x663487"]
    BB14["Block 14\n0x663488\n0x66348b"]
    BB15["Block 15\n0x66348c\n0x6634ab"]
    BB16["Block 16\n0x6634ac\n0x6634c7"]
    BB17["Block 17\n0x6634c8\n0x6634e7"]
    BB18["Block 18\n0x6634e8\n0x6634ff"]
    BB19["Block 19\n0x663500\n0x66350b"]
    BB20["Block 20\n0x66350c\n0x663517"]
    BB21["Block 21\n0x663518\n0x663533"]
    BB22["Block 22\n0x663534\n0x663543"]
    BB23["Block 23\n0x663544\n0x663547"]
    BB24["Block 24\n0x663548\n0x663563"]
    BB25["Block 25\n0x663564\n0x663567"]
    BB26["Block 26\n0x663568\n0x66356b"]
    BB27["Block 27\n0x66356c\n0x663587"]
    BB28["Block 28\n0x663588\n0x66358f"]
    BB29["Block 29\n0x663590\n0x6635a3"]
    BB30["Block 30\n0x6635a4\n0x6635bb"]
    BB31["Block 31\n0x6635bc\n0x6635c3"]
    BB32["Block 32\n0x6635c4\n0x6635c7"]
    BB33["Block 33\n0x6635c8\n0x6635d3"]
    BB34["Block 34\n0x6635d4\n0x6635f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x663300 | 0x66333b | 15 |
| 1 | 0x66333c | 0x663363 | 10 |
| 2 | 0x663364 | 0x66336f | 3 |
| 3 | 0x663370 | 0x66337b | 3 |
| 4 | 0x66337c | 0x663387 | 3 |
| 5 | 0x663388 | 0x663393 | 3 |
| 6 | 0x663394 | 0x6633bb | 10 |
| 7 | 0x6633bc | 0x6633d3 | 6 |
| 8 | 0x6633d4 | 0x6633e3 | 4 |
| 9 | 0x6633e4 | 0x6633f7 | 5 |
| 10 | 0x6633f8 | 0x663437 | 16 |
| 11 | 0x663438 | 0x66345b | 9 |
| 12 | 0x66345c | 0x663467 | 3 |
| 13 | 0x663468 | 0x663487 | 8 |
| 14 | 0x663488 | 0x66348b | 1 |
| 15 | 0x66348c | 0x6634ab | 8 |
| 16 | 0x6634ac | 0x6634c7 | 7 |
| 17 | 0x6634c8 | 0x6634e7 | 8 |
| 18 | 0x6634e8 | 0x6634ff | 6 |
| 19 | 0x663500 | 0x66350b | 3 |
| 20 | 0x66350c | 0x663517 | 3 |
| 21 | 0x663518 | 0x663533 | 7 |
| 22 | 0x663534 | 0x663543 | 4 |
| 23 | 0x663544 | 0x663547 | 1 |
| 24 | 0x663548 | 0x663563 | 7 |
| 25 | 0x663564 | 0x663567 | 1 |
| 26 | 0x663568 | 0x66356b | 1 |
| 27 | 0x66356c | 0x663587 | 7 |
| 28 | 0x663588 | 0x66358f | 2 |
| 29 | 0x663590 | 0x6635a3 | 5 |
| 30 | 0x6635a4 | 0x6635bb | 6 |
| 31 | 0x6635bc | 0x6635c3 | 2 |
| 32 | 0x6635c4 | 0x6635c7 | 1 |
| 33 | 0x6635c8 | 0x6635d3 | 3 |
| 34 | 0x6635d4 | 0x6635f3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 10 | 19 |
| 19 | 20 |
| 8 | 21 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 27 | 32 |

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
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    compress_data["compress_data"]
    None_callee[""]
    compress_data --->|"indirect"| None_callee
    jzero_far_callee["jzero_far"]
    compress_data -->|"call"| jzero_far_callee
    jzero_far_callee["jzero_far"]
    compress_data -->|"call"| jzero_far_callee
    None_callee[""]
    compress_data --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663428` | Yes | No |  |
| `jzero_far` | `—` | `0x31c700` | `0x66344c` | No | Yes | jzero_far |
| `jzero_far` | `—` | `0x31c700` | `0x66349c` | No | Yes | jzero_far |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663528` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b7e8` | — | — | INDIRECTION | No | Yes |
| `0x8dcf90` | — | — | DATA | No | Yes |
| `0x6632d0` | start_pass_coef | — | DATA | No | Yes |
