# Function: `_tr_stored_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4b90` |
| **Signature** | `void _tr_stored_block(deflate_state * s, charf * buf, ulg stored_len, int eof)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x3b4b90` .. `0x3b4cef` |

## Function Metadata

**Comment:**

trees.c:867
DWARF DIE: 19999a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4b90
 * Signature: void _tr_stored_block(deflate_state * s, charf * buf, ulg stored_len, int eof)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: deflate_state * | deflate_state
 * TYPE: charf * | charf
 * TYPE: typedef ulg ulong | typedef ulg ulong
 */

/* trees.c:867
   DWARF DIE: 19999a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _tr_stored_block(deflate_state *s,charf *buf,ulg stored_len,int eof)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  Bytef BVar5;
  int iVar6;
  
  uVar4 = (uint)stored_len;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int val@[DW_OP_reg3(x3)] */
  uVar1 = s->bi_valid;
  uVar3 = eof << (ulong)(uVar1 & 0x1f) | (uint)s->bi_buf;
  s->bi_buf = (ush)uVar3;
  if ((int)uVar1 < 0xe) {
    iVar6 = uVar1 + 3;
  }
  else {
    iVar6 = s->pending;
    s->pending = iVar6 + 1;
    s->pending_buf[iVar6] = (Bytef)uVar3;
    iVar6 = s->pending;
    BVar5 = *(Bytef *)((long)&s->bi_buf + 1);
    s->pending = iVar6 + 1;
    s->pending_buf[iVar6] = BVar5;
    uVar3 = (eof & 0xffffU) >> (ulong)(0x10U - s->bi_valid & 0x1f);
    s->bi_buf = (ush)uVar3;
    iVar6 = s->bi_valid + -0xd;
  }
                    /* Begin: inline void copy_block(deflate_state * s, charf * buf, uint len, int
                       header)
                       Begin: inline void bi_windup(deflate_state * s) */
  BVar5 = (Bytef)uVar3;
  s->bi_valid = iVar6;
  if (iVar6 < 9) {
    if (iVar6 < 1) goto LAB_003b4c58;
  }
  else {
    iVar6 = s->pending;
    s->pending = iVar6 + 1;
    s->pending_buf[iVar6] = BVar5;
    BVar5 = *(Bytef *)((long)&s->bi_buf + 1);
  }
  iVar6 = s->pending;
  s->pending = iVar6 + 1;
  s->pending_buf[iVar6] = BVar5;
