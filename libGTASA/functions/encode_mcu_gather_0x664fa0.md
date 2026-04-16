# Function: `encode_mcu_gather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664fa0` |
| **Signature** | `boolean encode_mcu_gather(j_compress_ptr cinfo, JBLOCKROW * MCU_data)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x664fa0` .. `0x6651db` |

## Function Metadata

**Comment:**

JCHUFF.C:645
DWARF DIE: c50f6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664fa0
 * Signature: boolean encode_mcu_gather(j_compress_ptr cinfo, JBLOCKROW * MCU_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: _func_boolean_j_compress_ptr_JBLOCKROW_ptr * | _func_boolean_j_compress_ptr_JBLOCKROW_ptr
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 * TYPE: _func_void_j_compress_ptr_boolean * | _func_void_j_compress_ptr_boolean
 * TYPE: ulong | ulong
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JBLOCKROW * | JBLOCKROW
 * TYPE: short | short
 */

/* JCHUFF.C:645
   DWARF DIE: c50f6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean encode_mcu_gather(j_compress_ptr cinfo,JBLOCKROW *MCU_data)

{
  JBLOCKROW *ppaJVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  jpeg_entropy_encoder *pjVar9;
  int *piVar10;
  _func_void_j_compress_ptr_boolean *p_Var11;
  long lVar12;
  ulong uVar13;
  JBLOCKROW paJVar14;
  _func_boolean_j_compress_ptr_JBLOCKROW_ptr *p_Var15;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  pjVar9 = cinfo->entropy;
  if (cinfo->restart_interval != 0) {
    uVar7 = *(uint *)&pjVar9[2].start_pass;
    if (uVar7 == 0) {
      uVar7 = cinfo->restart_interval;
      if (0 < cinfo->comps_in_scan) {
        lVar6 = 0;
        do {
          *(undefined4 *)((long)&pjVar9[1].encode_mcu + lVar6 * 4) = 0;
          lVar6 = lVar6 + 1;
        } while (lVar6 < cinfo->comps_in_scan);
        uVar7 = cinfo->restart_interval;
      }
      *(uint *)&pjVar9[2].start_pass = uVar7;
    }
    *(uint *)&pjVar9[2].start_pass = uVar7 - 1;
  }
  if (0 < cinfo->blocks_in_MCU) {
    lVar6 = 0;
    do {
      paJVar14 = MCU_data[lVar6];
      piVar10 = (int *)((long)&pjVar9[1].encode_mcu + (long)cinfo->MCU_membership[lVar6] * 4);
                    /* Begin: inline void htest_one_block(j_compress_ptr cinfo, JCOEFPTR block, int
                       last_dc_val, long * dc_counts, long * ac_counts)
                       Unresolved local var: int temp@[???]
                       Unresolved local var: int nbits@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int r@[???] */
      iVar5 = (int)(*paJVar14)[0] - *piVar10;
      p_Var11 = (&pjVar9[5].start_pass)
                [cinfo->cur_comp_info[cinfo->MCU_membership[lVar6]]->dc_tbl_no];
      p_Var15 = (&pjVar9[6].encode_mcu)
                [cinfo->cur_comp_info[cinfo->MCU_membership[lVar6]]->ac_tbl_no];
      iVar8 = -iVar5;
      if (-1 < iVar5) {
        iVar8 = iVar5;
      }
      if (iVar8 == 0) {
        uVar13 = 0;
      }
      else {
        iVar5 = -1;
        do {
          iVar4 = iVar5;
          iVar8 = iVar8 >> 1;
          iVar5 = iVar4 + 1;
        } while (iVar8 != 0);
        uVar13 = (ulong)(iVar4 + 2);
        if (10 < iVar5) {
          cinfo->err->msg_code = 6;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
      }
      uVar13 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
      uVar7 = 0;
      *(long *)(p_Var11 + uVar13) = *(long *)(p_Var11 + uVar13) + 1;
      lVar12 = 1;
      do {
        sVar3 = (*paJVar14)[jpeg_natural_order[lVar12]];
        if (sVar3 == 0) {
          uVar7 = uVar7 + 1;
        }
        else {
          if (0xf < (int)uVar7) {
            uVar2 = 0xffffffe0;
            if (-0x20 < (int)~uVar7) {
              uVar2 = ~uVar7;
            }
            uVar2 = uVar7 + uVar2 + 0x10;
            uVar7 = (uVar7 - 0x10) - (uVar2 & 0xfffffff0);
            *(ulong *)(p_Var15 + 0x780) = *(long *)(p_Var15 + 0x780) + (ulong)((uVar2 >> 4) + 1);
          }
          iVar8 = 0;
          iVar5 = -(int)sVar3;
          if (-1 < sVar3) {
            iVar5 = (int)sVar3;
          }
          do {
            iVar5 = iVar5 >> 1;
            iVar8 = iVar8 + 1;
          } while (iVar5 != 0);
          if (10 < iVar8) {
            cinfo->err->msg_code = 6;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
          uVar7 = iVar8 + uVar7 * 0x10;
          uVar13 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
          uVar7 = 0;
          *(long *)(p_Var15 + uVar13) = *(long *)(p_Var15 + uVar13) + 1;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x40);
      if (0 < (int)uVar7) {
        *(long *)p_Var15 = *(long *)p_Var15 + 1;
      }
      ppaJVar1 = MCU_data + lVar6;
      lVar6 = lVar6 + 1;
      *piVar10 = (int)(**ppaJVar1)[0];
    } while (lVar6 < cinfo->blocks_in_MCU);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x664fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x664fc8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x664fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x664fcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x664fcc` | **CBRANCH** | `` | `(ram, 0x665018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x664fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 7 | `0x664fd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x664fd0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x664fd0` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 10 | `0x664fd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x664fd4` | **CBRANCH** | `` | `(ram, 0x665010, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x664fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x664fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x664fe0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x664fe0` | **CBRANCH** | `` | `(ram, 0x665008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x664fe0` | **COPY** | `(unique, 0x100002b9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x664fe4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x664fec` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x664fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x664fec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x664fec` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x664fec` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x664fec` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (unique, 0xda00, 8)` | Integer addition |
| 24 | `0x664fec` | **CAST** | `(unique, 0x100002dd, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 25 | `0x664fec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 26 | `0x664ff0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x664ff0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x664ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x664ff4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x664ffc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 31 | `0x664ffc` | **CBRANCH** | `` | `(ram, 0x664fec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x665000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x665000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x665004` | **BRANCH** | `` | `(ram, 0x66500c, 1)` | Unconditional jump to target address |
| 35 | `0x665004` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x66500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4048, 4)` | Store value to memory address |
| 37 | `0x66500c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x66500c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x66500c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66500c` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 41 | `0x665010` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x665010` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x665014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 44 | `0x665014` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x665014` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x665014` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 47 | `0x665018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x665018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x665020` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 50 | `0x665020` | **CBRANCH** | `` | `(ram, 0x6651b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x66502c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x665030` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffe0, 4)` | Direct copy/assignment of a value |
| 53 | `0x66503c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x665040` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x665040` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x665040` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x665040` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x665044` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x665044` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x66504c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x66504c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66504c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x665050` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 64 | `0x665054` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 65 | `0x665054` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x665054` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x665054` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (unique, 0x8800, 8)` | Integer addition |
| 68 | `0x665054` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 69 | `0x665054` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 70 | `0x665058` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 71 | `0x665058` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66505c` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 73 | `0x66505c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x66505c` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 75 | `0x66505c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x66505c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66505c` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x665060` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4058, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 79 | `0x665060` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 80 | `0x665060` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x66506c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x66506c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x66506c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66506c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x665070` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x665070` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x665070` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x665070` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x665074` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 90 | `0x665074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 91 | `0x665074` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x665074` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 93 | `0x665074` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 94 | `0x66507c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x39c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x66507c` | **CBRANCH** | `` | `(ram, 0x6650b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x665080` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 97 | `0x665080` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 98 | `0x665084` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x665084` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x39c00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x665084` | **MULTIEQUAL** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x665084` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x100002c5, 4)` | Direct copy/assignment of a value |
| 102 | `0x665088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x66508c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x66508c` | **CBRANCH** | `` | `(ram, 0x665084, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x66508c` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 106 | `0x665094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 107 | `0x665094` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x665098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 109 | `0x665098` | **CBRANCH** | `` | `(ram, 0x6650bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x66509c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 111 | `0x66509c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6650a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 113 | `0x6650a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6650a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 115 | `0x6650a8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6650ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 117 | `0x6650ac` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6650b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000030d, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x6650b0` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x6650b4` | **BRANCH** | `` | `(ram, 0x6650bc, 1)` | Unconditional jump to target address |
| 121 | `0x6650b8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x6650bc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Left bit shift |
| 123 | `0x6650bc` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40d0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 124 | `0x6650bc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 125 | `0x6650bc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 126 | `0x6650bc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 127 | `0x6650bc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6650c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6650c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 130 | `0x6650c0` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 131 | `0x6650c4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x6650c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 133 | `0x6650cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6650cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 135 | `0x6650cc` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 136 | `0x6650d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 137 | `0x6650d4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x6650d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x6650d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6650d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6650d4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x85ad40, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6650d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6650d8` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x6650d8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6650d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6650dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4c700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 147 | `0x6650dc` | **CBRANCH** | `` | `(ram, 0x66516c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6650e0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40a0, 4), (const, 0x10, 4)` | Integer subtraction |
| 149 | `0x6650e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (unique, 0x10000325, 4)` | Signed integer less-than (<) |
| 150 | `0x6650e4` | **CBRANCH** | `` | `(ram, 0x665118, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6650e4` | **CAST** | `(unique, 0x10000325, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 152 | `0x6650e8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40a0, 4)` | Bitwise NOT (one's complement) |
| 153 | `0x6650f0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffffe0, 4), (unique, 0x10000329, 4)` | Signed integer less-than (<) |
| 154 | `0x6650f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6650f0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x40a0, 4)` | Bitwise NOT (one's complement) |
| 156 | `0x6650f0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100002b1, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6650f0` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 158 | `0x6650f0` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 159 | `0x6650f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 160 | `0x6650f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6650f4` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 162 | `0x6650f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 163 | `0x6650fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x665100` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x665104` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 166 | `0x665108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x665108` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x66510c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer addition |
| 169 | `0x665110` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7a800, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 170 | `0x665114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 171 | `0x665114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x665114` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 173 | `0x665118` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 174 | `0x665118` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x66511c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x665120` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 177 | `0x665120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 178 | `0x665120` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x665120` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 180 | `0x665120` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 181 | `0x665124` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 182 | `0x665124` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x22f00, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x665124` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (unique, 0x100002d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x665128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x66512c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x66512c` | **CBRANCH** | `` | `(ram, 0x665124, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x66512c` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 188 | `0x665134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 189 | `0x665134` | **CBRANCH** | `` | `(ram, 0x665150, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x665138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 191 | `0x665138` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x665140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 193 | `0x665140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x665144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 195 | `0x665144` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x665148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 197 | `0x665148` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66514c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000033d, 8)` | Indirect (virtual/computed) function call |
| 199 | `0x66514c` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x665150` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x40a0, 4), (const, 0x10, 4)` | Integer multiplication |
| 201 | `0x665150` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 202 | `0x665150` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x665154` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 204 | `0x665154` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000005e, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x665154` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 206 | `0x665154` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 207 | `0x665154` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 208 | `0x665154` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 209 | `0x665158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x665158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 211 | `0x665158` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 212 | `0x66515c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x665160` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x665164` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x665164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 216 | `0x665164` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 217 | `0x665168` | **BRANCH** | `` | `(ram, 0x665170, 1)` | Unconditional jump to target address |
| 218 | `0x66516c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x665170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 220 | `0x665170` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x665174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 222 | `0x665178` | **CBRANCH** | `` | `(ram, 0x6650d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x665180` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000355, 4)` | Signed integer less-than (<) |
| 224 | `0x665180` | **CBRANCH** | `` | `(ram, 0x665190, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 225 | `0x665180` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 226 | `0x665184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 227 | `0x665184` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 228 | `0x665188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 229 | `0x66518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 230 | `0x66518c` | **CAST** | `(unique, 0x10000361, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 231 | `0x665198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x665198` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x66519c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 234 | `0x6651a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 235 | `0x6651a0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6651a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4040, 4)` | Store value to memory address |
| 237 | `0x6651a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x6651a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x6651a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x6651a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6651b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 242 | `0x6651b4` | **CBRANCH** | `` | `(ram, 0x66503c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6651d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 244 | `0x6651d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| paJVar14 | (register, 0x40d8, 8) | ? | — | 164 | 1528 | 1364 |
| p_Var15 | (register, 0x40e0, 8) | ? | — | 227 | 1579 | 1352 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 93 | 1152 | 1059 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 548 | 1257 | 709 |
| lVar6 | (register, 0x4040, 8) | ? | — | 84 | 1152 | 1068 |
| lVar6 | (register, 0x4040, 8) | ? | — | 72 | 1152 | 1080 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 548 | 1538 | 990 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 136 | 1257 | 1121 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 622 | 1321 | 699 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 454 | 1343 | 889 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 53 | 1292 | 1239 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 395 | 1319 | 924 |
| uVar7 | (unique, 0x100002b5, 4) | ? | — | 1293 | 1552 | 259 |
| uVar7 | (unique, 0x100002b9, 4) | ? | — | 1293 | 1553 | 260 |
| uVar7 | (register, 0x4048, 4) | ? | — | 114 | 1292 | 1178 |
| uVar7 | (register, 0x4048, 4) | ? | — | 113 | 1293 | 1180 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 450 | 1319 | 869 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 333 | 1570 | 1237 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 1317 | 1318 | 1 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 1318 | 1577 | 259 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 1321 | 1323 | 2 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 420 | 1335 | 915 |
| iVar8 | (unique, 0x26500, 4) | ? | — | 237 | 1310 | 1073 |
| iVar8 | (unique, 0x39c00, 4) | ? | — | 234 | 1310 | 1076 |
| iVar8 | (unique, 0x100002a9, 4) | ? | — | 841 | 1549 | 708 |
| iVar8 | (unique, 0x100002ad, 4) | ? | — | 841 | 1550 | 709 |
| iVar8 | (register, 0x4048, 4) | ? | — | 237 | 1310 | 1073 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 420 | 1335 | 915 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 1334 | 1335 | 1 |
| pjVar9 | (register, 0x4060, 8) | ? | — | 49 | 1522 | 1473 |
| piVar10 | (register, 0x4068, 8) | ? | — | 184 | 1566 | 1382 |
| p_Var11 | (register, 0x40a8, 8) | ? | — | 225 | 313 | 88 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 497 | 1253 | 756 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 497 | 1527 | 1030 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 315 | 1253 | 938 |
| uVar13 | (register, 0x4040, 8) | ? | — | 294 | 313 | 19 |
| uVar13 | (register, 0x4040, 8) | ? | — | 472 | 491 | 19 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 286 | 1278 | 992 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 264 | 1278 | 1014 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 627 | 1278 | 651 |
| cinfo | (register, 0x4000, 8) | ? | — | 1484 | 1574 | 90 |
| ppaJVar1 | (unique, 0xe300, 8) | ? | — | 544 | 1534 | 990 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 373 | 379 | 6 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 366 | 842 | 476 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 359 | 842 | 483 |
| uVar2 | (unique, 0x100002b1, 4) | ? | — | 842 | 1551 | 709 |
| MCU_data | (register, 0x4008, 8) | ? | — | 1505 | 1534 | 29 |
| sVar3 | (unique, 0x4c700, 2) | ? | — | 326 | 1135 | 809 |
| iVar4 | (register, 0x4040, 4) | ? | — | 242 | 1556 | 1314 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 242 | 1555 | 1313 |
| iVar5 | (unique, 0x26500, 4) | ? | — | 415 | 1557 | 1142 |
| iVar5 | (unique, 0x7b600, 4) | ? | — | 200 | 1550 | 1350 |
| iVar5 | (unique, 0x100002bd, 4) | ? | — | 1313 | 1554 | 241 |
| iVar5 | (unique, 0x100002c1, 4) | ? | — | 1313 | 1555 | 242 |
| iVar5 | (unique, 0x100002c5, 4) | ? | — | 1313 | 1556 | 243 |
| iVar5 | (unique, 0x100002c9, 4) | ? | — | 1338 | 1557 | 219 |
| iVar5 | (unique, 0x100002cd, 4) | ? | — | 1338 | 1558 | 220 |
| iVar5 | (unique, 0x100002d1, 4) | ? | — | 1338 | 1559 | 221 |
| iVar5 | (register, 0x4040, 4) | ? | — | 415 | 1338 | 923 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| MCU_data | JBLOCKROW * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x664fec | INT_MULT@0x664fec, INT_ADD@0x664ff4 |
| lVar6 | (register, 0x40b0, 8) | 0x66503c | PTRADD@0x665040, PTRADD@0x665044, PTRADD@0x665198, INT_ADD@0x66519c |
| uVar7 | (register, 0x4048, 4) | 0x665010 | INT_SUB@0x665010 |
| uVar7 | (register, 0x4048, 4) | 0x66500c | STORE@0x66500c, MULTIEQUAL@0x665010 |
| uVar7 | (register, 0x40a0, 4) | 0x665118 | INT_MULT@0x665150 |
| uVar7 | (register, 0x40a0, 4) | 0x6650d4 | INT_ADD@0x66516c, INT_SUB@0x6650e0, CAST@0x6650e4, INT_NEGATE@0x6650e8, INT_NEGATE@0x66... |
| uVar7 | (register, 0x40a0, 4) | 0x665170 | MULTIEQUAL@0x6650d4, CAST@0x665180 |
| iVar8 | (unique, 0x39c00, 4) | 0x665074 | INT_EQUAL@0x66507c, MULTIEQUAL@0x665084 |
| iVar8 | (register, 0x4048, 4) | 0x665084 | INT_SRIGHT@0x665084 |
| iVar8 | (register, 0x40d0, 4) | 0x665124 | INT_ADD@0x665128 |
| lVar12 | (register, 0x40a8, 8) | 0x6650d4 | PTRADD@0x6650d4, INT_ADD@0x665170 |
| uVar13 | (register, 0x40d0, 8) | 0x6650bc | INT_LEFT@0x6650bc, INT_RIGHT@0x6650bc |
| uVar2 | (unique, 0x3cc00, 4) | 0x6650f0 | INT_ADD@0x6650f8 |
| iVar5 | (unique, 0x100002c5, 4) | 0x665084 | COPY@0x665084 |
| iVar5 | (register, 0x4040, 4) | 0x665124 | INT_SRIGHT@0x665124 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 180

## Decompiler AST

Nodes: 527 | Edges: 526

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664fa0 | — |
| block_1 | BlockNode | B1 | 0x664fd0 | — |
| block_2 | BlockNode | B2 | 0x664fd8 | — |
| block_3 | BlockNode | B3 | 0x664fe4 | — |
| block_4 | BlockNode | B4 | 0x664fec | — |
| block_5 | BlockNode | B5 | 0x665000 | — |
| block_6 | BlockNode | B6 | 0x66500c | — |
| block_7 | BlockNode | B7 | 0x665010 | — |
| block_8 | BlockNode | B8 | 0x665018 | — |
| block_9 | BlockNode | B9 | 0x665024 | — |
| block_10 | BlockNode | B10 | 0x66503c | — |
| block_11 | BlockNode | B11 | 0x665074 | — |
| block_12 | BlockNode | B12 | 0x665074 | — |
| block_13 | BlockNode | B13 | 0x6650b8 | — |
| block_14 | BlockNode | B14 | 0x665080 | — |
| block_15 | BlockNode | B15 | 0x665084 | — |
| block_16 | BlockNode | B16 | 0x665090 | — |
| block_17 | BlockNode | B17 | 0x66509c | — |
| block_18 | BlockNode | B18 | 0x6650bc | — |
| block_19 | BlockNode | B19 | 0x6650d4 | — |
| block_20 | BlockNode | B20 | 0x66516c | — |
| block_21 | BlockNode | B21 | 0x6650e0 | — |
| block_22 | BlockNode | B22 | 0x6650e8 | — |
| block_23 | BlockNode | B23 | 0x6650f0 | — |
| block_24 | BlockNode | B24 | 0x6650f0 | — |
| block_25 | BlockNode | B25 | 0x665118 | — |
| block_26 | BlockNode | B26 | 0x665120 | — |
| block_27 | BlockNode | B27 | 0x665124 | — |
| block_28 | BlockNode | B28 | 0x665130 | — |
| block_29 | BlockNode | B29 | 0x665138 | — |
| block_30 | BlockNode | B30 | 0x665150 | — |
| block_31 | BlockNode | B31 | 0x665170 | — |
| block_32 | BlockNode | B32 | 0x66517c | — |
| block_33 | BlockNode | B33 | 0x665184 | — |
| block_34 | BlockNode | B34 | 0x665190 | — |
| block_35 | BlockNode | B35 | 0x6651b8 | — |
| stmt_0 | StmtNode | load | 0x664fc4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x664fc4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x664fc8 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x664fc8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x664fcc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x664fcc | 5 |
| expr_11 | ExprNode | None (ram, 0x665018, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x664fd0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664fd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x664fd0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664fd0 | 9 |
| expr_19 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x664fd4 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x664fd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x665010, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x664fd8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x664fd8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x664fe0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x664fe0 | 15 |
| expr_31 | ExprNode | None (ram, 0x665008, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x664fe0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002b9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x664fe4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x664fec | 18 |
| expr_37 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x664fec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x664fec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x664fec | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x664fec | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664fec | 23 |
| expr_47 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (unique, 0xda00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x664fec | 24 |
| expr_49 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x664fec | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_52 | StmtNode | load | 0x664ff0 | 26 |
| expr_53 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x664ff0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x664ff0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x664ff4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664ffc | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x664ffc | 31 |
| expr_63 | ExprNode | None (ram, 0x664fec, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x665000 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x665000 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x665004 | 34 |
| expr_69 | ExprNode | None (ram, 0x66500c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x665004 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x66500c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66500c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x100002b5, 4), (unique, 0x100002b9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x66500c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66500c | 39 |
| expr_79 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66500c | 40 |
| expr_81 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000110, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x665010 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x665010 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | store | 0x665014 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x665014 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x665014 | 45 |
| expr_91 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x665014 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000120, 8) | — | — |
| stmt_94 | StmtNode | load | 0x665018 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x665018 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x665020 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x665020 | 50 |
| expr_101 | ExprNode | None (ram, 0x6651b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x66502c | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x665030 | 52 |
| expr_105 | ExprNode | (register, 0x40c0, 4) (const, 0xffffffe0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66503c | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x665040 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x665040 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x665040 | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x665040 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x665044 | 58 |
| expr_117 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x665044 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | load | 0x66504c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66504c | 61 |
| expr_123 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66504c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x665050 | 63 |
| expr_127 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x665054 | 64 |
| expr_129 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x665054 | 65 |
| expr_131 | ExprNode | (unique, 0x10000188, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x665054 | 66 |
| expr_133 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x665054 | 67 |
| expr_135 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (unique, 0x8800, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x665054 | 68 |
| expr_137 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000190, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x665054 | 69 |
| expr_139 | ExprNode | (register, 0x4068, 8) (unique, 0x10000305, 8) | — | — |
| stmt_140 | StmtNode | load | 0x665058 | 70 |
| expr_141 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x665058 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a0, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x66505c | 72 |
| expr_145 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66505c | 73 |
| expr_147 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_148 | StmtNode | load | 0x66505c | 74 |
| expr_149 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66505c | 75 |
| expr_151 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66505c | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66505c | 77 |
| expr_155 | ExprNode | (unique, 0x48b00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x665060 | 78 |
| expr_157 | ExprNode | (unique, 0x7b600, 4) (register, 0x4058, 4), (unique, 0x49300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x665060 | 79 |
| expr_159 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x665060 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_162 | StmtNode | load | 0x66506c | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66506c | 82 |
| expr_165 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66506c | 83 |
| expr_167 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66506c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | load | 0x665070 | 85 |
| expr_171 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x665070 | 86 |
| expr_173 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x665070 | 87 |
| expr_175 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x665070 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x665074 | 89 |
| expr_179 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x665074 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x665074 | 91 |
| expr_183 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100002a9, 4), (unique, 0x100002ad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x665074 | 92 |
| expr_185 | ExprNode | (unique, 0x100002a9, 4) (unique, 0x39c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x665074 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x7b600, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66507c | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x39c00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x66507c | 95 |
| expr_191 | ExprNode | None (ram, 0x6650b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x665080 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x665080 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bd, 4) (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x665084 | 98 |
| expr_197 | ExprNode | (unique, 0x26500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x665084 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (unique, 0x39c00, 4), (unique, 0x26500, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x665084 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c5, 4) (unique, 0x100002bd, 4), (unique, 0x100002c1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x665084 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (unique, 0x100002c5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x665088 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66508c | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x66508c | 104 |
| expr_209 | ExprNode | None (ram, 0x665084, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x66508c | 105 |
| expr_211 | ExprNode | (unique, 0x100002c1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x665094 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x665094 | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x665098 | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (const, 0xa, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x665098 | 109 |
| expr_219 | ExprNode | None (ram, 0x6650bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | load | 0x66509c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66509c | 111 |
| expr_223 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6650a4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6650a4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6650a8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6650a8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6650ac | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6650ac | 117 |
| expr_235 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6650b0 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6650b0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6650b4 | 120 |
| expr_241 | ExprNode | None (ram, 0x6650bc, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6650b8 | 121 |
| expr_243 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6650bc | 122 |
| expr_245 | ExprNode | (unique, 0x67500, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6650bc | 123 |
| expr_247 | ExprNode | (unique, 0x67600, 8) (register, 0x40d0, 8), (const, 0x1f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6650bc | 124 |
| expr_249 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6650bc | 125 |
| expr_251 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6650bc | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6650bc | 127 |
| expr_255 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x6650c0 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | load | 0x6650c0 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000315, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6650c0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000315, 8) (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6650c4 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6650c8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6650cc | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | store | 0x6650cc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6650cc | 135 |
| expr_271 | ExprNode | (unique, 0x1000031d, 8) (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6650d0 | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6650d4 | 137 |
| expr_275 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6650d4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6650d4 | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6650d4 | 140 |
| expr_281 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6650d4 | 141 |
| expr_283 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x85ad40, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6650d4 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | load | 0x6650d8 | 143 |
| expr_287 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6650d8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000208, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6650d8 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x6650dc | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4c700, 2), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x6650dc | 147 |
| expr_295 | ExprNode | None (ram, 0x66516c, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6650e0 | 148 |
| expr_297 | ExprNode | (unique, 0x7a800, 4) (register, 0x40a0, 4), (const, 0x10, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6650e4 | 149 |
| expr_299 | ExprNode | (unique, 0x2400, 1) (const, 0xf, 4), (unique, 0x10000325, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6650e4 | 150 |
| expr_301 | ExprNode | None (ram, 0x665118, 1), (unique, 0x2400, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6650e4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000325, 4) (register, 0x40a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6650e8 | 152 |
| expr_305 | ExprNode | (unique, 0x56300, 4) (register, 0x40a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6650f0 | 153 |
| expr_307 | ExprNode | (unique, 0x4400, 1) (const, 0xffffffe0, 4), (unique, 0x10000329, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6650f0 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6650f0 | 155 |
| expr_311 | ExprNode | (unique, 0x3cc00, 4) (register, 0x40a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6650f0 | 156 |
| expr_313 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x100002b1, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6650f0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002b1, 4) (register, 0x40c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6650f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000329, 4) (unique, 0x56300, 4) | — | — |
| stmt_318 | StmtNode | load | 0x6650f4 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6650f4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6650f4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6650f8 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6650fc | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x665100 | 164 |
| expr_329 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x665104 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x665108 | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x665108 | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66510c | 168 |
| expr_337 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x665110 | 169 |
| expr_339 | ExprNode | (unique, 0x79a00, 4) (unique, 0x7a800, 4), (unique, 0x24300, 4) | — | — |
| stmt_340 | StmtNode | store | 0x665114 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x665114 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x665114 | 172 |
| expr_345 | ExprNode | (unique, 0x10000335, 8) (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x665118 | 173 |
| expr_347 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x4c700, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x665118 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x66511c | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x665120 | 176 |
| expr_353 | ExprNode | (unique, 0x39c00, 4) (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x665120 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x665120 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x665120 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cd, 4) (unique, 0x39c00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x665120 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d1, 4) (register, 0x4040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x665124 | 181 |
| expr_363 | ExprNode | (unique, 0x26500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x665124 | 182 |
| expr_365 | ExprNode | (register, 0x40d0, 4) (unique, 0x22f00, 4), (register, 0x40d0, 4), (register,... | — | — |
| stmt_366 | StmtNode | assignment | 0x665124 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x665128 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x66512c | 185 |
| expr_371 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x66512c | 186 |
| expr_373 | ExprNode | None (ram, 0x665124, 1), (unique, 0x31300, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x66512c | 187 |
| expr_375 | ExprNode | (unique, 0x100002c9, 4) (unique, 0x26500, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x665134 | 188 |
| expr_377 | ExprNode | (unique, 0x2400, 1) (const, 0xa, 4), (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x665134 | 189 |
| expr_379 | ExprNode | None (ram, 0x665150, 1), (unique, 0x2400, 1) | — | — |
| stmt_380 | StmtNode | load | 0x665138 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x665138 | 191 |
| expr_383 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x665140 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x665140 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | load | 0x665144 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x665144 | 195 |
| expr_391 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x665148 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x665148 | 197 |
| expr_395 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | call | 0x66514c | 198 |
| expr_397 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000033d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66514c | 199 |
| expr_399 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x665150 | 200 |
| expr_401 | ExprNode | (unique, 0x7d00, 4) (register, 0x40a0, 4), (const, 0x10, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x665150 | 201 |
| expr_403 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x665150 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x665154 | 203 |
| expr_407 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x665154 | 204 |
| expr_409 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000005e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x665154 | 205 |
| expr_411 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x665154 | 206 |
| expr_413 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x665154 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x665154 | 208 |
| expr_417 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x23d00, 4), (const, 0x1f, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x665158 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | load | 0x665158 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x665158 | 211 |
| expr_423 | ExprNode | (unique, 0x10000345, 8) (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x66515c | 212 |
| expr_425 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x665160 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x665164 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_430 | StmtNode | store | 0x665164 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x665164 | 216 |
| expr_433 | ExprNode | (unique, 0x1000034d, 8) (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x665168 | 217 |
| expr_435 | ExprNode | None (ram, 0x665170, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x66516c | 218 |
| expr_437 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x665170 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x665170 | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x665174 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x665178 | 222 |
| expr_445 | ExprNode | None (ram, 0x6650d4, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x665180 | 223 |
| expr_447 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000355, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x665180 | 224 |
| expr_449 | ExprNode | None (ram, 0x665190, 1), (unique, 0x2400, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x665180 | 225 |
| expr_451 | ExprNode | (unique, 0x10000355, 4) (register, 0x40a0, 4) | — | — |
| stmt_452 | StmtNode | load | 0x665184 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x665184 | 227 |
| expr_455 | ExprNode | (unique, 0x10000359, 8) (register, 0x40e0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x665188 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x66518c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x66518c | 230 |
| expr_461 | ExprNode | (unique, 0x10000361, 8) (register, 0x40e0, 8) | — | — |
| stmt_462 | StmtNode | load | 0x665198 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x664fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 2 | 0x664fc8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x664fc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 4 | 0x664fcc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x664fcc | if ((unique, 0x31500, 1)) goto (ram, 0x665018, 1) |  | (ram, 0x665018, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x664fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 7 | 0x664fd0 | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 8 | 0x664fd0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x664fd0 | (unique, 0x100002d5, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100000c0, 8) | inferred |
| 10 | 0x664fd4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x664fd4 | if ((unique, 0x31300, 1)) goto (ram, 0x665010, 1) |  | (ram, 0x665010, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x664fd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x664fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 14 | 0x664fe0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x664fe0 | if ((unique, 0x2400, 1)) goto (ram, 0x665008, 1) |  | (ram, 0x665008, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x664fe0 | (unique, 0x100002b9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002b9, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x664fe4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x664fec | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x664fec | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 20 | 0x664fec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x664fec | (unique, 0x100000e0, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x664fec | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x664fec | (unique, 0x100002e5, 8) = (unique, 0x100002dd, 8) + (unique, 0xda00, 8) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (unique, 0xda00, 8) | exact |
| 24 | 0x664fec | (unique, 0x100002dd, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100000e8, 8) | inferred |
| 25 | 0x664fec | (unique, 0xe300, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e5, 8) | inferred |
| 26 | 0x664ff0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x664ff0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x664ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 29 | 0x664ff4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 30 | 0x664ffc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 31 | 0x664ffc | if ((unique, 0x2400, 1)) goto (ram, 0x664fec, 1) |  | (ram, 0x664fec, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x665000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x665000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 34 | 0x665004 | branch((ram, 0x66500c, 1)) |  | (ram, 0x66500c, 1) | inferred |
| 35 | 0x665004 | (unique, 0x100002b5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002b5, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x66500c | *((unique, 0x100002ed, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4048, 4) | exact |
| 37 | 0x66500c | (register, 0x4048, 4) = phi((unique, 0x100002b5, 4), (unique, 0x100002b9, 4)) | (register, 0x4048, 4) | (unique, 0x100002b5, 4), (unique, 0x100002b9, 4) | inferred |
| 38 | 0x66500c | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x66500c | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x66500c | (unique, 0x100002ed, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000110, 8) | inferred |
| 41 | 0x665010 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 42 | 0x665010 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x665014 | *((unique, 0x100002f5, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x78c00, 4) | exact |
| 44 | 0x665014 | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x665014 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x665014 | (unique, 0x100002f5, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000120, 8) | inferred |
| 47 | 0x665018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x665018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 49 | 0x665020 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x665020 | if ((unique, 0x2400, 1)) goto (ram, 0x6651b8, 1) |  | (ram, 0x6651b8, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x66502c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x665030 | (register, 0x40c0, 4) = copy((const, 0xffffffe0, 4)) | (register, 0x40c0, 4) | (const, 0xffffffe0, 4) | inferred |
| 53 | 0x66503c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x665040 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x665040 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x665040 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 57 | 0x665040 | (unique, 0xc000, 8) = ptradd((unique, 0x10000140, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 58 | 0x665044 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x665044 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 60 | 0x66504c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x66504c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 62 | 0x66504c | (unique, 0xc200, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x665050 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 64 | 0x665054 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 65 | 0x665054 | (unique, 0x10000188, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000188, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 66 | 0x665054 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 67 | 0x665054 | (unique, 0x10000305, 8) = (unique, 0x100002fd, 8) + (unique, 0x8800, 8) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (unique, 0x8800, 8) | exact |
| 68 | 0x665054 | (unique, 0x100002fd, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000190, 8) | inferred |
| 69 | 0x665054 | (register, 0x4068, 8) = cast((unique, 0x10000305, 8)) | (register, 0x4068, 8) | (unique, 0x10000305, 8) | inferred |
| 70 | 0x665058 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 71 | 0x665058 | (unique, 0x100001a0, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x66505c | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 73 | 0x66505c | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 74 | 0x66505c | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 75 | 0x66505c | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 76 | 0x66505c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 77 | 0x66505c | (unique, 0x48b00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x48b00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 78 | 0x665060 | (unique, 0x7b600, 4) = (register, 0x4058, 4) - (unique, 0x49300, 4) | (unique, 0x7b600, 4) | (register, 0x4058, 4), (unique, 0x49300, 4) | exact |
| 79 | 0x665060 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 80 | 0x665060 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 81 | 0x66506c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x66506c | (unique, 0x100001b8, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100001b8, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 83 | 0x66506c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x66506c | (unique, 0xc200, 8) = ptradd((unique, 0x100001c0, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 85 | 0x665070 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x665070 | (unique, 0x100001d8, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x100001d8, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 87 | 0x665070 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 88 | 0x665070 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 89 | 0x665074 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 90 | 0x665074 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 91 | 0x665074 | (unique, 0x39c00, 4) = phi((unique, 0x100002a9, 4), (unique, 0x100002ad, 4)) | (unique, 0x39c00, 4) | (unique, 0x100002a9, 4), (unique, 0x100002ad, 4) | inferred |
| 92 | 0x665074 | (unique, 0x100002a9, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002a9, 4) | (unique, 0x39c00, 4) | inferred |
| 93 | 0x665074 | (unique, 0x100002ad, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100002ad, 4) | (unique, 0x7b600, 4) | inferred |
| 94 | 0x66507c | (unique, 0x31500, 1) = int_equal((unique, 0x39c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x39c00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x66507c | if ((unique, 0x31500, 1)) goto (ram, 0x6650b8, 1) |  | (ram, 0x6650b8, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x665080 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 97 | 0x665080 | (unique, 0x100002bd, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002bd, 4) | (register, 0x4040, 4) | inferred |
| 98 | 0x665084 | (unique, 0x26500, 4) = int_sright((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 99 | 0x665084 | (register, 0x4048, 4) = phi((unique, 0x39c00, 4), (unique, 0x26500, 4)) | (register, 0x4048, 4) | (unique, 0x39c00, 4), (unique, 0x26500, 4) | inferred |
| 100 | 0x665084 | (unique, 0x100002c5, 4) = phi((unique, 0x100002bd, 4), (unique, 0x100002c1, 4)) | (unique, 0x100002c5, 4) | (unique, 0x100002bd, 4), (unique, 0x100002c1, 4) | inferred |
| 101 | 0x665084 | (register, 0x4040, 4) = copy((unique, 0x100002c5, 4)) | (register, 0x4040, 4) | (unique, 0x100002c5, 4) | inferred |
| 102 | 0x665088 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 103 | 0x66508c | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 104 | 0x66508c | if ((unique, 0x31300, 1)) goto (ram, 0x665084, 1) |  | (ram, 0x665084, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x66508c | (unique, 0x100002c1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002c1, 4) | (unique, 0x22f00, 4) | inferred |
| 106 | 0x665094 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 107 | 0x665094 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 108 | 0x665098 | (unique, 0x2400, 1) = int_sless((const, 0xa, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0xa, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x665098 | if ((unique, 0x2400, 1)) goto (ram, 0x6650bc, 1) |  | (ram, 0x6650bc, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x66509c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 111 | 0x66509c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6650a4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 113 | 0x6650a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 114 | 0x6650a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 115 | 0x6650a8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6650ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 117 | 0x6650ac | (unique, 0x10000279, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6650b0 | (register, 0x4040, 8)((unique, 0x1000030d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000030d, 8) | inferred |
| 119 | 0x6650b0 | (unique, 0x1000030d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x6650b4 | branch((ram, 0x6650bc, 1)) |  | (ram, 0x6650bc, 1) | inferred |
| 121 | 0x6650b8 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x6650bc | (unique, 0x67500, 8) = int_left((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 123 | 0x6650bc | (unique, 0x67600, 8) = int_right((register, 0x40d0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40d0, 8), (const, 0x1f, 8) | inferred |
| 124 | 0x6650bc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 125 | 0x6650bc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 126 | 0x6650bc | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 127 | 0x6650bc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 128 | 0x6650c0 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6650c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 130 | 0x6650c0 | (unique, 0x10000315, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000315, 8) | (unique, 0xe300, 8) | inferred |
| 131 | 0x6650c4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x6650c8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 133 | 0x6650cc | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 134 | 0x6650cc | *((unique, 0x1000031d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x23700, 8) | exact |
| 135 | 0x6650cc | (unique, 0x1000031d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000031d, 8) | (unique, 0xe300, 8) | inferred |
| 136 | 0x6650d0 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 137 | 0x6650d4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x6650d4 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 139 | 0x6650d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x6650d4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 141 | 0x6650d4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x85ad40, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x85ad40, 8) | inferred |
| 142 | 0x6650d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x6650d8 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x6650d8 | (unique, 0x10000208, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6650d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 146 | 0x6650dc | (unique, 0x31500, 1) = int_equal((unique, 0x4c700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4c700, 2), (const, 0x0, 2) | inferred |
| 147 | 0x6650dc | if ((unique, 0x31500, 1)) goto (ram, 0x66516c, 1) |  | (ram, 0x66516c, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x6650e0 | (unique, 0x7a800, 4) = (register, 0x40a0, 4) - (const, 0x10, 4) | (unique, 0x7a800, 4) | (register, 0x40a0, 4), (const, 0x10, 4) | exact |
| 149 | 0x6650e4 | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (unique, 0x10000325, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (unique, 0x10000325, 4) | inferred |
| 150 | 0x6650e4 | if ((unique, 0x2400, 1)) goto (ram, 0x665118, 1) |  | (ram, 0x665118, 1), (unique, 0x2400, 1) | inferred |
| 151 | 0x6650e4 | (unique, 0x10000325, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000325, 4) | (register, 0x40a0, 4) | inferred |
| 152 | 0x6650e8 | (unique, 0x56300, 4) = int_negate((register, 0x40a0, 4)) | (unique, 0x56300, 4) | (register, 0x40a0, 4) | inferred |
| 153 | 0x6650f0 | (unique, 0x4400, 1) = int_sless((const, 0xffffffe0, 4), (unique, 0x10000329, 4)) | (unique, 0x4400, 1) | (const, 0xffffffe0, 4), (unique, 0x10000329, 4) | inferred |
| 154 | 0x6650f0 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 155 | 0x6650f0 | (unique, 0x3cc00, 4) = int_negate((register, 0x40a0, 4)) | (unique, 0x3cc00, 4) | (register, 0x40a0, 4) | inferred |
| 156 | 0x6650f0 | (unique, 0x3cc00, 4) = phi((unique, 0x100002b1, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x100002b1, 4), (unique, 0x3cc00, 4) | inferred |
| 157 | 0x6650f0 | (unique, 0x100002b1, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100002b1, 4) | (register, 0x40c0, 4) | inferred |
| 158 | 0x6650f0 | (unique, 0x10000329, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000329, 4) | (unique, 0x56300, 4) | inferred |
| 159 | 0x6650f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 160 | 0x6650f4 | (unique, 0xc200, 8) = ptradd((register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8) | inferred |
| 161 | 0x6650f4 | (unique, 0x1000032d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000032d, 8) | (unique, 0xc200, 8) | inferred |
| 162 | 0x6650f8 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x3cc00, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x3cc00, 4) | exact |
| 163 | 0x6650fc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | exact |
| 164 | 0x665100 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 165 | 0x665104 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | inferred |
| 166 | 0x665108 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 167 | 0x665108 | (register, 0x4060, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4060, 8) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x66510c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | exact |
| 169 | 0x665110 | (unique, 0x79a00, 4) = (unique, 0x7a800, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x7a800, 4), (unique, 0x24300, 4) | exact |
| 170 | 0x665114 | *((unique, 0x10000335, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x24100, 8) | exact |
| 171 | 0x665114 | (unique, 0xc200, 8) = ptradd((register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x780, 8), (const, 0x1, 8) | inferred |
| 172 | 0x665114 | (unique, 0x10000335, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000335, 8) | (unique, 0xc200, 8) | inferred |
| 173 | 0x665118 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x4c700, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x4c700, 2) | inferred |
| 174 | 0x665118 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x79a00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x79a00, 4) | inferred |
| 175 | 0x66511c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x665120 | (unique, 0x39c00, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x39c00, 4) | (register, 0x4040, 4) | inferred |
| 177 | 0x665120 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 178 | 0x665120 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 179 | 0x665120 | (unique, 0x100002cd, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002cd, 4) | (unique, 0x39c00, 4) | inferred |
| 180 | 0x665120 | (unique, 0x100002d1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002d1, 4) | (register, 0x4040, 4) | inferred |
| 181 | 0x665124 | (unique, 0x26500, 4) = int_sright((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 182 | 0x665124 | (register, 0x40d0, 4) = phi((unique, 0x22f00, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x22f00, 4), (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 183 | 0x665124 | (register, 0x4040, 4) = phi((unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (unique, 0x100002d1, 4)) | (register, 0x4040, 4) | (unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (unique, 0x100002... | inferred |
| 184 | 0x665128 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 185 | 0x66512c | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 186 | 0x66512c | if ((unique, 0x31300, 1)) goto (ram, 0x665124, 1) |  | (ram, 0x665124, 1), (unique, 0x31300, 1) | inferred |
| 187 | 0x66512c | (unique, 0x100002c9, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100002c9, 4) | (unique, 0x26500, 4) | inferred |
| 188 | 0x665134 | (unique, 0x2400, 1) = int_sless((const, 0xa, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0xa, 4), (unique, 0x22f00, 4) | inferred |
| 189 | 0x665134 | if ((unique, 0x2400, 1)) goto (ram, 0x665150, 1) |  | (ram, 0x665150, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x665138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 191 | 0x665138 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x665140 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 193 | 0x665140 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 194 | 0x665144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 195 | 0x665144 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x665148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 197 | 0x665148 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x66514c | (register, 0x4040, 8)((unique, 0x1000033d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000033d, 8) | inferred |
| 199 | 0x66514c | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x665150 | (unique, 0x7d00, 4) = int_mult((register, 0x40a0, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x40a0, 4), (const, 0x10, 4) | inferred |
| 201 | 0x665150 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (unique, 0x7d00, 4) | exact |
| 202 | 0x665150 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 203 | 0x665154 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 204 | 0x665154 | (unique, 0x67600, 8) = int_zext((unique, 0x1000005e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000005e, 4) | inferred |
| 205 | 0x665154 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 206 | 0x665154 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 207 | 0x665154 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 208 | 0x665154 | (unique, 0x1000005e, 4) = int_right((unique, 0x23d00, 4), (const, 0x1f, 8)) | (unique, 0x1000005e, 4) | (unique, 0x23d00, 4), (const, 0x1f, 8) | inferred |
| 209 | 0x665158 | (unique, 0xe300, 8) = ptradd((register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 210 | 0x665158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 211 | 0x665158 | (unique, 0x10000345, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000345, 8) | (unique, 0xe300, 8) | inferred |
| 212 | 0x66515c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x665160 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 214 | 0x665164 | (unique, 0xe300, 8) = ptradd((register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 215 | 0x665164 | *((unique, 0x1000034d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x23700, 8) | exact |
| 216 | 0x665164 | (unique, 0x1000034d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000034d, 8) | (unique, 0xe300, 8) | inferred |
| 217 | 0x665168 | branch((ram, 0x665170, 1)) |  | (ram, 0x665170, 1) | inferred |
| 218 | 0x66516c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 219 | 0x665170 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 220 | 0x665170 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 221 | 0x665174 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 222 | 0x665178 | if ((register, 0x108, 1)) goto (ram, 0x6650d4, 1) |  | (ram, 0x6650d4, 1), (register, 0x108, 1) | inferred |
| 223 | 0x665180 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000355, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000355, 4) | inferred |
| 224 | 0x665180 | if ((unique, 0x2400, 1)) goto (ram, 0x665190, 1) |  | (ram, 0x665190, 1), (unique, 0x2400, 1) | inferred |
| 225 | 0x665180 | (unique, 0x10000355, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000355, 4) | (register, 0x40a0, 4) | inferred |
| 226 | 0x665184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 227 | 0x665184 | (unique, 0x10000359, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000359, 8) | (register, 0x40e0, 8) | inferred |
| 228 | 0x665188 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 229 | 0x66518c | *((unique, 0x10000361, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x23700, 8) | exact |
| 230 | 0x66518c | (unique, 0x10000361, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000361, 8) | (register, 0x40e0, 8) | inferred |
| 231 | 0x665198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x665198 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 233 | 0x66519c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 234 | 0x6651a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 235 | 0x6651a0 | (unique, 0x10000240, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6651a4 | *((register, 0x4068, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4040, 4) | exact |
| 237 | 0x6651a4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 238 | 0x6651a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x6651a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 240 | 0x6651a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 241 | 0x6651b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 242 | 0x6651b4 | if ((unique, 0x2400, 1)) goto (ram, 0x66503c, 1) |  | (ram, 0x66503c, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x6651d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 244 | 0x6651d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x664fa0\n0x664fcc"]
    BB1["Block 1\n0x664fd0\n0x664fd4"]
    BB2["Block 2\n0x664fd8\n0x664fe0"]
    BB3["Block 3\n0x664fe4\n0x664fe8"]
    BB4["Block 4\n0x664fec\n0x664ffc"]
    BB5["Block 5\n0x665000\n0x665004"]
    BB6["Block 6\n0x66500c\n0x66500c"]
    BB7["Block 7\n0x665010\n0x665014"]
    BB8["Block 8\n0x665018\n0x665020"]
    BB9["Block 9\n0x665024\n0x665038"]
    BB10["Block 10\n0x66503c\n0x665074"]
    BB11["Block 11\n0x665074\n0x665074"]
    BB12["Block 12\n0x665074\n0x66507c"]
    BB13["Block 13\n0x6650b8\n0x6650b8"]
    BB14["Block 14\n0x665080\n0x665080"]
    BB15["Block 15\n0x665084\n0x66508c"]
    BB16["Block 16\n0x665090\n0x665098"]
    BB17["Block 17\n0x66509c\n0x6650b4"]
    BB18["Block 18\n0x6650bc\n0x6650d0"]
    BB19["Block 19\n0x6650d4\n0x6650dc"]
    BB20["Block 20\n0x66516c\n0x66516c"]
    BB21["Block 21\n0x6650e0\n0x6650e4"]
    BB22["Block 22\n0x6650e8\n0x6650f0"]
    BB23["Block 23\n0x6650f0\n0x6650f0"]
    BB24["Block 24\n0x6650f0\n0x665114"]
    BB25["Block 25\n0x665118\n0x665120"]
    BB26["Block 26\n0x665120\n0x665120"]
    BB27["Block 27\n0x665124\n0x66512c"]
    BB28["Block 28\n0x665130\n0x665134"]
    BB29["Block 29\n0x665138\n0x66514c"]
    BB30["Block 30\n0x665150\n0x665168"]
    BB31["Block 31\n0x665170\n0x665178"]
    BB32["Block 32\n0x66517c\n0x665180"]
    BB33["Block 33\n0x665184\n0x66518c"]
    BB34["Block 34\n0x665190\n0x6651b4"]
    BB35["Block 35\n0x6651b8\n0x6651d8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB19
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664fa0 | 0x664fcc | 0 | 2 |
| 1 | 0x664fd0 | 0x664fd4 | 1 | 2 |
| 2 | 0x664fd8 | 0x664fe0 | 1 | 2 |
| 3 | 0x664fe4 | 0x664fe8 | 1 | 1 |
| 4 | 0x664fec | 0x664ffc | 2 | 2 |
| 5 | 0x665000 | 0x665004 | 1 | 1 |
| 6 | 0x66500c | 0x66500c | 2 | 1 |
| 7 | 0x665010 | 0x665014 | 2 | 1 |
| 8 | 0x665018 | 0x665020 | 2 | 2 |
| 9 | 0x665024 | 0x665038 | 1 | 1 |
| 10 | 0x66503c | 0x665074 | 2 | 2 |
| 11 | 0x665074 | 0x665074 | 1 | 1 |
| 12 | 0x665074 | 0x66507c | 2 | 2 |
| 13 | 0x6650b8 | 0x6650b8 | 1 | 1 |
| 14 | 0x665080 | 0x665080 | 1 | 1 |
| 15 | 0x665084 | 0x66508c | 2 | 2 |
| 16 | 0x665090 | 0x665098 | 1 | 2 |
| 17 | 0x66509c | 0x6650b4 | 1 | 1 |
| 18 | 0x6650bc | 0x6650d0 | 3 | 1 |
| 19 | 0x6650d4 | 0x6650dc | 2 | 2 |
| 20 | 0x66516c | 0x66516c | 1 | 1 |
| 21 | 0x6650e0 | 0x6650e4 | 1 | 2 |
| 22 | 0x6650e8 | 0x6650f0 | 1 | 2 |
| 23 | 0x6650f0 | 0x6650f0 | 1 | 1 |
| 24 | 0x6650f0 | 0x665114 | 2 | 1 |
| 25 | 0x665118 | 0x665120 | 2 | 2 |
| 26 | 0x665120 | 0x665120 | 1 | 1 |
| 27 | 0x665124 | 0x66512c | 3 | 2 |
| 28 | 0x665130 | 0x665134 | 1 | 2 |
| 29 | 0x665138 | 0x66514c | 1 | 1 |
| 30 | 0x665150 | 0x665168 | 2 | 1 |
| 31 | 0x665170 | 0x665178 | 2 | 2 |
| 32 | 0x66517c | 0x665180 | 1 | 2 |
| 33 | 0x665184 | 0x66518c | 1 | 1 |
| 34 | 0x665190 | 0x6651b4 | 2 | 2 |
| 35 | 0x6651b8 | 0x6651d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x664fa0\n0x664fcf"]
    BB1["Block 1\n0x664fd0\n0x664fd7"]
    BB2["Block 2\n0x664fd8\n0x664fe3"]
    BB3["Block 3\n0x664fe4\n0x664feb"]
    BB4["Block 4\n0x664fec\n0x664fff"]
    BB5["Block 5\n0x665000\n0x665007"]
    BB6["Block 6\n0x665008\n0x66500b"]
    BB7["Block 7\n0x66500c\n0x66500f"]
    BB8["Block 8\n0x665010\n0x665017"]
    BB9["Block 9\n0x665018\n0x665023"]
    BB10["Block 10\n0x665024\n0x66503b"]
    BB11["Block 11\n0x66503c\n0x66507f"]
    BB12["Block 12\n0x665080\n0x665083"]
    BB13["Block 13\n0x665084\n0x66508f"]
    BB14["Block 14\n0x665090\n0x66509b"]
    BB15["Block 15\n0x66509c\n0x6650b7"]
    BB16["Block 16\n0x6650b8\n0x6650bb"]
    BB17["Block 17\n0x6650bc\n0x6650d3"]
    BB18["Block 18\n0x6650d4\n0x6650df"]
    BB19["Block 19\n0x6650e0\n0x6650e7"]
    BB20["Block 20\n0x6650e8\n0x665117"]
    BB21["Block 21\n0x665118\n0x665123"]
    BB22["Block 22\n0x665124\n0x66512f"]
    BB23["Block 23\n0x665130\n0x665137"]
    BB24["Block 24\n0x665138\n0x66514f"]
    BB25["Block 25\n0x665150\n0x66516b"]
    BB26["Block 26\n0x66516c\n0x66516f"]
    BB27["Block 27\n0x665170\n0x66517b"]
    BB28["Block 28\n0x66517c\n0x665183"]
    BB29["Block 29\n0x665184\n0x66518f"]
    BB30["Block 30\n0x665190\n0x6651b7"]
    BB31["Block 31\n0x6651b8\n0x6651db"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB18
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB11
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664fa0 | 0x664fcf | 12 |
| 1 | 0x664fd0 | 0x664fd7 | 2 |
| 2 | 0x664fd8 | 0x664fe3 | 3 |
| 3 | 0x664fe4 | 0x664feb | 2 |
| 4 | 0x664fec | 0x664fff | 5 |
| 5 | 0x665000 | 0x665007 | 2 |
| 6 | 0x665008 | 0x66500b | 1 |
| 7 | 0x66500c | 0x66500f | 1 |
| 8 | 0x665010 | 0x665017 | 2 |
| 9 | 0x665018 | 0x665023 | 3 |
| 10 | 0x665024 | 0x66503b | 6 |
| 11 | 0x66503c | 0x66507f | 17 |
| 12 | 0x665080 | 0x665083 | 1 |
| 13 | 0x665084 | 0x66508f | 3 |
| 14 | 0x665090 | 0x66509b | 3 |
| 15 | 0x66509c | 0x6650b7 | 7 |
| 16 | 0x6650b8 | 0x6650bb | 1 |
| 17 | 0x6650bc | 0x6650d3 | 6 |
| 18 | 0x6650d4 | 0x6650df | 3 |
| 19 | 0x6650e0 | 0x6650e7 | 2 |
| 20 | 0x6650e8 | 0x665117 | 12 |
| 21 | 0x665118 | 0x665123 | 3 |
| 22 | 0x665124 | 0x66512f | 3 |
| 23 | 0x665130 | 0x665137 | 2 |
| 24 | 0x665138 | 0x66514f | 6 |
| 25 | 0x665150 | 0x66516b | 7 |
| 26 | 0x66516c | 0x66516f | 1 |
| 27 | 0x665170 | 0x66517b | 3 |
| 28 | 0x66517c | 0x665183 | 2 |
| 29 | 0x665184 | 0x66518f | 3 |
| 30 | 0x665190 | 0x6651b7 | 10 |
| 31 | 0x6651b8 | 0x6651db | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 12 | 18 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | MCU_data | JBLOCKROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100002ed, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    encode_mcu_gather["encode_mcu_gather"]
    None_callee[""]
    encode_mcu_gather --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_gather --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6650b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66514c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b878` | — | — | INDIRECTION | No | Yes |
| `0x8dd238` | — | — | DATA | No | Yes |
| `0x664e44` | start_pass_huff | — | DATA | No | No |
