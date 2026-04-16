# Function: `alloc_sarray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6725d8` |
| **Signature** | `JSAMPARRAY alloc_sarray(j_common_ptr cinfo, int pool_id, JDIMENSION samplesperrow, JDIMENSION numrows)` |
| **Return Type** | `typedef JSAMPARRAY JSAMPROW *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6725d8` .. `0x6726f3` |

## Function Metadata

**Comment:**

JMEMMGR.C:395
DWARF DIE: cacb8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6725d8
 * Signature: JSAMPARRAY alloc_sarray(j_common_ptr cinfo, int pool_id, JDIMENSION samplesperrow, JDIMENSION numrows)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: alloc_small @ 0x672300 | (global)
 * CALLEE: alloc_large @ 0x6724c0 | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JMEMMGR.C:395
   DWARF DIE: cacb8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JSAMPARRAY alloc_sarray(j_common_ptr cinfo,int pool_id,JDIMENSION samplesperrow,JDIMENSION numrows)

{
  uint uVar1;
  ulong uVar2;
  JSAMPARRAY ppJVar3;
  JSAMPROW pJVar4;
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
                       Unresolved local var: JSAMPROW workspace@[???]
                       Unresolved local var: JSAMPARRAY result@[???] */
  uVar5 = (ulong)samplesperrow;
  pjVar7 = cinfo->mem;
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar2 = 0x3b9ac9e8 / uVar5;
  }
  if (0x3b9ac9e8 < samplesperrow) {
    cinfo->err->msg_code = 0x46;
    (*cinfo->err->error_exit)(cinfo);
  }
  JVar10 = (JDIMENSION)uVar2;
  if (numrows <= uVar2) {
    JVar10 = numrows;
  }
  *(JDIMENSION *)&pjVar7[1].access_virt_sarray = JVar10;
  ppJVar3 = alloc_small(cinfo,pool_id,(ulong)numrows << 3);
  if (numrows != 0) {
    uVar8 = 0;
    do {
      uVar1 = JVar10;
      if (numrows - uVar8 <= JVar10) {
        uVar1 = numrows - uVar8;
      }
      pJVar4 = alloc_large(cinfo,pool_id,uVar1 * uVar5);
      if (uVar1 != 0) {
        uVar9 = ~numrows + uVar8;
        if (uVar9 <= ~JVar10) {
          uVar9 = ~JVar10;
        }
        iVar6 = uVar9 + 1;
        uVar9 = uVar8;
        do {
          uVar8 = uVar9 + 1;
          ppJVar3[uVar9] = pJVar4;
          iVar6 = iVar6 + 1;
          pJVar4 = pJVar4 + uVar5;
          uVar9 = uVar8;
        } while (iVar6 != 0);
      }
      JVar10 = uVar1;
    } while (uVar8 < numrows);
  }
  return ppJVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6725d8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6725d8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6725f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6725f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x672618` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b9ac9e8, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 5 | `0x67261c` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x67261c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x67261c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x67261c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0x3b9ac9e8, 8), (register, 0x4010, 8)` | Unsigned integer division |