LAB_003b4c58:
  iVar6 = s->pending;
  s->last_eob_len = 8;
  s->bi_buf = 0;
  s->bi_valid = 0;
  s->pending = iVar6 + 1;
  s->pending_buf[iVar6] = (Bytef)stored_len;
  iVar6 = s->pending;
  s->pending = iVar6 + 1;
  s->pending_buf[iVar6] = (Bytef)(stored_len >> 8);
  iVar6 = s->pending;
  s->pending = iVar6 + 1;
  s->pending_buf[iVar6] = (Bytef)~uVar4;
  iVar6 = s->pending;
  s->pending = iVar6 + 1;
  s->pending_buf[iVar6] = (Bytef)(~uVar4 >> 8);
  if (uVar4 != 0) {
    iVar6 = -uVar4;
    do {
      BVar5 = *buf;
      iVar2 = s->pending;
      iVar6 = iVar6 + 1;
      s->pending = iVar2 + 1;
      s->pending_buf[iVar2] = BVar5;
      buf = buf + 1;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b4b90` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3b4b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b4b94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x3b4b94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b4b98` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x3b4b98` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3b4b98` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4018, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 8 | `0x3b4b9c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise OR |
| 9 | `0x3b4b9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3b4ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x3b4ba4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3b4ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b4ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000165, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 14 | `0x3b4ba8` | **CBRANCH** | `` | `(ram, 0x3b4bfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b4ba8` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x3b4bac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x3b4bac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3b4bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b4bb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3b4bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b4bb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x3b4bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 23 | `0x3b4bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b4bbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3b4bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 26 | `0x3b4bbc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3b4bc4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3b4bc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3b4bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b4bc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3b4bc8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b4bc8` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x3b4bc8` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 34 | `0x3b4bc8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 35 | `0x3b4bcc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3b4bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b4bd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x3b4bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 39 | `0x3b4bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b4bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3b4bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 42 | `0x3b4bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3b4bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b4be4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 45 | `0x3b4be8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 46 | `0x3b4bec` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x3b4bec` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3b4bec` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 49 | `0x3b4bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 50 | `0x3b4bf0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3b4bf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b4bf4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 53 | `0x3b4bf8` | **BRANCH** | `` | `(ram, 0x3b4c00, 1)` | Unconditional jump to target address |
| 54 | `0x3b4bfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 55 | `0x3b4c00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3b4c00` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3b4c00` | **SUBPIECE** | `(unique, 0x10000010, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3b4c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 59 | `0x3b4c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b4c08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 61 | `0x3b4c08` | **CBRANCH** | `` | `(ram, 0x3b4c34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3b4c10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 63 | `0x3b4c10` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b4c18` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 65 | `0x3b4c18` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x3b4c18` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b4c1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cb00, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x3b4c20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 69 | `0x3b4c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3b4c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000010, 1)` | Store value to memory address |
| 71 | `0x3b4c2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x3b4c2c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b4c2c` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x3b4c2c` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 75 | `0x3b4c2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 76 | `0x3b4c30` | **BRANCH** | `` | `(ram, 0x3b4c44, 1)` | Unconditional jump to target address |
| 77 | `0x3b4c38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 78 | `0x3b4c38` | **CBRANCH** | `` | `(ram, 0x3b4c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3b4c44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 80 | `0x3b4c44` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3b4c44` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a300, 1), (unique, 0x10000010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3b4c44` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b4c44` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b4c48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 85 | `0x3b4c4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x3b4c50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 87 | `0x3b4c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3b4c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 89 | `0x3b4c58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x3b4c58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x3b4c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b4c5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3b4c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b4c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 95 | `0x3b4c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1714, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b4c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x3b4c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 98 | `0x3b4c6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b4c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x3b4c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b4c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 102 | `0x3b4c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b4c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3b4c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 105 | `0x3b4c78` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3b4c7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3b4c7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x3b4c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b4c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3b4c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b4c88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x3b4c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 113 | `0x3b4c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b4c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3b4c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 116 | `0x3b4c90` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3b4c90` | **INT_RIGHT** | `(unique, 0x10000149, 8)` | `(register, 0x4010, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x3b4c94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3b4c94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x3b4c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b4c98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3b4c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b4c9c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 124 | `0x3b4ca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x3b4ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 126 | `0x3b4ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b4ca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3b4ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 129 | `0x3b4ca8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x56300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x3b4cac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3b4cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x3b4cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3b4cb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x3b4cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3b4cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x3b4cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 137 | `0x3b4cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b4cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3b4cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 140 | `0x3b4cc0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x3b4cc0` | **INT_RIGHT** | `(unique, 0x10000151, 4)` | `(unique, 0x56300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x3b4cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x3b4cc4` | **CBRANCH** | `` | `(ram, 0x3b4cec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3b4cc8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4010, 4)` | Two's complement negation (unary minus) |
| 145 | `0x3b4cc8` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 146 | `0x3b4ccc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3b4ccc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 148 | `0x3b4ccc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000155, 8), (unique, 0x1000015d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3b4ccc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3b4cd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x3b4cd0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x3b4cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b4cd4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x3b4cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3b4cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x3b4cdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x3b4ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 158 | `0x3b4ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b4ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3b4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 161 | `0x3b4ce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3b4ce8` | **CBRANCH** | `` | `(ram, 0x3b4ccc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3b4ce8` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 164 | `0x3b4cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x50400, 4) | ? | — | 84 | 568 | 484 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 10 | 568 | 558 |
| uVar3 | (unique, 0x10000010, 4) | ? | — | 568 | 587 | 19 |
| uVar4 | (register, 0x4010, 4) | ? | — | 213 | 441 | 228 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 632 | 631 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 261 | 275 | 14 |
| BVar5 | (unique, 0x49f00, 1) | ? | — | 258 | 286 | 28 |
| BVar5 | (unique, 0x4a300, 1) | ? | — | 55 | 73 | 18 |
| BVar5 | (unique, 0x4a300, 1) | ? | — | 133 | 588 | 455 |
| BVar5 | (unique, 0x10000010, 1) | ? | — | 127 | 588 | 461 |
| BVar5 | (register, 0x4040, 1) | ? | — | 155 | 588 | 433 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 320 | 565 | 245 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 268 | 580 | 312 |
| iVar6 | (unique, 0x4cb00, 4) | ? | — | 111 | 116 | 5 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 28 | 35 | 7 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 49 | 62 | 13 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 137 | 144 | 7 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 157 | 167 | 10 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 187 | 196 | 9 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 209 | 218 | 9 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 231 | 240 | 9 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 254 | 580 | 326 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 89 | 565 | 476 |
| iVar6 | (register, 0x4040, 4) | ? | — | 268 | 580 | 312 |
| iVar6 | (register, 0x4048, 4) | ? | — | 103 | 565 | 462 |
| s | (register, 0x4000, 8) | ? | — | 590 | 627 | 37 |
| buf | (unique, 0x10000155, 8) | ? | — | 440 | 630 | 190 |
| buf | (unique, 0x1000015d, 8) | ? | — | 440 | 631 | 191 |
| buf | (register, 0x4008, 8) | ? | — | 257 | 440 | 183 |
| buf | (register, 0x4008, 8) | ? | — | 630 | 630 | 0 |
| stored_len | (register, 0x4010, 8) | ? | — | 395 | 628 | 233 |
| eof | (register, 0x4018, 4) | ? | — | 8 | 78 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| buf | charf * | 4 |
| stored_len | typedef ulg ulong | 1 |
| eof | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000010, 4) | 0x3b4c00 | SUBPIECE@0x3b4c00 |
| BVar5 | (register, 0x4040, 1) | 0x3b4c44 | STORE@0x3b4c54 |
| iVar6 | (register, 0x4040, 4) | 0x3b4ccc | INT_ADD@0x3b4cd8 |
| iVar6 | (register, 0x4048, 4) | 0x3b4c00 | STORE@0x3b4c04, INT_SLESS@0x3b4c08, INT_SLESS@0x3b4c38 |
| buf | (register, 0x4008, 8) | 0x3b4ccc | PTRADD@0x3b4ccc, LOAD@0x3b4ccc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 119

## Decompiler AST

Nodes: 342 | Edges: 341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4b90 | — |
| block_1 | BlockNode | B1 | 0x3b4bfc | — |
| block_2 | BlockNode | B2 | 0x3b4bac | — |
| block_3 | BlockNode | B3 | 0x3b4c00 | — |
| block_4 | BlockNode | B4 | 0x3b4c34 | — |
| block_5 | BlockNode | B5 | 0x3b4c0c | — |
| block_6 | BlockNode | B6 | 0x3b4c44 | — |
| block_7 | BlockNode | B7 | 0x3b4c58 | — |
| block_8 | BlockNode | B8 | 0x3b4cc8 | — |
| block_9 | BlockNode | B9 | 0x3b4ccc | — |
| block_10 | BlockNode | B10 | 0x3b4cec | — |
| stmt_0 | StmtNode | load | 0x3b4b90 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4b90 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4b90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b4b94 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4b94 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4b98 | 5 |
| expr_11 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4b98 | 6 |
| expr_13 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4b98 | 7 |
| expr_15 | ExprNode | (unique, 0x4f200, 4) (register, 0x4018, 4), (unique, 0x4f000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4b9c | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4b9c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | store | 0x3b4ba4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b4ba4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000165, 4), (const, 0xe, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b4ba8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b4bfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4ba8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000165, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3b4bac | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b4bac | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b4bac | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b4bb0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b4bb0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b4bb4 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3b4bb8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4bb8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b4bbc | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | store | 0x3b4bbc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b4bbc | 26 |
| expr_53 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3b4bc4 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b4bc4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b4bc4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3b4bc8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4bc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b4bc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4bc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000051, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b4bc8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3b4bcc | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4bcc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b4bd0 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3b4bd4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4bd4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b4bd8 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | store | 0x3b4bd8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3b4bdc | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b4bdc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b4be4 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0xffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4be8 | 45 |
| expr_91 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b4bec | 46 |
| expr_93 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b4bec | 47 |
| expr_95 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4bec | 48 |
| expr_97 | ExprNode | (unique, 0x50400, 4) (unique, 0x24300, 4), (unique, 0x50200, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b4bf0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4bf0 | 50 |
| expr_101 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b4bf0 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b4bf4 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3b4bf8 | 53 |
| expr_107 | ExprNode | None (ram, 0x3b4c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4bfc | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4c00 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b4c00 | 56 |
| expr_113 | ExprNode | (unique, 0x10000010, 4) (unique, 0x50400, 4), (unique, 0x5a100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4c00 | 57 |
| expr_115 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000010, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3b4c04 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b4c04 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b4c08 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0x9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3b4c08 | 61 |
| expr_123 | ExprNode | None (ram, 0x3b4c34, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3b4c10 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b4c10 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3b4c18 | 64 |
| expr_129 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b4c18 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b4c18 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b4c1c | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cb00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | store | 0x3b4c20 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b4c24 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | store | 0x3b4c24 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000010, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3b4c2c | 71 |
| expr_143 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b4c2c | 72 |
| expr_145 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b4c2c | 73 |
| expr_147 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b4c2c | 74 |
| expr_149 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000099, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b4c2c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000181, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3b4c30 | 76 |
| expr_153 | ExprNode | None (ram, 0x3b4c44, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b4c38 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3b4c38 | 78 |
| expr_157 | ExprNode | None (ram, 0x3b4c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3b4c44 | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b4c44 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b4c44 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 1) (unique, 0x4a300, 1), (unique, 0x10000010, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b4c44 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b4c44 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3b4c48 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b4c4c | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x3b4c50 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b4c54 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | store | 0x3b4c54 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | — | — |
| stmt_178 | StmtNode | load | 0x3b4c58 | 89 |
| expr_179 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b4c58 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b4c58 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3b4c5c | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b4c5c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3b4c64 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b4c64 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1714, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b4c68 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | store | 0x3b4c6c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b4c6c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3b4c70 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b4c70 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3b4c74 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b4c74 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b4c78 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_208 | StmtNode | store | 0x3b4c78 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b4c78 | 105 |
| expr_211 | ExprNode | (unique, 0x74900, 1) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x3b4c7c | 106 |
| expr_213 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b4c7c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b4c7c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3b4c80 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b4c80 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b4c88 | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | store | 0x3b4c8c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b4c8c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b4c90 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | store | 0x3b4c90 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b4c90 | 116 |
| expr_233 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b4c90 | 117 |
| expr_235 | ExprNode | (unique, 0x10000149, 8) (register, 0x4010, 8), (const, 0x8, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3b4c94 | 118 |
| expr_237 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b4c94 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b4c94 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3b4c98 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b4c98 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b4c9c | 123 |
| expr_247 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b4ca0 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | store | 0x3b4ca4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b4ca4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b4ca8 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | store | 0x3b4ca8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b4ca8 | 129 |
| expr_259 | ExprNode | (unique, 0x74900, 1) (unique, 0x56300, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x3b4cac | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b4cac | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b4cac | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3b4cb0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b4cb0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b4cb8 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | store | 0x3b4cbc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b4cbc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b4cc0 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | store | 0x3b4cc0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b4cc0 | 140 |
| expr_281 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000151, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b4cc0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000151, 4) (unique, 0x56300, 4), (const, 0x8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b4cc4 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3b4cc4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3b4cec, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b4cc8 | 144 |
| expr_289 | ExprNode | (unique, 0x56900, 4) (register, 0x4010, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b4cc8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b4ccc | 146 |
| expr_293 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3b4ccc | 147 |
| expr_295 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b4ccc | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b4ccc | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x3b4cd0 | 150 |
| expr_301 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b4cd0 | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b4cd0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3b4cd4 | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b4cd4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b4cd8 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b4cdc | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3b4ce0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b4ce0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b4ce4 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_320 | StmtNode | store | 0x3b4ce4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b4ce8 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3b4ce8 | 162 |
| expr_325 | ExprNode | None (ram, 0x3b4ccc, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b4ce8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | return | 0x3b4cec | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b4b90 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 2 | 0x3b4b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 3 | 0x3b4b94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x3b4b94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 5 | 0x3b4b98 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x3b4b98 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 7 | 0x3b4b98 | (unique, 0x4f200, 4) = int_left((register, 0x4018, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4018, 4), (unique, 0x4f000, 8) | inferred |
| 8 | 0x3b4b9c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x3b4b9c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x3b4ba4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x3b4ba4 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3b4ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 13 | 0x3b4ba8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000165, 4), (const, 0xe, 4)) | (unique, 0x2400, 1) | (unique, 0x10000165, 4), (const, 0xe, 4) | inferred |
| 14 | 0x3b4ba8 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4bfc, 1) |  | (ram, 0x3b4bfc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x3b4ba8 | (unique, 0x10000165, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000165, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x3b4bac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x3b4bac | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x3b4bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x3b4bb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3b4bb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x3b4bb4 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 22 | 0x3b4bb8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 23 | 0x3b4bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x3b4bbc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3b4bbc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 26 | 0x3b4bbc | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3b4bc4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3b4bc4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x3b4bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x3b4bc8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3b4bc8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 32 | 0x3b4bc8 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (const, 0x1, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x1, 8) | exact |
| 33 | 0x3b4bc8 | (unique, 0x10000169, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000051, 8) | inferred |
| 34 | 0x3b4bc8 | (unique, 0xe300, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8) | inferred |
| 35 | 0x3b4bcc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3b4bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x3b4bd0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 38 | 0x3b4bd4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 39 | 0x3b4bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x3b4bd8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3b4bd8 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 42 | 0x3b4bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3b4bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 44 | 0x3b4be4 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xffff, 4) | inferred |
| 45 | 0x3b4be8 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 46 | 0x3b4bec | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x3b4bec | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 48 | 0x3b4bec | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 49 | 0x3b4bf0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 50 | 0x3b4bf0 | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3b4bf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 52 | 0x3b4bf4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | exact |
| 53 | 0x3b4bf8 | branch((ram, 0x3b4c00, 1)) |  | (ram, 0x3b4c00, 1) | inferred |
| 54 | 0x3b4bfc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 55 | 0x3b4c00 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x3b4c00 | (unique, 0x10000010, 4) = phi((unique, 0x50400, 4), (unique, 0x5a100, 4)) | (unique, 0x10000010, 4) | (unique, 0x50400, 4), (unique, 0x5a100, 4) | inferred |
| 57 | 0x3b4c00 | (unique, 0x10000010, 1) = subpiece((unique, 0x10000010, 4), (const, 0x0, 4)) | (unique, 0x10000010, 1) | (unique, 0x10000010, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3b4c04 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 59 | 0x3b4c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 60 | 0x3b4c08 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0x9, 4) | inferred |
| 61 | 0x3b4c08 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4c34, 1) |  | (ram, 0x3b4c34, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x3b4c10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 63 | 0x3b4c10 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x3b4c18 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 65 | 0x3b4c18 | (register, 0x4060, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4060, 8) | (unique, 0x4cb00, 4) | inferred |
| 66 | 0x3b4c18 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x3b4c1c | (unique, 0x22f00, 4) = (unique, 0x4cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cb00, 4), (const, 0x1, 4) | exact |
| 68 | 0x3b4c20 | *((register, 0x4050, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | exact |
| 69 | 0x3b4c24 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3b4c24 | *((unique, 0xe300, 8)) = (unique, 0x10000010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000010, 1) | exact |
| 71 | 0x3b4c2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x3b4c2c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 73 | 0x3b4c2c | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (const, 0x1, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x1, 8) | exact |
| 74 | 0x3b4c2c | (unique, 0x10000179, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000099, 8) | inferred |
| 75 | 0x3b4c2c | (unique, 0xe300, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8) | inferred |
| 76 | 0x3b4c30 | branch((ram, 0x3b4c44, 1)) |  | (ram, 0x3b4c44, 1) | inferred |
| 77 | 0x3b4c38 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 78 | 0x3b4c38 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4c58, 1) |  | (ram, 0x3b4c58, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x3b4c44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 80 | 0x3b4c44 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x3b4c44 | (register, 0x4040, 1) = phi((unique, 0x4a300, 1), (unique, 0x10000010, 1)) | (register, 0x4040, 1) | (unique, 0x4a300, 1), (unique, 0x10000010, 1) | inferred |
| 82 | 0x3b4c44 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x3b4c44 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x3b4c48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 85 | 0x3b4c4c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 86 | 0x3b4c50 | *((register, 0x4050, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 4) | exact |
| 87 | 0x3b4c54 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3b4c54 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 89 | 0x3b4c58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x3b4c58 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x3b4c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 92 | 0x3b4c5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3b4c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 94 | 0x3b4c64 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 95 | 0x3b4c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1714, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1714, 8) | inferred |
| 96 | 0x3b4c68 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 97 | 0x3b4c6c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 98 | 0x3b4c6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 99 | 0x3b4c70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x3b4c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 101 | 0x3b4c74 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 102 | 0x3b4c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 103 | 0x3b4c78 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3b4c78 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 105 | 0x3b4c78 | (unique, 0x74900, 1) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3b4c7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3b4c7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 108 | 0x3b4c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x3b4c80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3b4c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 111 | 0x3b4c88 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 112 | 0x3b4c8c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 113 | 0x3b4c8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 114 | 0x3b4c90 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3b4c90 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 116 | 0x3b4c90 | (unique, 0x74900, 1) = subpiece((unique, 0x10000149, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3b4c90 | (unique, 0x10000149, 8) = int_right((register, 0x4010, 8), (const, 0x8, 4)) | (unique, 0x10000149, 8) | (register, 0x4010, 8), (const, 0x8, 4) | inferred |
| 118 | 0x3b4c94 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3b4c94 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 120 | 0x3b4c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x3b4c98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3b4c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 123 | 0x3b4c9c | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 124 | 0x3b4ca0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 125 | 0x3b4ca4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 126 | 0x3b4ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x3b4ca8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3b4ca8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 129 | 0x3b4ca8 | (unique, 0x74900, 1) = subpiece((unique, 0x56300, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x56300, 4), (const, 0x0, 4) | inferred |
| 130 | 0x3b4cac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3b4cac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x3b4cac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x3b4cb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x3b4cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x3b4cb8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 136 | 0x3b4cbc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 137 | 0x3b4cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x3b4cc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 139 | 0x3b4cc0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 140 | 0x3b4cc0 | (unique, 0x74900, 1) = subpiece((unique, 0x10000151, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000151, 4), (const, 0x0, 4) | inferred |
| 141 | 0x3b4cc0 | (unique, 0x10000151, 4) = int_right((unique, 0x56300, 4), (const, 0x8, 4)) | (unique, 0x10000151, 4) | (unique, 0x56300, 4), (const, 0x8, 4) | inferred |
| 142 | 0x3b4cc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 143 | 0x3b4cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4cec, 1) |  | (ram, 0x3b4cec, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x3b4cc8 | (unique, 0x56900, 4) = int_2comp((register, 0x4010, 4)) | (unique, 0x56900, 4) | (register, 0x4010, 4) | inferred |
| 145 | 0x3b4cc8 | (unique, 0x10000155, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8) | inferred |
| 146 | 0x3b4ccc | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3b4ccc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 148 | 0x3b4ccc | (register, 0x4008, 8) = phi((unique, 0x10000155, 8), (unique, 0x1000015d, 8)) | (register, 0x4008, 8) | (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | inferred |
| 149 | 0x3b4ccc | (register, 0x4040, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 150 | 0x3b4cd0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x3b4cd0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 152 | 0x3b4cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 153 | 0x3b4cd4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x3b4cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 155 | 0x3b4cd8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 156 | 0x3b4cdc | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 157 | 0x3b4ce0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 158 | 0x3b4ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 159 | 0x3b4ce4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3b4ce4 | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 161 | 0x3b4ce8 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x3b4ce8 | if ((unique, 0x31300, 1)) goto (ram, 0x3b4ccc, 1) |  | (ram, 0x3b4ccc, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x3b4ce8 | (unique, 0x1000015d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8) | inferred |
| 164 | 0x3b4cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4b90\n0x3b4ba8"]
    BB1["Block 1\n0x3b4bfc\n0x3b4bfc"]
    BB2["Block 2\n0x3b4bac\n0x3b4bf8"]
    BB3["Block 3\n0x3b4c00\n0x3b4c08"]
    BB4["Block 4\n0x3b4c34\n0x3b4c38"]
    BB5["Block 5\n0x3b4c0c\n0x3b4c30"]
    BB6["Block 6\n0x3b4c44\n0x3b4c54"]
    BB7["Block 7\n0x3b4c58\n0x3b4cc4"]
    BB8["Block 8\n0x3b4cc8\n0x3b4cc8"]
    BB9["Block 9\n0x3b4ccc\n0x3b4ce8"]
    BB10["Block 10\n0x3b4cec\n0x3b4cec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4b90 | 0x3b4ba8 | 0 | 2 |
| 1 | 0x3b4bfc | 0x3b4bfc | 1 | 1 |
| 2 | 0x3b4bac | 0x3b4bf8 | 1 | 1 |
| 3 | 0x3b4c00 | 0x3b4c08 | 2 | 2 |
| 4 | 0x3b4c34 | 0x3b4c38 | 1 | 2 |
| 5 | 0x3b4c0c | 0x3b4c30 | 1 | 1 |
| 6 | 0x3b4c44 | 0x3b4c54 | 2 | 1 |
| 7 | 0x3b4c58 | 0x3b4cc4 | 2 | 2 |
| 8 | 0x3b4cc8 | 0x3b4cc8 | 1 | 1 |
| 9 | 0x3b4ccc | 0x3b4ce8 | 2 | 2 |
| 10 | 0x3b4cec | 0x3b4cec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4b90\n0x3b4bab"]
    BB1["Block 1\n0x3b4bac\n0x3b4bfb"]
    BB2["Block 2\n0x3b4bfc\n0x3b4bff"]
    BB3["Block 3\n0x3b4c00\n0x3b4c0b"]
    BB4["Block 4\n0x3b4c0c\n0x3b4c33"]
    BB5["Block 5\n0x3b4c34\n0x3b4c3b"]
    BB6["Block 6\n0x3b4c3c\n0x3b4c43"]
    BB7["Block 7\n0x3b4c44\n0x3b4c57"]
    BB8["Block 8\n0x3b4c58\n0x3b4cc7"]
    BB9["Block 9\n0x3b4cc8\n0x3b4ccb"]
    BB10["Block 10\n0x3b4ccc\n0x3b4ceb"]
    BB11["Block 11\n0x3b4cec\n0x3b4cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4b90 | 0x3b4bab | 7 |
| 1 | 0x3b4bac | 0x3b4bfb | 20 |
| 2 | 0x3b4bfc | 0x3b4bff | 1 |
| 3 | 0x3b4c00 | 0x3b4c0b | 3 |
| 4 | 0x3b4c0c | 0x3b4c33 | 10 |
| 5 | 0x3b4c34 | 0x3b4c3b | 2 |
| 6 | 0x3b4c3c | 0x3b4c43 | 2 |
| 7 | 0x3b4c44 | 0x3b4c57 | 5 |
| 8 | 0x3b4c58 | 0x3b4cc7 | 28 |
| 9 | 0x3b4cc8 | 0x3b4ccb | 1 |
| 10 | 0x3b4ccc | 0x3b4ceb | 8 |
| 11 | 0x3b4cec | 0x3b4cef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | buf | charf * |
| parameter | stored_len | typedef ulg ulong |
| parameter | eof | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _tr_stored_block["_tr_stored_block"]
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> _tr_stored_block
    _tr_stored_block_caller["_tr_stored_block"]
    _tr_stored_block_caller --> _tr_stored_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_flush_block` | `—` | `0x3b4f94` |
| `_tr_stored_block` | `—` | `0x325ea0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944000` | — | — | DATA | No | Yes |
| `0x325eac` | _tr_stored_block | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab40` | — | — | INDIRECTION | No | Yes |
| `0x8977d8` | — | — | DATA | No | Yes |
| `0x3b5444` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
