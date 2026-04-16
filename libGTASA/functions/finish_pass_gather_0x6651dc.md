# Function: `finish_pass_gather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6651dc` |
| **Signature** | `void finish_pass_gather(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6651dc` .. `0x6652d3` |

## Function Metadata

**Comment:**

JCHUFF.C:846
DWARF DIE: c5103f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6651dc
 * Signature: void finish_pass_gather(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_alloc_huff_table @ 0x32db30 | (global)
 * CALLEE: jpeg_gen_optimal_table @ 0x664ab8 | (global)
 * TYPE: long | long
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 * TYPE: char | char
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: undefined8 | undefined8
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 */

/* JCHUFF.C:846
   DWARF DIE: c5103f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void finish_pass_gather(j_compress_ptr cinfo)

{
  long lVar1;
  char cVar2;
  JHUFF_TBL *pJVar3;
  long lVar4;
  jpeg_entropy_encoder *pjVar5;
  long lVar6;
  ulonglong local_58;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: JHUFF_TBL * * htblptr@[???]
                       Unresolved local var: int dctbl@[???]
                       Unresolved local var: int actbl@[???]
                       Unresolved local var: boolean[4] did_dc@[???]
                       Unresolved local var: boolean[4] did_ac@[???] */
  pjVar5 = cinfo->entropy;
  local_58 = 0;
  if (0 < cinfo->comps_in_scan) {
    lVar6 = 0x27;
    do {
      lVar4 = (long)*(int *)(cinfo->quant_tbl_ptrs[lVar6 + -0xc]->quantval + 10);
      lVar1 = (long)*(int *)(cinfo->quant_tbl_ptrs[lVar6 + -0xc]->quantval + 0xc);
      if (*(char *)((long)&local_58 + lVar4 + 4) == '\0') {
        pJVar3 = cinfo->dc_huff_tbl_ptrs[lVar4];
        if (pJVar3 == (JHUFF_TBL *)0x0) {
          pJVar3 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
          cinfo->dc_huff_tbl_ptrs[lVar4] = pJVar3;
        }
        jpeg_gen_optimal_table(cinfo,pJVar3,(long *)(&pjVar5[5].start_pass)[lVar4]);
        *(undefined1 *)((long)&local_58 + lVar4 + 4) = 1;
        cVar2 = *(char *)((long)&local_58 + lVar1);
      }
      else {
        cVar2 = *(char *)((long)&local_58 + lVar1);
      }
      if (cVar2 == '\0') {
        pJVar3 = cinfo->ac_huff_tbl_ptrs[lVar1];
        if (pJVar3 == (JHUFF_TBL *)0x0) {
          pJVar3 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
          cinfo->ac_huff_tbl_ptrs[lVar1] = pJVar3;
        }
        jpeg_gen_optimal_table(cinfo,pJVar3,(long *)(&pjVar5[6].encode_mcu)[lVar1]);
        *(undefined1 *)((long)&local_58 + lVar1) = 1;
      }
      lVar4 = lVar6 + -0x26;
      lVar6 = lVar6 + 1;
    } while (lVar4 < cinfo->comps_in_scan);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6651fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6651fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x665200` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x665204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x665204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66520c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x66520c` | **CBRANCH** | `` | `(ram, 0x6652b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x665210` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x27, 8)` | Direct copy/assignment of a value |
| 8 | `0x665220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x665220` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x665220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x665220` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x665220` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 13 | `0x665220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x665224` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 15 | `0x665224` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x665224` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 17 | `0x665224` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x665224` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x665224` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x665224` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001ce, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x665224` | **PTRADD** | `(unique, 0x48b00, 8)` | `(unique, 0x100001de, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x665224` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 23 | `0x665224` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0x48b00, 8)` | Type cast without changing bit representation |
| 24 | `0x665228` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x665228` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x48a00, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x665228` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x665228` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (unique, 0x1000008d, 8)` | Integer addition |
| 28 | `0x665228` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 29 | `0x665228` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 30 | `0x66522c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x66522c` | **CBRANCH** | `` | `(ram, 0x66523c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x665230` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x665230` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x665230` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (unique, 0x48e00, 8)` | Integer addition |
| 35 | `0x665230` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 36 | `0x665230` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 37 | `0x665240` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 38 | `0x665240` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x665240` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100000cd, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x665244` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x665244` | **CBRANCH** | `` | `(ram, 0x665258, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x66524c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32db30, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 43 | `0x66524c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x66524c` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x665254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x665258` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x665258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66525c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x66525c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66525c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66525c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x665264` | **CALL** | `` | `(ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 53 | `0x665264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x665264` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 55 | `0x665268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x665268` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x48a00, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x665268` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x665268` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (unique, 0x100000fd, 8)` | Integer addition |
| 59 | `0x665268` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 60 | `0x665268` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 61 | `0x66526c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x66526c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66526c` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (unique, 0x48e00, 8)` | Integer addition |
| 64 | `0x66526c` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 65 | `0x66526c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 66 | `0x665270` | **INT_EQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x665270` | **CBRANCH** | `` | `(ram, 0x6652a4, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 68 | `0x665270` | **MULTIEQUAL** | `(unique, 0x10000196, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x665270` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x665278` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 71 | `0x665278` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x665278` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000013d, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66527c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x66527c` | **CBRANCH** | `` | `(ram, 0x665290, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x665284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32db30, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 76 | `0x665284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000196, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x665284` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x66528c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x665290` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x665290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x665294` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x665294` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x665294` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x665294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66529c` | **CALL** | `` | `(ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 86 | `0x66529c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x66529c` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 88 | `0x6652a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x6652a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6652a0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6652a0` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (unique, 0x48e00, 8)` | Integer addition |
| 92 | `0x6652a0` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 93 | `0x6652a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 94 | `0x6652a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6652a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x6652a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6652a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6652a8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffda, 8)` | Integer addition |
| 99 | `0x6652ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x6652b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 101 | `0x6652b4` | **CBRANCH** | `` | `(ram, 0x665220, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6652d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x48a00, 8) | ? | — | 84 | 742 | 658 |
| lVar4 | (register, 0x4048, 8) | ? | — | 147 | 164 | 17 |
| pjVar5 | (register, 0x40a0, 8) | ? | — | 42 | 729 | 687 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 151 | 477 | 326 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 147 | 739 | 592 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 61 | 477 | 416 |
| lVar1 | (unique, 0x48e00, 8) | ? | — | 87 | 744 | 657 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 244 | 738 | 494 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 242 | 738 | 496 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 102 | 738 | 636 |
| cinfo | (register, 0x4000, 8) | ? | — | 137 | 763 | 626 |
| local_58 | (unique, 0x10000196, 8) | ? | — | 525 | 737 | 212 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 45 | 537 | 492 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 523 | 737 | 214 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 523 | 535 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 524 | 535 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 524 | 737 | 213 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 525 | 533 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 526 | 533 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 526 | 527 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 527 | 532 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 532 | 537 | 5 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 215 | 437 | 222 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 121 | 436 | 315 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 231 | 437 | 206 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 210 | 437 | 227 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 137 | 436 | 299 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 116 | 436 | 320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x665220 | INT_ADD@0x665220, INT_ADD@0x6652a8, INT_ADD@0x6652ac |
| cVar2 | (unique, 0x4a300, 1) | 0x665270 | INT_EQUAL@0x665270 |
| local_58 | (unique, 0x10000196, 8) | 0x665270 | INDIRECT@0x665284, MULTIEQUAL@0x665290, MULTIEQUAL@0x6652a4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x665220 | INDIRECT@0x66524c, MULTIEQUAL@0x665258, MULTIEQUAL@0x665270 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x665258 | INDIRECT@0x665264 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x665290 | INDIRECT@0x66529c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6652a4 | MULTIEQUAL@0x665220 |
| pJVar3 | (register, 0x4008, 8) | 0x665258 | CALL@0x665264 |
| pJVar3 | (register, 0x4008, 8) | 0x665290 | CALL@0x66529c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 82

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6651dc | — |
| block_1 | BlockNode | B1 | 0x665210 | — |
| block_2 | BlockNode | B2 | 0x665220 | — |
| block_3 | BlockNode | B3 | 0x66523c | — |
| block_4 | BlockNode | B4 | 0x665248 | — |
| block_5 | BlockNode | B5 | 0x665258 | — |
| block_6 | BlockNode | B6 | 0x665230 | — |
| block_7 | BlockNode | B7 | 0x665270 | — |
| block_8 | BlockNode | B8 | 0x665274 | — |
| block_9 | BlockNode | B9 | 0x665280 | — |
| block_10 | BlockNode | B10 | 0x665290 | — |
| block_11 | BlockNode | B11 | 0x6652a4 | — |
| block_12 | BlockNode | B12 | 0x6652b8 | — |
| stmt_0 | StmtNode | load | 0x6651fc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6651fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x665200 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x665204 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x665204 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66520c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x66520c | 6 |
| expr_13 | ExprNode | None (ram, 0x6652b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x665210 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x27, 8) | — | — |
| stmt_16 | StmtNode | load | 0x665220 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x665220 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665220 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x665220 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x665220 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019e, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x665220 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (unique, 0x1000019e, 8), (const,... | — | — |
| stmt_28 | StmtNode | load | 0x665224 | 14 |
| expr_29 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x665224 | 15 |
| expr_31 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_32 | StmtNode | load | 0x665224 | 16 |
| expr_33 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x665224 | 17 |
| expr_35 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x665224 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665224 | 19 |
| expr_39 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x665224 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ce, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x665224 | 21 |
| expr_43 | ExprNode | (unique, 0x48b00, 8) (unique, 0x100001de, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x665224 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x665224 | 23 |
| expr_47 | ExprNode | (unique, 0x10000206, 8) (unique, 0x48b00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x665228 | 24 |
| expr_49 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x665228 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x48a00, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x665228 | 26 |
| expr_53 | ExprNode | (unique, 0x10000095, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x665228 | 27 |
| expr_55 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x665228 | 28 |
| expr_57 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000095, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x665228 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000216, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66522c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x66522c | 31 |
| expr_63 | ExprNode | None (ram, 0x66523c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x665230 | 32 |
| expr_65 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x665230 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ad, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x665230 | 34 |
| expr_69 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (unique, 0x48e00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x665230 | 35 |
| expr_71 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x665230 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000256, 8) | — | — |
| stmt_74 | StmtNode | load | 0x665240 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x665240 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x665240 | 39 |
| expr_79 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000cd, 8), (unique, 0x48a00, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x665244 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x665244 | 41 |
| expr_83 | ExprNode | None (ram, 0x665258, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | call | 0x66524c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32db30, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66524c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66524c | 44 |
| expr_89 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x665254 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x665258 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x665258 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | load | 0x66525c | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66525c | 49 |
| expr_99 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66525c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66525c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | call | 0x665264 | 52 |
| expr_105 | ExprNode | None (ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_106 | StmtNode | assignment | 0x665264 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x665264 | 54 |
| expr_109 | ExprNode | (unique, 0x10000226, 8) (register, 0x4010, 8) | — | — |
| stmt_110 | StmtNode | store | 0x665268 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x665268 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x48a00, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x665268 | 57 |
| expr_115 | ExprNode | (unique, 0x10000105, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x665268 | 58 |
| expr_117 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x665268 | 59 |
| expr_119 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000105, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x665268 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000236, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66526c | 61 |
| expr_123 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66526c | 62 |
| expr_125 | ExprNode | (unique, 0x1000011d, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66526c | 63 |
| expr_127 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (unique, 0x48e00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66526c | 64 |
| expr_129 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66526c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000246, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x665270 | 66 |
| expr_133 | ExprNode | (unique, 0x10000195, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x665270 | 67 |
| expr_135 | ExprNode | None (ram, 0x6652a4, 1), (unique, 0x10000195, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x665270 | 68 |
| expr_137 | ExprNode | (unique, 0x10000196, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x665270 | 69 |
| expr_139 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_140 | StmtNode | load | 0x665278 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x665278 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x665278 | 72 |
| expr_145 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000013d, 8), (unique, 0x48e00, 8), (const, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x66527c | 73 |
| expr_147 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x66527c | 74 |
| expr_149 | ExprNode | None (ram, 0x665290, 1), (unique, 0x31400, 1) | — | — |
| stmt_150 | StmtNode | call | 0x665284 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32db30, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x665284 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000196, 8), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x665284 | 77 |
| expr_155 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x66528c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x665290 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x665290 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000196, 8), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | load | 0x665294 | 81 |
| expr_163 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x665294 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x665294 | 83 |
| expr_167 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x665294 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | call | 0x66529c | 85 |
| expr_171 | ExprNode | None (ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_172 | StmtNode | assignment | 0x66529c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x66529c | 87 |
| expr_175 | ExprNode | (unique, 0x10000266, 8) (register, 0x4010, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6652a0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6652a0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6652a0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000017d, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6652a0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (unique, 0x48e00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6652a0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6652a0 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000276, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6652a4 | 94 |
| expr_189 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6652a4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6652a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000196, 8), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6652a4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6652a8 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffda, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6652ac | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6652b4 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6652b4 | 101 |
| expr_203 | ExprNode | None (ram, 0x665220, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | return | 0x6652d0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6651fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6651fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 2 | 0x665200 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x665204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x665204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 5 | 0x66520c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x66520c | if ((unique, 0x2400, 1)) goto (ram, 0x6652b8, 1) |  | (ram, 0x6652b8, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x665210 | (register, 0x40a8, 8) = copy((const, 0x27, 8)) | (register, 0x40a8, 8) | (const, 0x27, 8) | inferred |
| 8 | 0x665220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x665220 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x665220 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 11 | 0x665220 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x665220 | (unique, 0x1000019e, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x1000019e, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 13 | 0x665220 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 14 | 0x665224 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 15 | 0x665224 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 16 | 0x665224 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 17 | 0x665224 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 18 | 0x665224 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x665224 | (unique, 0x100001de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x665224 | (unique, 0xef00, 8) = ptradd((unique, 0x100001ce, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ce, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 21 | 0x665224 | (unique, 0x48b00, 8) = ptradd((unique, 0x100001de, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x48b00, 8) | (unique, 0x100001de, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 22 | 0x665224 | (unique, 0x100001fe, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001fe, 8) | (unique, 0xef00, 8) | inferred |
| 23 | 0x665224 | (unique, 0x10000206, 8) = cast((unique, 0x48b00, 8)) | (unique, 0x10000206, 8) | (unique, 0x48b00, 8) | inferred |
| 24 | 0x665228 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x665228 | (unique, 0x1000008d, 8) = (unique, 0x48a00, 8) + (const, 0x4, 8) | (unique, 0x1000008d, 8) | (unique, 0x48a00, 8), (const, 0x4, 8) | exact |
| 26 | 0x665228 | (unique, 0x10000095, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x10000095, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 27 | 0x665228 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (unique, 0x1000008d, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (unique, 0x1000008d, 8) | exact |
| 28 | 0x665228 | (unique, 0x1000020e, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000095, 8) | inferred |
| 29 | 0x665228 | (unique, 0xe300, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xe300, 8) | (unique, 0x10000216, 8) | inferred |
| 30 | 0x66522c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 31 | 0x66522c | if ((unique, 0x31500, 1)) goto (ram, 0x66523c, 1) |  | (ram, 0x66523c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x665230 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x665230 | (unique, 0x100000ad, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x100000ad, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 34 | 0x665230 | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (unique, 0x48e00, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (unique, 0x48e00, 8) | exact |
| 35 | 0x665230 | (unique, 0x1000024e, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100000ad, 8) | inferred |
| 36 | 0x665230 | (unique, 0xe300, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xe300, 8) | (unique, 0x10000256, 8) | inferred |
| 37 | 0x665240 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 38 | 0x665240 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 39 | 0x665240 | (register, 0x40d8, 8) = ptradd((unique, 0x100000cd, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x100000cd, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 40 | 0x665244 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x665244 | if ((unique, 0x31400, 1)) goto (ram, 0x665258, 1) |  | (ram, 0x665258, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x66524c | (register, 0x4000, 8) = (ram, 0x32db30, 8)((unique, 0x1000021e, 8)) | (register, 0x4000, 8) | (ram, 0x32db30, 8), (unique, 0x1000021e, 8) | inferred |
| 43 | 0x66524c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4) | inferred |
| 44 | 0x66524c | (unique, 0x1000021e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x665254 | *((register, 0x40d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | exact |
| 46 | 0x665258 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x665258 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 48 | 0x66525c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x66525c | (unique, 0x100000e5, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 50 | 0x66525c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x66525c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ed, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 52 | 0x665264 | (ram, 0x664ab8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000226, 8)) |  | (ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 53 | 0x665264 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4) | inferred |
| 54 | 0x665264 | (unique, 0x10000226, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000226, 8) | (register, 0x4010, 8) | inferred |
| 55 | 0x665268 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 56 | 0x665268 | (unique, 0x100000fd, 8) = (unique, 0x48a00, 8) + (const, 0x4, 8) | (unique, 0x100000fd, 8) | (unique, 0x48a00, 8), (const, 0x4, 8) | exact |
| 57 | 0x665268 | (unique, 0x10000105, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x10000105, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 58 | 0x665268 | (unique, 0x10000236, 8) = (unique, 0x1000022e, 8) + (unique, 0x100000fd, 8) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (unique, 0x100000fd, 8) | exact |
| 59 | 0x665268 | (unique, 0x1000022e, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000105, 8) | inferred |
| 60 | 0x665268 | (unique, 0xe300, 8) = cast((unique, 0x10000236, 8)) | (unique, 0xe300, 8) | (unique, 0x10000236, 8) | inferred |
| 61 | 0x66526c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x66526c | (unique, 0x1000011d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x1000011d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 63 | 0x66526c | (unique, 0x10000246, 8) = (unique, 0x1000023e, 8) + (unique, 0x48e00, 8) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (unique, 0x48e00, 8) | exact |
| 64 | 0x66526c | (unique, 0x1000023e, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000011d, 8) | inferred |
| 65 | 0x66526c | (unique, 0xe300, 8) = cast((unique, 0x10000246, 8)) | (unique, 0xe300, 8) | (unique, 0x10000246, 8) | inferred |
| 66 | 0x665270 | (unique, 0x10000195, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x10000195, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 67 | 0x665270 | if ((unique, 0x10000195, 1)) goto (ram, 0x6652a4, 1) |  | (ram, 0x6652a4, 1), (unique, 0x10000195, 1) | inferred |
| 68 | 0x665270 | (unique, 0x10000196, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000196, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 69 | 0x665270 | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 70 | 0x665278 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 71 | 0x665278 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 72 | 0x665278 | (register, 0x40d0, 8) = ptradd((unique, 0x1000013d, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (unique, 0x1000013d, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 73 | 0x66527c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x66527c | if ((unique, 0x31400, 1)) goto (ram, 0x665290, 1) |  | (ram, 0x665290, 1), (unique, 0x31400, 1) | inferred |
| 75 | 0x665284 | (register, 0x4000, 8) = (ram, 0x32db30, 8)((unique, 0x1000025e, 8)) | (register, 0x4000, 8) | (ram, 0x32db30, 8), (unique, 0x1000025e, 8) | inferred |
| 76 | 0x665284 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000196, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000196, 8), (const, 0x79, 4) | inferred |
| 77 | 0x665284 | (unique, 0x1000025e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x66528c | *((register, 0x40d0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8) | exact |
| 79 | 0x665290 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x665290 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 81 | 0x665294 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x665294 | (unique, 0x1000015d, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 83 | 0x665294 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 84 | 0x665294 | (unique, 0xc200, 8) = ptradd((unique, 0x10000165, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 85 | 0x66529c | (ram, 0x664ab8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000266, 8)) |  | (ram, 0x664ab8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 86 | 0x66529c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x89, 4) | inferred |
| 87 | 0x66529c | (unique, 0x10000266, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000266, 8) | (register, 0x4010, 8) | inferred |
| 88 | 0x6652a0 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 89 | 0x6652a0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | inferred |
| 90 | 0x6652a0 | (unique, 0x1000017d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x1000017d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 91 | 0x6652a0 | (unique, 0x10000276, 8) = (unique, 0x1000026e, 8) + (unique, 0x48e00, 8) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (unique, 0x48e00, 8) | exact |
| 92 | 0x6652a0 | (unique, 0x1000026e, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000017d, 8) | inferred |
| 93 | 0x6652a0 | (unique, 0xe300, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xe300, 8) | (unique, 0x10000276, 8) | inferred |
| 94 | 0x6652a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6652a4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 96 | 0x6652a4 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000196, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 97 | 0x6652a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 98 | 0x6652a8 | (register, 0x4048, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffda, 8) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffda, 8) | exact |
| 99 | 0x6652ac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 100 | 0x6652b4 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x6652b4 | if ((unique, 0x2400, 1)) goto (ram, 0x665220, 1) |  | (ram, 0x665220, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x6652d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6651dc\n0x66520c"]
    BB1["Block 1\n0x665210\n0x66521c"]
    BB2["Block 2\n0x665220\n0x66522c"]
    BB3["Block 3\n0x66523c\n0x665244"]
    BB4["Block 4\n0x665248\n0x665254"]
    BB5["Block 5\n0x665258\n0x665270"]
    BB6["Block 6\n0x665230\n0x665234"]
    BB7["Block 7\n0x665270\n0x665270"]
    BB8["Block 8\n0x665274\n0x66527c"]
    BB9["Block 9\n0x665280\n0x66528c"]
    BB10["Block 10\n0x665290\n0x6652a0"]
    BB11["Block 11\n0x6652a4\n0x6652b4"]
    BB12["Block 12\n0x6652b8\n0x6652d0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6651dc | 0x66520c | 0 | 2 |
| 1 | 0x665210 | 0x66521c | 1 | 1 |
| 2 | 0x665220 | 0x66522c | 2 | 2 |
| 3 | 0x66523c | 0x665244 | 1 | 2 |
| 4 | 0x665248 | 0x665254 | 1 | 1 |
| 5 | 0x665258 | 0x665270 | 2 | 1 |
| 6 | 0x665230 | 0x665234 | 1 | 1 |
| 7 | 0x665270 | 0x665270 | 2 | 2 |
| 8 | 0x665274 | 0x66527c | 1 | 2 |
| 9 | 0x665280 | 0x66528c | 1 | 1 |
| 10 | 0x665290 | 0x6652a0 | 2 | 1 |
| 11 | 0x6652a4 | 0x6652b4 | 2 | 2 |
| 12 | 0x6652b8 | 0x6652d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6651dc\n0x66520f"]
    BB1["Block 1\n0x665210\n0x66521f"]
    BB2["Block 2\n0x665220\n0x66522f"]
    BB3["Block 3\n0x665230\n0x665237"]
    BB4["Block 4\n0x665238\n0x66523b"]
    BB5["Block 5\n0x66523c\n0x665247"]
    BB6["Block 6\n0x665248\n0x665257"]
    BB7["Block 7\n0x665258\n0x665273"]
    BB8["Block 8\n0x665274\n0x66527f"]
    BB9["Block 9\n0x665280\n0x66528f"]
    BB10["Block 10\n0x665290\n0x6652a3"]
    BB11["Block 11\n0x6652a4\n0x6652b7"]
    BB12["Block 12\n0x6652b8\n0x6652d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6651dc | 0x66520f | 13 |
| 1 | 0x665210 | 0x66521f | 4 |
| 2 | 0x665220 | 0x66522f | 4 |
| 3 | 0x665230 | 0x665237 | 2 |
| 4 | 0x665238 | 0x66523b | 1 |
| 5 | 0x66523c | 0x665247 | 3 |
| 6 | 0x665248 | 0x665257 | 4 |
| 7 | 0x665258 | 0x665273 | 7 |
| 8 | 0x665274 | 0x66527f | 3 |
| 9 | 0x665280 | 0x66528f | 4 |
| 10 | 0x665290 | 0x6652a3 | 5 |
| 11 | 0x6652a4 | 0x6652b7 | 5 |
| 12 | 0x6652b8 | 0x6652d3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db30, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (ram, 0x664ab8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32db30, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| call_arg | callee: (ram, 0x664ab8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    finish_pass_gather["finish_pass_gather"]
    jpeg_alloc_huff_table_callee["jpeg_alloc_huff_table"]
    finish_pass_gather -->|"call"| jpeg_alloc_huff_table_callee
    jpeg_gen_optimal_table_callee["jpeg_gen_optimal_table"]
    finish_pass_gather -->|"call"| jpeg_gen_optimal_table_callee
    jpeg_alloc_huff_table_callee["jpeg_alloc_huff_table"]
    finish_pass_gather -->|"call"| jpeg_alloc_huff_table_callee
    jpeg_gen_optimal_table_callee["jpeg_gen_optimal_table"]
    finish_pass_gather -->|"call"| jpeg_gen_optimal_table_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_alloc_huff_table` | `—` | `0x32db30` | `0x66524c` | No | Yes | jpeg_alloc_huff_table |
| `jpeg_gen_optimal_table` | `—` | `0x664ab8` | `0x665264` | No | No |  |
| `jpeg_alloc_huff_table` | `—` | `0x32db30` | `0x665284` | No | Yes | jpeg_alloc_huff_table |
| `jpeg_gen_optimal_table` | `—` | `0x664ab8` | `0x66529c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b880` | — | — | INDIRECTION | No | Yes |
| `0x8dd268` | — | — | DATA | No | Yes |
| `0x664e44` | start_pass_huff | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | finish_pass_gather | — | WRITE | Yes | Yes |