| 9 | `0x67261c` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x672620` | **CBRANCH** | `` | `(ram, 0x672640, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x672624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 12 | `0x672624` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x672630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 14 | `0x672630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x672634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 16 | `0x672634` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 18 | `0x672638` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67263c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x672644` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4018, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x672648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x672648` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x672648` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x672648` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 25 | `0x672648` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 26 | `0x67264c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4018, 8), (const, 0x3, 8)` | Left bit shift |
| 27 | `0x672658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 28 | `0x672658` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x672658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x672658` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x67265c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 32 | `0x672664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x672664` | **CBRANCH** | `` | `(ram, 0x6726d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x672668` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x67266c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 36 | `0x67266c` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 37 | `0x672670` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 38 | `0x672670` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x672670` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x672674` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x40d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x672678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x672678` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x672678` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x672678` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 45 | `0x672678` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 46 | `0x67267c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40d0, 8), (register, 0x4010, 8)` | Integer multiplication |
| 47 | `0x672688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 48 | `0x67268c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x67268c` | **CBRANCH** | `` | `(ram, 0x6726c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x672690` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x56300, 4), (register, 0x40c8, 4)` | Integer addition |
| 51 | `0x672694` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40d8, 4)` | Bitwise NOT (one's complement) |
| 52 | `0x67269c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (unique, 0x56300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x67269c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x67269c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x40d8, 4)` | Bitwise NOT (one's complement) |
| 55 | `0x67269c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6726a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3cc00, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x6726a0` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 58 | `0x6726a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x6726a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6726a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6726a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6726a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x6726a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x6726a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6726ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x6726b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6726b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x6726b8` | **CBRANCH** | `` | `(ram, 0x6726a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6726b8` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 70 | `0x6726c4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 71 | `0x6726c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6726d0` | **CBRANCH** | `` | `(ram, 0x672670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6726d0` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 74 | `0x6726d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x6726f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| samplesperrow | (register, 0x4010, 4) | ? | — | 54 | 248 | 194 |
| pool_id | (register, 0x4008, 4) | ? | — | 104 | 132 | 28 |
| numrows | (register, 0x4018, 4) | ? | — | 106 | 625 | 519 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 127 | 627 | 500 |
| uVar1 | (unique, 0x1000006a, 4) | ? | — | 312 | 622 | 310 |
| uVar1 | (unique, 0x1000006e, 4) | ? | — | 312 | 623 | 311 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 84 | 486 | 402 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 63 | 329 | 266 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 66 | 329 | 263 |
| ppJVar3 | (register, 0x4000, 8) | ? | — | 104 | 618 | 514 |
| pJVar4 | (unique, 0x24100, 8) | ? | — | 189 | 397 | 208 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 178 | 397 | 219 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 132 | 397 | 265 |
| uVar5 | (register, 0x4010, 8) | ? | — | 64 | 248 | 184 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 162 | 536 | 374 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 182 | 536 | 354 |
| iVar6 | (register, 0x4040, 4) | ? | — | 182 | 536 | 354 |
| pjVar7 | (register, 0x40b0, 8) | ? | — | 42 | 616 | 574 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 169 | 629 | 460 |
| uVar8 | (register, 0x4048, 4) | ? | — | 197 | 539 | 342 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 112 | 628 | 516 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 523 | 524 | 1 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 138 | 316 | 178 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 162 | 316 | 154 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 157 | 316 | 159 |
| uVar9 | (unique, 0x10000082, 4) | ? | — | 525 | 628 | 103 |
| uVar9 | (unique, 0x10000086, 4) | ? | — | 525 | 629 | 104 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 169 | 525 | 356 |
| JVar10 | (unique, 0x3b200, 4) | ? | — | 102 | 626 | 524 |
| JVar10 | (unique, 0x10000072, 4) | ? | — | 315 | 624 | 309 |
| JVar10 | (unique, 0x10000076, 4) | ? | — | 315 | 625 | 310 |
| JVar10 | (unique, 0x1000007a, 4) | ? | — | 520 | 626 | 106 |
| JVar10 | (unique, 0x1000007e, 4) | ? | — | 520 | 627 | 107 |
| JVar10 | (register, 0x40d8, 4) | ? | — | 114 | 622 | 508 |
| cinfo | (register, 0x4000, 8) | ? | — | 82 | 615 | 533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| samplesperrow | typedef JDIMENSION uint | 1 |
| pool_id | int | 1 |
| numrows | typedef JDIMENSION uint | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppJVar3 | typedef JSAMPARRAY JSAMPROW * | (register, 0x4000, 8) |
| pJVar4 | typedef JSAMPROW JSAMPLE * | (register, 0x4000, 8) |
| pJVar4 | typedef JSAMPROW JSAMPLE * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x672678 | INT_ZEXT@0x672678, INT_NOTEQUAL@0x67268c, COPY@0x6726d0 |
| uVar2 | (unique, 0x82f00, 8) | 0x67261c | INT_LESSEQUAL@0x672644, SUBPIECE@0x672648 |
| pJVar4 | (register, 0x4000, 8) | 0x6726a4 | STORE@0x6726a8, PTRADD@0x6726b0 |
| iVar6 | (register, 0x4040, 4) | 0x6726a4 | INT_ADD@0x6726ac |
| uVar8 | (register, 0x4048, 4) | 0x6726c4 | MULTIEQUAL@0x672670, INT_LESS@0x6726c4 |
| uVar8 | (register, 0x40c8, 4) | 0x672670 | INT_SUB@0x672670, INT_ADD@0x672690, COPY@0x6726a0, MULTIEQUAL@0x6726c4 |
| uVar9 | (unique, 0x3cc00, 4) | 0x67269c | INT_ADD@0x6726a0 |
| uVar9 | (register, 0x40c8, 4) | 0x6726a4 | INT_ADD@0x6726a4, INT_ZEXT@0x6726a8 |
| JVar10 | (unique, 0x3b200, 4) | 0x672648 | STORE@0x672658, COPY@0x67266c |
| JVar10 | (register, 0x40d8, 4) | 0x672670 | INT_LESSEQUAL@0x672674, COPY@0x672678, INT_NEGATE@0x672694, INT_NEGATE@0x67269c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 98

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6725d8 | — |
| block_1 | BlockNode | B1 | 0x67261c | — |
| block_2 | BlockNode | B2 | 0x67261c | — |
| block_3 | BlockNode | B3 | 0x672624 | — |
| block_4 | BlockNode | B4 | 0x672640 | — |
| block_5 | BlockNode | B5 | 0x672648 | — |
| block_6 | BlockNode | B6 | 0x672648 | — |
| block_7 | BlockNode | B7 | 0x672668 | — |
| block_8 | BlockNode | B8 | 0x672670 | — |
| block_9 | BlockNode | B9 | 0x672678 | — |
| block_10 | BlockNode | B10 | 0x672678 | — |
| block_11 | BlockNode | B11 | 0x672690 | — |
| block_12 | BlockNode | B12 | 0x67269c | — |
| block_13 | BlockNode | B13 | 0x67269c | — |
| block_14 | BlockNode | B14 | 0x6726a4 | — |
| block_15 | BlockNode | B15 | 0x6726c4 | — |
| block_16 | BlockNode | B16 | 0x6726d4 | — |
| stmt_0 | StmtNode | assignment | 0x6725d8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6725d8 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6725f8 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6725f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x672618 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x3b9ac9e8, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67261c | 5 |
| expr_11 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67261c | 6 |
| expr_13 | ExprNode | (unique, 0x83000, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x67261c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x67261c | 8 |
| expr_17 | ExprNode | (unique, 0x82f00, 8) (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67261c | 9 |
| expr_19 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x672620 | 10 |
| expr_21 | ExprNode | None (ram, 0x672640, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | load | 0x672624 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x672624 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x672630 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x672630 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x672634 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x672634 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x672638 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x672638 | 18 |
| expr_37 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x67263c | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x672644 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (register, 0x4018, 8), (unique, 0x82f00, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x672648 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x672648 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000072, 4), (unique, 0x10000076, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x672648 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x672648 | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 4) (register, 0x40c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x672648 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 4) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67264c | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | store | 0x672658 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x672658 | 28 |
| expr_57 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x672658 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x672658 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x67265c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x672664 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x672664 | 33 |
| expr_67 | ExprNode | None (ram, 0x6726d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x672668 | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67266c | 35 |
| expr_71 | ExprNode | (unique, 0x56300, 4) (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67266c | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x672670 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x40c8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x672670 | 38 |
| expr_77 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x672670 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x672674 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x40d8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x672678 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x672678 | 42 |
| expr_85 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x672678 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006a, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x672678 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006a, 4) (register, 0x40d8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x672678 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67267c | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x40d0, 8), (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | call | 0x672688 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x67268c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x67268c | 49 |
| expr_99 | ExprNode | None (ram, 0x6726c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x672690 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x56300, 4), (register, 0x40c8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x672694 | 51 |
| expr_103 | ExprNode | (unique, 0x56300, 4) (register, 0x40d8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67269c | 52 |
| expr_105 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 4), (unique, 0x56300, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x67269c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67269c | 54 |
| expr_109 | ExprNode | (unique, 0x3cc00, 4) (register, 0x40d8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67269c | 55 |
| expr_111 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6726a0 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3cc00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6726a0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000082, 4) (register, 0x40c8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6726a4 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6726a4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6726a4 | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000082, 4), (unique, 0x10000086, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6726a4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6726a8 | 62 |
| expr_125 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6726a8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6726a8 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6726ac | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6726b0 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x6726b8 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6726b8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6726a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6726b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000086, 4) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6726c4 | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4018, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6726c4 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6726d0 | 72 |
| expr_145 | ExprNode | None (ram, 0x672670, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6726d0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6726d4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6726f0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6725d8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6725d8 | (register, 0x4018, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x6725f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6725f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x672618 | (register, 0x105, 1) = int_less((const, 0x3b9ac9e8, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x3b9ac9e8, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x67261c | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x67261c | (unique, 0x83000, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x67261c | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 8 | 0x67261c | (unique, 0x82f00, 8) = int_div((const, 0x3b9ac9e8, 8), (register, 0x4010, 8)) | (unique, 0x82f00, 8) | (const, 0x3b9ac9e8, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x67261c | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 10 | 0x672620 | if ((register, 0x105, 1)) goto (ram, 0x672640, 1) |  | (ram, 0x672640, 1), (register, 0x105, 1) | inferred |
| 11 | 0x672624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 12 | 0x672624 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x672630 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 14 | 0x672630 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x672634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 16 | 0x672634 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x672638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 18 | 0x672638 | (unique, 0x10000062, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x67263c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x672644 | (register, 0x105, 1) = int_lessequal((register, 0x4018, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x4018, 8), (unique, 0x82f00, 8) | inferred |
| 21 | 0x672648 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x672648 | (unique, 0x3b200, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000076, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000072, 4), (unique, 0x10000076, 4) | inferred |
| 23 | 0x672648 | (register, 0x40c0, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 24 | 0x672648 | (unique, 0x10000072, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000072, 4) | (register, 0x40c0, 4) | inferred |
| 25 | 0x672648 | (unique, 0x10000076, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000076, 4) | (register, 0x4018, 4) | inferred |
| 26 | 0x67264c | (register, 0x4010, 8) = int_left((register, 0x4018, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4018, 8), (const, 0x3, 8) | inferred |
| 27 | 0x672658 | *((unique, 0x1000008a, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x3b200, 4) | exact |
| 28 | 0x672658 | (unique, 0x10000041, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000041, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 29 | 0x672658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x38, 8) | inferred |
| 30 | 0x672658 | (unique, 0x1000008a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x67265c | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 32 | 0x672664 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 33 | 0x672664 | if ((unique, 0x31500, 1)) goto (ram, 0x6726d4, 1) |  | (ram, 0x6726d4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x672668 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x67266c | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 36 | 0x67266c | (unique, 0x1000007a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000007a, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x672670 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x40c8, 4) | exact |
| 38 | 0x672670 | (register, 0x40d8, 4) = phi((unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (register, 0x40d8, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | inferred |
| 39 | 0x672670 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x4048, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x672674 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x40d8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x40d8, 4) | inferred |
| 41 | 0x672678 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 42 | 0x672678 | (register, 0x40d0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x672678 | (unique, 0x3b200, 4) = phi((unique, 0x1000006a, 4), (unique, 0x1000006e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006a, 4), (unique, 0x1000006e, 4) | inferred |
| 44 | 0x672678 | (unique, 0x1000006a, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000006a, 4) | (register, 0x40d8, 4) | inferred |
| 45 | 0x672678 | (unique, 0x1000006e, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000006e, 4) | (unique, 0x79a00, 4) | inferred |
| 46 | 0x67267c | (register, 0x4010, 8) = int_mult((register, 0x40d0, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x40d0, 8), (register, 0x4010, 8) | inferred |
| 47 | 0x672688 | (register, 0x4000, 8) = (ram, 0x6724c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6724c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 48 | 0x67268c | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x67268c | if ((unique, 0x31500, 1)) goto (ram, 0x6726c0, 1) |  | (ram, 0x6726c0, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x672690 | (unique, 0x23d00, 4) = (unique, 0x56300, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (unique, 0x56300, 4), (register, 0x40c8, 4) | exact |
| 51 | 0x672694 | (unique, 0x56300, 4) = int_negate((register, 0x40d8, 4)) | (unique, 0x56300, 4) | (register, 0x40d8, 4) | inferred |
| 52 | 0x67269c | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x56300, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (unique, 0x56300, 4) | inferred |
| 53 | 0x67269c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 54 | 0x67269c | (unique, 0x3cc00, 4) = int_negate((register, 0x40d8, 4)) | (unique, 0x3cc00, 4) | (register, 0x40d8, 4) | inferred |
| 55 | 0x67269c | (unique, 0x3cc00, 4) = phi((unique, 0x23d00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | inferred |
| 56 | 0x6726a0 | (unique, 0x22f00, 4) = (unique, 0x3cc00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3cc00, 4), (const, 0x1, 4) | exact |
| 57 | 0x6726a0 | (unique, 0x10000082, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000082, 4) | (register, 0x40c8, 4) | inferred |
| 58 | 0x6726a4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 59 | 0x6726a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 60 | 0x6726a4 | (register, 0x40c8, 4) = phi((unique, 0x10000082, 4), (unique, 0x10000086, 4)) | (register, 0x40c8, 4) | (unique, 0x10000082, 4), (unique, 0x10000086, 4) | inferred |
| 61 | 0x6726a4 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x6726a8 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 63 | 0x6726a8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 64 | 0x6726a8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6726ac | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 66 | 0x6726b0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6726b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x6726b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6726a4, 1) |  | (ram, 0x6726a4, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x6726b8 | (unique, 0x10000086, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000086, 4) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x6726c4 | (register, 0x105, 1) = int_less((register, 0x4048, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4018, 4) | inferred |
| 71 | 0x6726c4 | (register, 0x4048, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x6726d0 | if ((register, 0x105, 1)) goto (ram, 0x672670, 1) |  | (ram, 0x672670, 1), (register, 0x105, 1) | inferred |
| 73 | 0x6726d0 | (unique, 0x1000007e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000007e, 4) | (unique, 0x3b200, 4) | inferred |
| 74 | 0x6726d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x6726f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6725d8\n0x67261c"]
    BB1["Block 1\n0x67261c\n0x67261c"]
    BB2["Block 2\n0x67261c\n0x672620"]
    BB3["Block 3\n0x672624\n0x67263c"]
    BB4["Block 4\n0x672640\n0x672648"]
    BB5["Block 5\n0x672648\n0x672648"]
    BB6["Block 6\n0x672648\n0x672664"]
    BB7["Block 7\n0x672668\n0x67266c"]
    BB8["Block 8\n0x672670\n0x672678"]
    BB9["Block 9\n0x672678\n0x672678"]
    BB10["Block 10\n0x672678\n0x67268c"]
    BB11["Block 11\n0x672690\n0x67269c"]
    BB12["Block 12\n0x67269c\n0x67269c"]
    BB13["Block 13\n0x67269c\n0x6726a0"]
    BB14["Block 14\n0x6726a4\n0x6726b8"]
    BB15["Block 15\n0x6726c4\n0x6726d0"]
    BB16["Block 16\n0x6726d4\n0x6726f0"]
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
| 0 | 0x6725d8 | 0x67261c | 0 | 2 |
| 1 | 0x67261c | 0x67261c | 1 | 1 |
| 2 | 0x67261c | 0x672620 | 2 | 2 |
| 3 | 0x672624 | 0x67263c | 1 | 1 |
| 4 | 0x672640 | 0x672648 | 2 | 2 |
| 5 | 0x672648 | 0x672648 | 1 | 1 |
| 6 | 0x672648 | 0x672664 | 2 | 2 |
| 7 | 0x672668 | 0x67266c | 1 | 1 |
| 8 | 0x672670 | 0x672678 | 2 | 2 |
| 9 | 0x672678 | 0x672678 | 1 | 1 |
| 10 | 0x672678 | 0x67268c | 2 | 2 |
| 11 | 0x672690 | 0x67269c | 1 | 2 |
| 12 | 0x67269c | 0x67269c | 1 | 1 |
| 13 | 0x67269c | 0x6726a0 | 2 | 1 |
| 14 | 0x6726a4 | 0x6726b8 | 2 | 2 |
| 15 | 0x6726c4 | 0x6726d0 | 2 | 2 |
| 16 | 0x6726d4 | 0x6726f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6725d8\n0x672623"]
    BB1["Block 1\n0x672624\n0x67263f"]
    BB2["Block 2\n0x672640\n0x672667"]
    BB3["Block 3\n0x672668\n0x67266f"]
    BB4["Block 4\n0x672670\n0x67268f"]
    BB5["Block 5\n0x672690\n0x6726a3"]
    BB6["Block 6\n0x6726a4\n0x6726bb"]
    BB7["Block 7\n0x6726bc\n0x6726bf"]
    BB8["Block 8\n0x6726c0\n0x6726c3"]
    BB9["Block 9\n0x6726c4\n0x6726d3"]
    BB10["Block 10\n0x6726d4\n0x6726f3"]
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
| 0 | 0x6725d8 | 0x672623 | 19 |
| 1 | 0x672624 | 0x67263f | 7 |
| 2 | 0x672640 | 0x672667 | 10 |
| 3 | 0x672668 | 0x67266f | 2 |
| 4 | 0x672670 | 0x67268f | 8 |
| 5 | 0x672690 | 0x6726a3 | 5 |
| 6 | 0x6726a4 | 0x6726bb | 6 |
| 7 | 0x6726bc | 0x6726bf | 1 |
| 8 | 0x6726c0 | 0x6726c3 | 1 |
| 9 | 0x6726c4 | 0x6726d3 | 4 |
| 10 | 0x6726d4 | 0x6726f3 | 8 |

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
| parameter | samplesperrow | typedef JDIMENSION uint |
| parameter | pool_id | int |
| parameter | numrows | typedef JDIMENSION uint |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| call_arg | callee: (ram, 0x672300, 8) |
| call_arg | callee: (ram, 0x6724c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alloc_sarray["alloc_sarray"]
    None_callee[""]
    alloc_sarray --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    alloc_sarray -->|"call"| alloc_small_callee
    alloc_large_callee["alloc_large"]
    alloc_sarray -->|"call"| alloc_large_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67263c` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x67265c` | No | No |  |
| `alloc_large` | `—` | `0x6724c0` | `0x672688` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcc8` | — | — | INDIRECTION | No | Yes |
| `0x8de528` | — | — | DATA | No | Yes |
| `0x672200` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alloc_sarray | — | WRITE | Yes | Yes |
