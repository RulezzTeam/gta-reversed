# Function: `alloc_barray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6726f4` |
| **Signature** | `JBLOCKARRAY alloc_barray(j_common_ptr cinfo, int pool_id, JDIMENSION blocksperrow, JDIMENSION numrows)` |
| **Return Type** | `typedef JBLOCKARRAY JBLOCKROW *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6726f4` .. `0x672813` |

## Function Metadata

**Comment:**

JMEMMGR.C:443
DWARF DIE: cacc00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6726f4
 * Signature: JBLOCKARRAY alloc_barray(j_common_ptr cinfo, int pool_id, JDIMENSION blocksperrow, JDIMENSION numrows)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: alloc_small @ 0x672300 | (global)
 * CALLEE: alloc_large @ 0x6724c0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: ulong | ulong
 * TYPE: typedef JBLOCKARRAY JBLOCKROW * | typedef JBLOCKARRAY JBLOCKROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: int | int
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 */

/* JMEMMGR.C:443
   DWARF DIE: cacc00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JBLOCKARRAY alloc_barray(j_common_ptr cinfo,int pool_id,JDIMENSION blocksperrow,JDIMENSION numrows)

{
  uint uVar1;
  ulong uVar2;
  JBLOCKARRAY ppaJVar3;
  JBLOCKROW paJVar4;
  ulong uVar5;
  int iVar6;
  jpeg_memory_mgr *pjVar7;
  uint uVar8;
  uint uVar9;
  JDIMENSION JVar10;
  
                    /* Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: long ltemp@[???]
                       Unresolved local var: JDIMENSION rowsperchunk@[???]
                       Unresolved local var: JDIMENSION currow@[???]
                       Unresolved local var: JDIMENSION i@[???]
                       Unresolved local var: JBLOCKARRAY result@[???]
                       Unresolved local var: JBLOCKROW workspace@[???] */
  uVar5 = (ulong)blocksperrow;
  pjVar7 = cinfo->mem;
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar2 = 0x3b9ac9e8 / (uVar5 * 0x80);
  }
  if (0x773593 < blocksperrow) {
    cinfo->err->msg_code = 0x46;
    (*cinfo->err->error_exit)(cinfo);
  }
  JVar10 = (JDIMENSION)uVar2;
  if (numrows <= uVar2) {
    JVar10 = numrows;
  }
  *(JDIMENSION *)&pjVar7[1].access_virt_sarray = JVar10;
  ppaJVar3 = alloc_small(cinfo,pool_id,(ulong)numrows << 3);
  if (numrows != 0) {
    uVar8 = 0;
    do {
      uVar1 = JVar10;
      if (numrows - uVar8 <= JVar10) {
        uVar1 = numrows - uVar8;
      }
      paJVar4 = alloc_large(cinfo,pool_id,uVar5 * 0x80 * (ulong)uVar1);
      if (uVar1 != 0) {
        uVar9 = ~numrows + uVar8;
        if (uVar9 <= ~JVar10) {
          uVar9 = ~JVar10;
        }
        iVar6 = uVar9 + 1;
        uVar9 = uVar8;
        do {
          uVar8 = uVar9 + 1;
          ppaJVar3[uVar9] = paJVar4;
          iVar6 = iVar6 + 1;
          paJVar4 = paJVar4 + uVar5;
          uVar9 = uVar8;
        } while (iVar6 != 0);
      }
      JVar10 = uVar1;
    } while (uVar8 < numrows);
  }
  return ppaJVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6726f4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6726f4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x672714` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x672714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x672720` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 8), (const, 0x80, 8)` | Integer multiplication |
| 5 | `0x672738` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x773593, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 6 | `0x67273c` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x67273c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x67273c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x67273c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0x3b9ac9e8, 8), (register, 0x40b8, 8)` | Unsigned integer division |
| 10 | `0x67273c` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x672740` | **CBRANCH** | `` | `(ram, 0x672760, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x672744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 13 | `0x672744` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x672750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 15 | `0x672750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x672754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 17 | `0x672754` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x672758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 19 | `0x672758` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x67275c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x672764` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4018, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x672768` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x672768` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x672768` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x672768` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 26 | `0x672768` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 27 | `0x67276c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4018, 8), (const, 0x3, 8)` | Left bit shift |
| 28 | `0x672778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 29 | `0x672778` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x672778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x672778` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x67277c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 33 | `0x672784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x672784` | **CBRANCH** | `` | `(ram, 0x6727f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x672788` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x67278c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 37 | `0x67278c` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 38 | `0x672790` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 39 | `0x672790` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x672790` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x672794` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x40d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x672798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x672798` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x672798` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x672798` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 46 | `0x672798` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 47 | `0x67279c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8)` | Integer multiplication |
| 48 | `0x6727a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 49 | `0x6727ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6727ac` | **CBRANCH** | `` | `(ram, 0x6727e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6727b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x56300, 4), (register, 0x40c8, 4)` | Integer addition |
| 52 | `0x6727b4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40d8, 4)` | Bitwise NOT (one's complement) |
| 53 | `0x6727bc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (unique, 0x56300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 54 | `0x6727bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6727bc` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x40d8, 4)` | Bitwise NOT (one's complement) |
| 56 | `0x6727bc` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6727c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3cc00, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x6727c0` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 59 | `0x6727c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x6727c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6727c4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6727c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6727c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6727c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 65 | `0x6727c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6727cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x6727d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6727d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x6727d8` | **CBRANCH** | `` | `(ram, 0x6727c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6727d8` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 71 | `0x6727e4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 72 | `0x6727e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6727f0` | **CBRANCH** | `` | `(ram, 0x672790, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6727f0` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 75 | `0x6727f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x672810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 128 | 629 | 501 |
| uVar1 | (unique, 0x10000072, 4) | ? | — | 313 | 624 | 311 |
| uVar1 | (unique, 0x10000076, 4) | ? | — | 313 | 625 | 312 |
| cinfo | (register, 0x4000, 8) | ? | — | 83 | 616 | 533 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 85 | 487 | 402 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 64 | 330 | 266 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 67 | 330 | 263 |
| ppaJVar3 | (register, 0x4000, 8) | ? | — | 105 | 619 | 514 |
| blocksperrow | (register, 0x4010, 4) | ? | — | 55 | 249 | 194 |
| paJVar4 | (unique, 0x24100, 8) | ? | — | 398 | 620 | 222 |
| paJVar4 | (register, 0x4000, 8) | ? | — | 179 | 620 | 441 |
| paJVar4 | (register, 0x4000, 8) | ? | — | 133 | 398 | 265 |
| pool_id | (register, 0x4008, 4) | ? | — | 105 | 133 | 28 |
| uVar5 | (register, 0x4010, 8) | ? | — | 45 | 620 | 575 |
| numrows | (register, 0x4018, 4) | ? | — | 107 | 627 | 520 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 163 | 537 | 374 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 183 | 537 | 354 |
| iVar6 | (register, 0x4040, 4) | ? | — | 183 | 537 | 354 |
| pjVar7 | (register, 0x40b0, 8) | ? | — | 42 | 617 | 575 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 170 | 631 | 461 |
| uVar8 | (register, 0x4048, 4) | ? | — | 198 | 540 | 342 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 113 | 630 | 517 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 524 | 525 | 1 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 139 | 317 | 178 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 163 | 317 | 154 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 158 | 317 | 159 |
| uVar9 | (unique, 0x1000008a, 4) | ? | — | 526 | 630 | 104 |
| uVar9 | (unique, 0x1000008e, 4) | ? | — | 526 | 631 | 105 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 170 | 526 | 356 |
| JVar10 | (unique, 0x3b200, 4) | ? | — | 103 | 628 | 525 |
| JVar10 | (unique, 0x1000007a, 4) | ? | — | 316 | 626 | 310 |
| JVar10 | (unique, 0x1000007e, 4) | ? | — | 316 | 627 | 311 |
| JVar10 | (unique, 0x10000082, 4) | ? | — | 521 | 628 | 107 |
| JVar10 | (unique, 0x10000086, 4) | ? | — | 521 | 629 | 108 |
| JVar10 | (register, 0x40d8, 4) | ? | — | 115 | 624 | 509 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| blocksperrow | typedef JDIMENSION uint | 1 |
| pool_id | int | 1 |
| numrows | typedef JDIMENSION uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |
| ppaJVar3 | typedef JBLOCKARRAY JBLOCKROW * | (register, 0x4000, 8) |
| paJVar4 | typedef JBLOCKROW JBLOCK * | (register, 0x4000, 8) |
| paJVar4 | typedef JBLOCKROW JBLOCK * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x672798 | INT_ZEXT@0x672798, INT_NOTEQUAL@0x6727ac, COPY@0x6727f0 |
| uVar2 | (unique, 0x82f00, 8) | 0x67273c | INT_LESSEQUAL@0x672764, SUBPIECE@0x672768 |
| paJVar4 | (register, 0x4000, 8) | 0x6727c4 | STORE@0x6727c8, PTRADD@0x6727d0 |
| iVar6 | (register, 0x4040, 4) | 0x6727c4 | INT_ADD@0x6727cc |
| uVar8 | (register, 0x4048, 4) | 0x6727e4 | MULTIEQUAL@0x672790, INT_LESS@0x6727e4 |
| uVar8 | (register, 0x40c8, 4) | 0x672790 | INT_SUB@0x672790, INT_ADD@0x6727b0, COPY@0x6727c0, MULTIEQUAL@0x6727e4 |
| uVar9 | (unique, 0x3cc00, 4) | 0x6727bc | INT_ADD@0x6727c0 |
| uVar9 | (register, 0x40c8, 4) | 0x6727c4 | INT_ADD@0x6727c4, INT_ZEXT@0x6727c8 |
| JVar10 | (unique, 0x3b200, 4) | 0x672768 | STORE@0x672778, COPY@0x67278c |
| JVar10 | (register, 0x40d8, 4) | 0x672790 | INT_LESSEQUAL@0x672794, COPY@0x672798, INT_NEGATE@0x6727b4, INT_NEGATE@0x6727bc |

### SSA Def-Use Graph

Nodes: 35 | Edges: 97

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6726f4 | — |
| block_1 | BlockNode | B1 | 0x67273c | — |
| block_2 | BlockNode | B2 | 0x67273c | — |
| block_3 | BlockNode | B3 | 0x672744 | — |
| block_4 | BlockNode | B4 | 0x672760 | — |
| block_5 | BlockNode | B5 | 0x672768 | — |
| block_6 | BlockNode | B6 | 0x672768 | — |
| block_7 | BlockNode | B7 | 0x672788 | — |
| block_8 | BlockNode | B8 | 0x672790 | — |
| block_9 | BlockNode | B9 | 0x672798 | — |
| block_10 | BlockNode | B10 | 0x672798 | — |
| block_11 | BlockNode | B11 | 0x6727b0 | — |
| block_12 | BlockNode | B12 | 0x6727bc | — |
| block_13 | BlockNode | B13 | 0x6727bc | — |
| block_14 | BlockNode | B14 | 0x6727c4 | — |
| block_15 | BlockNode | B15 | 0x6727e4 | — |
| block_16 | BlockNode | B16 | 0x6727f4 | — |
| stmt_0 | StmtNode | assignment | 0x6726f4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6726f4 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | load | 0x672714 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x672714 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x672720 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 8), (const, 0x80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x672738 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x773593, 4), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67273c | 6 |
| expr_13 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67273c | 7 |
| expr_15 | ExprNode | (unique, 0x83000, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x67273c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x67273c | 9 |
| expr_19 | ExprNode | (unique, 0x82f00, 8) (const, 0x3b9ac9e8, 8), (register, 0x40b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67273c | 10 |
| expr_21 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x672740 | 11 |
| expr_23 | ExprNode | None (ram, 0x672760, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | load | 0x672744 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x672744 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x672750 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x672750 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x672754 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x672754 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x672758 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x672758 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x67275c | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x672764 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (register, 0x4018, 8), (unique, 0x82f00, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x672768 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x672768 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x672768 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x672768 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 4) (register, 0x40c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x672768 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 4) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67276c | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | store | 0x672778 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x672778 | 29 |
| expr_59 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x672778 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x672778 | 31 |
| expr_63 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x67277c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x672784 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x672784 | 34 |
| expr_69 | ExprNode | None (ram, 0x6727f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x672788 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67278c | 36 |
| expr_73 | ExprNode | (unique, 0x56300, 4) (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67278c | 37 |
| expr_75 | ExprNode | (unique, 0x10000082, 4) (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x672790 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x40c8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x672790 | 39 |
| expr_79 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000082, 4), (unique, 0x10000086, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x672790 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x672794 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x40d8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x672798 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x672798 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x672798 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000072, 4), (unique, 0x10000076, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x672798 | 45 |
| expr_91 | ExprNode | (unique, 0x10000072, 4) (register, 0x40d8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x672798 | 46 |
| expr_93 | ExprNode | (unique, 0x10000076, 4) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67279c | 47 |
| expr_95 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (register, 0x40d0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6727a8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x6727ac | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6727ac | 50 |
| expr_101 | ExprNode | None (ram, 0x6727e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6727b0 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x56300, 4), (register, 0x40c8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6727b4 | 52 |
| expr_105 | ExprNode | (unique, 0x56300, 4) (register, 0x40d8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6727bc | 53 |
| expr_107 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 4), (unique, 0x56300, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6727bc | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6727bc | 55 |
| expr_111 | ExprNode | (unique, 0x3cc00, 4) (register, 0x40d8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6727bc | 56 |
| expr_113 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6727c0 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3cc00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6727c0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000008a, 4) (register, 0x40c8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6727c4 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6727c4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6727c4 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6727c4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6727c8 | 63 |
| expr_127 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6727c8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6727c8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6727cc | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6727d0 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x6727d8 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6727d8 | 69 |
| expr_139 | ExprNode | None (ram, 0x6727c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6727d8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6727e4 | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4018, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6727e4 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6727f0 | 73 |
| expr_147 | ExprNode | None (ram, 0x672790, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6727f0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000086, 4) (unique, 0x3b200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6727f4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x672810 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6726f4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6726f4 | (register, 0x4018, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x672714 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x672714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x672720 | (register, 0x40b8, 8) = int_mult((register, 0x4010, 8), (const, 0x80, 8)) | (register, 0x40b8, 8) | (register, 0x4010, 8), (const, 0x80, 8) | inferred |
| 5 | 0x672738 | (register, 0x105, 1) = int_less((const, 0x773593, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x773593, 4), (register, 0x4010, 4) | inferred |
| 6 | 0x67273c | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x67273c | (unique, 0x83000, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x67273c | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 9 | 0x67273c | (unique, 0x82f00, 8) = int_div((const, 0x3b9ac9e8, 8), (register, 0x40b8, 8)) | (unique, 0x82f00, 8) | (const, 0x3b9ac9e8, 8), (register, 0x40b8, 8) | inferred |
| 10 | 0x67273c | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 11 | 0x672740 | if ((register, 0x105, 1)) goto (ram, 0x672760, 1) |  | (ram, 0x672760, 1), (register, 0x105, 1) | inferred |
| 12 | 0x672744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 13 | 0x672744 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x672750 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 15 | 0x672750 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 16 | 0x672754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 17 | 0x672754 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x672758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 19 | 0x672758 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x67275c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x672764 | (register, 0x105, 1) = int_lessequal((register, 0x4018, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x4018, 8), (unique, 0x82f00, 8) | inferred |
| 22 | 0x672768 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 23 | 0x672768 | (unique, 0x3b200, 4) = phi((unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | inferred |
| 24 | 0x672768 | (register, 0x40c0, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 25 | 0x672768 | (unique, 0x1000007a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000007a, 4) | (register, 0x40c0, 4) | inferred |
| 26 | 0x672768 | (unique, 0x1000007e, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000007e, 4) | (register, 0x4018, 4) | inferred |
| 27 | 0x67276c | (register, 0x4010, 8) = int_left((register, 0x4018, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4018, 8), (const, 0x3, 8) | inferred |
| 28 | 0x672778 | *((unique, 0x10000092, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x3b200, 4) | exact |
| 29 | 0x672778 | (unique, 0x10000041, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000041, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 30 | 0x672778 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x38, 8) | inferred |
| 31 | 0x672778 | (unique, 0x10000092, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000092, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x67277c | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 33 | 0x672784 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 34 | 0x672784 | if ((unique, 0x31500, 1)) goto (ram, 0x6727f4, 1) |  | (ram, 0x6727f4, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x672788 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x67278c | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 37 | 0x67278c | (unique, 0x10000082, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000082, 4) | (unique, 0x3b200, 4) | inferred |
| 38 | 0x672790 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x40c8, 4) | exact |
| 39 | 0x672790 | (register, 0x40d8, 4) = phi((unique, 0x10000082, 4), (unique, 0x10000086, 4)) | (register, 0x40d8, 4) | (unique, 0x10000082, 4), (unique, 0x10000086, 4) | inferred |
| 40 | 0x672790 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x4048, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 41 | 0x672794 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x40d8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x40d8, 4) | inferred |
| 42 | 0x672798 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x672798 | (register, 0x40d0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x672798 | (unique, 0x3b200, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000076, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000072, 4), (unique, 0x10000076, 4) | inferred |
| 45 | 0x672798 | (unique, 0x10000072, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000072, 4) | (register, 0x40d8, 4) | inferred |
| 46 | 0x672798 | (unique, 0x10000076, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000076, 4) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x67279c | (register, 0x4010, 8) = int_mult((register, 0x40b8, 8), (register, 0x40d0, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8) | inferred |
| 48 | 0x6727a8 | (register, 0x4000, 8) = (ram, 0x6724c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 49 | 0x6727ac | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6727ac | if ((unique, 0x31500, 1)) goto (ram, 0x6727e0, 1) |  | (ram, 0x6727e0, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x6727b0 | (unique, 0x23d00, 4) = (unique, 0x56300, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (unique, 0x56300, 4), (register, 0x40c8, 4) | exact |
| 52 | 0x6727b4 | (unique, 0x56300, 4) = int_negate((register, 0x40d8, 4)) | (unique, 0x56300, 4) | (register, 0x40d8, 4) | inferred |
| 53 | 0x6727bc | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x56300, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (unique, 0x56300, 4) | inferred |
| 54 | 0x6727bc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 55 | 0x6727bc | (unique, 0x3cc00, 4) = int_negate((register, 0x40d8, 4)) | (unique, 0x3cc00, 4) | (register, 0x40d8, 4) | inferred |
| 56 | 0x6727bc | (unique, 0x3cc00, 4) = phi((unique, 0x23d00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | inferred |
| 57 | 0x6727c0 | (unique, 0x22f00, 4) = (unique, 0x3cc00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3cc00, 4), (const, 0x1, 4) | exact |
| 58 | 0x6727c0 | (unique, 0x1000008a, 4) = copy((register, 0x40c8, 4)) | (unique, 0x1000008a, 4) | (register, 0x40c8, 4) | inferred |
| 59 | 0x6727c4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 60 | 0x6727c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x6727c4 | (register, 0x40c8, 4) = phi((unique, 0x1000008a, 4), (unique, 0x1000008e, 4)) | (register, 0x40c8, 4) | (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | inferred |
| 62 | 0x6727c4 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 63 | 0x6727c8 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 64 | 0x6727c8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 65 | 0x6727c8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6727cc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 67 | 0x6727d0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x80, 8) | inferred |
| 68 | 0x6727d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x6727d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6727c4, 1) |  | (ram, 0x6727c4, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x6727d8 | (unique, 0x1000008e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000008e, 4) | (unique, 0x22f00, 4) | inferred |
| 71 | 0x6727e4 | (register, 0x105, 1) = int_less((register, 0x4048, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4018, 4) | inferred |
| 72 | 0x6727e4 | (register, 0x4048, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x6727f0 | if ((register, 0x105, 1)) goto (ram, 0x672790, 1) |  | (ram, 0x672790, 1), (register, 0x105, 1) | inferred |
| 74 | 0x6727f0 | (unique, 0x10000086, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000086, 4) | (unique, 0x3b200, 4) | inferred |
| 75 | 0x6727f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x672810 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x6726f4\n0x67273c"]
    BB1["Block 1\n0x67273c\n0x67273c"]
    BB2["Block 2\n0x67273c\n0x672740"]
    BB3["Block 3\n0x672744\n0x67275c"]
    BB4["Block 4\n0x672760\n0x672768"]
    BB5["Block 5\n0x672768\n0x672768"]
    BB6["Block 6\n0x672768\n0x672784"]
    BB7["Block 7\n0x672788\n0x67278c"]
    BB8["Block 8\n0x672790\n0x672798"]
    BB9["Block 9\n0x672798\n0x672798"]
    BB10["Block 10\n0x672798\n0x6727ac"]
    BB11["Block 11\n0x6727b0\n0x6727bc"]
    BB12["Block 12\n0x6727bc\n0x6727bc"]
    BB13["Block 13\n0x6727bc\n0x6727c0"]
    BB14["Block 14\n0x6727c4\n0x6727d8"]
    BB15["Block 15\n0x6727e4\n0x6727f0"]
    BB16["Block 16\n0x6727f4\n0x672810"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6726f4 | 0x67273c | 0 | 2 |
| 1 | 0x67273c | 0x67273c | 1 | 1 |
| 2 | 0x67273c | 0x672740 | 2 | 2 |
| 3 | 0x672744 | 0x67275c | 1 | 1 |
| 4 | 0x672760 | 0x672768 | 2 | 2 |
| 5 | 0x672768 | 0x672768 | 1 | 1 |
| 6 | 0x672768 | 0x672784 | 2 | 2 |
| 7 | 0x672788 | 0x67278c | 1 | 1 |
| 8 | 0x672790 | 0x672798 | 2 | 2 |
| 9 | 0x672798 | 0x672798 | 1 | 1 |
| 10 | 0x672798 | 0x6727ac | 2 | 2 |
| 11 | 0x6727b0 | 0x6727bc | 1 | 2 |
| 12 | 0x6727bc | 0x6727bc | 1 | 1 |
| 13 | 0x6727bc | 0x6727c0 | 2 | 1 |
| 14 | 0x6727c4 | 0x6727d8 | 2 | 2 |
| 15 | 0x6727e4 | 0x6727f0 | 2 | 2 |
| 16 | 0x6727f4 | 0x672810 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6726f4\n0x672743"]
    BB1["Block 1\n0x672744\n0x67275f"]
    BB2["Block 2\n0x672760\n0x672787"]
    BB3["Block 3\n0x672788\n0x67278f"]
    BB4["Block 4\n0x672790\n0x6727af"]
    BB5["Block 5\n0x6727b0\n0x6727c3"]
    BB6["Block 6\n0x6727c4\n0x6727db"]
    BB7["Block 7\n0x6727dc\n0x6727df"]
    BB8["Block 8\n0x6727e0\n0x6727e3"]
    BB9["Block 9\n0x6727e4\n0x6727f3"]
    BB10["Block 10\n0x6727f4\n0x672813"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6726f4 | 0x672743 | 20 |
| 1 | 0x672744 | 0x67275f | 7 |
| 2 | 0x672760 | 0x672787 | 10 |
| 3 | 0x672788 | 0x67278f | 2 |
| 4 | 0x672790 | 0x6727af | 8 |
| 5 | 0x6727b0 | 0x6727c3 | 5 |
| 6 | 0x6727c4 | 0x6727db | 6 |
| 7 | 0x6727dc | 0x6727df | 1 |
| 8 | 0x6727e0 | 0x6727e3 | 1 |
| 9 | 0x6727e4 | 0x6727f3 | 4 |
| 10 | 0x6727f4 | 0x672813 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 10 | 11 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | blocksperrow | typedef JDIMENSION uint |
| parameter | pool_id | int |
| parameter | numrows | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| call_arg | callee: (ram, 0x672300, 8) |
| call_arg | callee: (ram, 0x6724c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alloc_barray["alloc_barray"]
    None_callee[""]
    alloc_barray --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    alloc_barray -->|"call"| alloc_small_callee
    alloc_large_callee["alloc_large"]
    alloc_barray -->|"call"| alloc_large_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67275c` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x67277c` | No | No |  |
| `alloc_large` | `—` | `0x6724c0` | `0x6727a8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcd0` | — | — | INDIRECTION | No | Yes |
| `0x8de558` | — | — | DATA | No | Yes |
| `0x672200` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alloc_barray | — | WRITE | Yes | Yes |
