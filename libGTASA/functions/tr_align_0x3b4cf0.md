# Function: `_tr_align`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4cf0` |
| **Signature** | `void _tr_align(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x3b4cf0` .. `0x3b4f93` |

## Function Metadata

**Comment:**

trees.c:892
DWARF DIE: 199a63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4cf0
 * Signature: void _tr_align(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: deflate_state * | deflate_state
 */

/* trees.c:892
   DWARF DIE: 199a63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _tr_align(deflate_state *s)

{
  int iVar1;
  ushort uVar2;
  Bytef BVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int val@[???] */
  uVar6 = s->bi_valid;
  uVar4 = 2 << (ulong)(uVar6 & 0x1f) | (uint)s->bi_buf;
  s->bi_buf = (ush)uVar4;
  if ((int)uVar6 < 0xe) {
    iVar5 = uVar6 + 3;
  }
  else {
    iVar5 = s->pending;
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = (Bytef)uVar4;
    iVar5 = s->pending;
    BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = BVar3;
    uVar4 = 2 >> (ulong)(0x10U - s->bi_valid & 0x1f);
    s->bi_buf = (ush)uVar4;
    iVar5 = s->bi_valid + -0xd;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int len@[???] */
  s->bi_valid = iVar5;
  if (iVar5 < 10) {
    uVar6 = iVar5 + 7;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int val@[???] */
    iVar5 = s->pending;
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = (Bytef)uVar4;
    iVar5 = s->pending;
    BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = BVar3;
    s->bi_buf = 0;
    uVar6 = s->bi_valid - 9;
    uVar4 = 0;
  }
                    /* Begin: inline void bi_flush(deflate_state * s) */
  s->bi_valid = uVar6;
  if (uVar6 == 0x10) {
    iVar5 = s->pending;
    uVar6 = 0;
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = (Bytef)uVar4;
    iVar5 = s->pending;
    BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = BVar3;
    s->bi_buf = 0;
    uVar4 = 0;
LAB_003b4e30:
    s->bi_valid = uVar6;
  }
  else if (7 < (int)uVar6) {
    iVar5 = s->pending;
    s->pending = iVar5 + 1;
    s->pending_buf[iVar5] = (Bytef)uVar4;
    uVar2 = s->bi_buf >> 8;
    uVar4 = (uint)uVar2;
    uVar6 = s->bi_valid - 8;
    s->bi_buf = uVar2;
    goto LAB_003b4e30;
  }
  if ((int)((0xb - uVar6) + s->last_eob_len) < 9) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int val@[???] */
    uVar4 = 2 << (ulong)(uVar6 & 0x1f) | uVar4 & 0xffff;
    s->bi_buf = (ush)uVar4;
    if ((int)uVar6 < 0xe) {
      iVar5 = uVar6 + 3;
    }
    else {
      iVar5 = s->pending;
      s->pending = iVar5 + 1;
      s->pending_buf[iVar5] = (Bytef)uVar4;
      iVar5 = s->pending;
      BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
      s->pending = iVar5 + 1;
      s->pending_buf[iVar5] = BVar3;
      uVar4 = 2 >> (ulong)(0x10U - s->bi_valid & 0x1f);
      s->bi_buf = (ush)uVar4;
      iVar5 = s->bi_valid + -0xd;
    }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int len@[???] */
    BVar3 = (Bytef)uVar4;
    s->bi_valid = iVar5;
    if (iVar5 < 10) {
      iVar5 = iVar5 + 7;
    }
    else {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int val@[???] */
      iVar5 = s->pending;
      s->pending = iVar5 + 1;
      s->pending_buf[iVar5] = BVar3;
      iVar5 = s->pending;
      BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
      s->pending = iVar5 + 1;
      s->pending_buf[iVar5] = BVar3;
      s->bi_buf = 0;
      iVar5 = s->bi_valid + -9;
      BVar3 = '\0';
    }
                    /* Begin: inline void bi_flush(deflate_state * s) */
    s->bi_valid = iVar5;
    if (iVar5 == 0x10) {
      iVar1 = s->pending;
      iVar5 = 0;
      s->pending = iVar1 + 1;
      s->pending_buf[iVar1] = BVar3;
      iVar1 = s->pending;
      BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
      s->pending = iVar1 + 1;
      s->pending_buf[iVar1] = BVar3;
      s->bi_buf = 0;
    }
    else {
      if (iVar5 < 8) goto LAB_003b4f88;
      iVar5 = s->pending;
      s->pending = iVar5 + 1;
      s->pending_buf[iVar5] = BVar3;
      iVar5 = s->bi_valid + -8;
      s->bi_buf = (ushort)*(byte *)((long)&s->bi_buf + 1);
    }
    s->bi_valid = iVar5;
  }
LAB_003b4f88:
  s->last_eob_len = 7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b4cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b4cf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x3b4cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b4cfc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5 | `0x3b4cfc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3b4cfc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x2, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7 | `0x3b4d00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise OR |
| 8 | `0x3b4d00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3b4d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 10 | `0x3b4d08` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3b4d08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b4d0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002f0, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 13 | `0x3b4d0c` | **CBRANCH** | `` | `(ram, 0x3b4d5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b4d0c` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x3b4d10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3b4d10` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3b4d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b4d14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3b4d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b4d18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x3b4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 22 | `0x3b4d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b4d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3b4d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 25 | `0x3b4d20` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x3b4d28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3b4d28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3b4d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b4d2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x3b4d2c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b4d2c` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x3b4d2c` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 33 | `0x3b4d2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 34 | `0x3b4d30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3b4d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b4d34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x3b4d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 38 | `0x3b4d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b4d3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3b4d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 41 | `0x3b4d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3b4d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b4d48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 44 | `0x3b4d4c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 45 | `0x3b4d4c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3b4d4c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x2, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 47 | `0x3b4d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x3b4d50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x3b4d50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b4d54` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 51 | `0x3b4d58` | **BRANCH** | `` | `(ram, 0x3b4d60, 1)` | Unconditional jump to target address |
| 52 | `0x3b4d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 53 | `0x3b4d60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3b4d60` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3b4d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 56 | `0x3b4d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b4d68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 58 | `0x3b4d68` | **CBRANCH** | `` | `(ram, 0x3b4db0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3b4d6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x3b4d6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x3b4d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b4d70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3b4d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b4d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x3b4d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 66 | `0x3b4d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b4d7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3b4d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 69 | `0x3b4d7c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3b4d84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x3b4d84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3b4d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b4d88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x3b4d88` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b4d88` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x3b4d88` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 77 | `0x3b4d88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 78 | `0x3b4d8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3b4d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b4d90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x3b4d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 82 | `0x3b4d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b4d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3b4d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 85 | `0x3b4d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x3b4d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b4da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x3b4da0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b4da4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer subtraction |
| 90 | `0x3b4da8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3b4dac` | **BRANCH** | `` | `(ram, 0x3b4db4, 1)` | Unconditional jump to target address |
| 92 | `0x3b4db0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer addition |
| 93 | `0x3b4db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001c, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 94 | `0x3b4db4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3b4db4` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3b4db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001c, 4)` | Store value to memory address |
| 97 | `0x3b4db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b4dbc` | **CBRANCH** | `` | `(ram, 0x3b4e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3b4dbc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x3b4dc0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x3b4dc0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x3b4dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b4dc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3b4dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b4dcc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x3b4dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x3b4dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 108 | `0x3b4dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b4dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3b4dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 111 | `0x3b4ddc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x3b4ddc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x3b4ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b4de0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x3b4de0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b4de0` | **INT_ADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x3b4de0` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 118 | `0x3b4de0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 119 | `0x3b4de4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x3b4de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b4de8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x3b4dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 123 | `0x3b4dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b4df0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3b4df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 126 | `0x3b4df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x3b4df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b4df8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x3b4dfc` | **BRANCH** | `` | `(ram, 0x3b4e30, 1)` | Unconditional jump to target address |
| 130 | `0x3b4e04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x10000314, 4)` | Signed integer less-than (<) |
| 131 | `0x3b4e04` | **CBRANCH** | `` | `(ram, 0x3b4e34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3b4e04` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| 133 | `0x3b4e08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x3b4e08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x3b4e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b4e0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x3b4e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b4e10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x3b4e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 140 | `0x3b4e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b4e18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3b4e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 143 | `0x3b4e1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 144 | `0x3b4e1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b4e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x3b4e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b4e24` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000054, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x3b4e24` | **INT_RIGHT** | `(unique, 0x10000054, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x3b4e28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 150 | `0x3b4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000054, 2)` | Store value to memory address |
| 151 | `0x3b4e2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b4e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 153 | `0x3b4e30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3b4e30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3b4e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3b4e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x3b4e34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3b4e34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3b4e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1714, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b4e3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb, 4), (register, 0x4048, 4)` | Integer subtraction |
| 161 | `0x3b4e40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 162 | `0x3b4e48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000328, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 163 | `0x3b4e48` | **CBRANCH** | `` | `(ram, 0x3b4f88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3b4e48` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 165 | `0x3b4e50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 166 | `0x3b4e54` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 167 | `0x3b4e54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x3b4e54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x2, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 169 | `0x3b4e58` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 170 | `0x3b4e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 171 | `0x3b4e60` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x3b4e60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b4e64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000032c, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 174 | `0x3b4e64` | **CBRANCH** | `` | `(ram, 0x3b4eb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3b4e64` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 176 | `0x3b4e68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x3b4e68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x3b4e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b4e6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x3b4e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3b4e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x3b4e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 183 | `0x3b4e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3b4e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3b4e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 186 | `0x3b4e78` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x3b4e80` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x3b4e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x3b4e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b4e84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x3b4e84` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3b4e84` | **INT_ADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x1, 8)` | Integer addition |
| 193 | `0x3b4e84` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 194 | `0x3b4e84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 195 | `0x3b4e88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x3b4e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b4e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x3b4e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 199 | `0x3b4e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b4e94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3b4e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 202 | `0x3b4e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x3b4e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b4ea0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 205 | `0x3b4ea4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 206 | `0x3b4ea4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3b4ea4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x2, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 208 | `0x3b4ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 209 | `0x3b4ea8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x3b4ea8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3b4eac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 212 | `0x3b4eb0` | **BRANCH** | `` | `(ram, 0x3b4eb8, 1)` | Unconditional jump to target address |
| 213 | `0x3b4eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 214 | `0x3b4eb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3b4eb8` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3b4eb8` | **SUBPIECE** | `(unique, 0x10000040, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x3b4ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 218 | `0x3b4ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3b4ec0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 220 | `0x3b4ec0` | **CBRANCH** | `` | `(ram, 0x3b4f08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3b4ec4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x3b4ec4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 223 | `0x3b4ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b4ec8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3b4ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3b4ecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x3b4ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 228 | `0x3b4ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b4ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3b4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000040, 1)` | Store value to memory address |
| 231 | `0x3b4edc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x3b4edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x3b4edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b4ee0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 235 | `0x3b4ee0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3b4ee0` | **INT_ADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x1, 8)` | Integer addition |
| 237 | `0x3b4ee0` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 238 | `0x3b4ee0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 239 | `0x3b4ee4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x3b4ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b4ee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x3b4eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 243 | `0x3b4eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3b4ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3b4ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 246 | `0x3b4ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x3b4ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3b4ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 249 | `0x3b4ef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3b4efc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 251 | `0x3b4f00` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x3b4f04` | **BRANCH** | `` | `(ram, 0x3b4f0c, 1)` | Unconditional jump to target address |
| 253 | `0x3b4f08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer addition |
| 254 | `0x3b4f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 255 | `0x3b4f0c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3b4f0c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x10000040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3b4f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 258 | `0x3b4f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b4f14` | **CBRANCH** | `` | `(ram, 0x3b4f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3b4f18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x3b4f18` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 262 | `0x3b4f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3b4f1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x3b4f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3b4f24` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x3b4f28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x3b4f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 268 | `0x3b4f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3b4f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3b4f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 271 | `0x3b4f34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x3b4f34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x3b4f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3b4f38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 275 | `0x3b4f38` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b4f38` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x1, 8)` | Integer addition |
| 277 | `0x3b4f38` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 278 | `0x3b4f38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 279 | `0x3b4f3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x3b4f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3b4f40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x3b4f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 283 | `0x3b4f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3b4f48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3b4f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 286 | `0x3b4f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 287 | `0x3b4f4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3b4f50` | **BRANCH** | `` | `(ram, 0x3b4f84, 1)` | Unconditional jump to target address |
| 289 | `0x3b4f58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 290 | `0x3b4f58` | **CBRANCH** | `` | `(ram, 0x3b4f88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3b4f5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x3b4f5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 293 | `0x3b4f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3b4f60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x3b4f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3b4f68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x3b4f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 298 | `0x3b4f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b4f70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3b4f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 301 | `0x3b4f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x3b4f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3b4f78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x3b4f78` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x3b4f78` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3b4f78` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x1, 8)` | Integer addition |
| 307 | `0x3b4f78` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 308 | `0x3b4f78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 309 | `0x3b4f7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 310 | `0x3b4f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 311 | `0x3b4f80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3b4f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 313 | `0x3b4f84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3b4f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3b4f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 316 | `0x3b4f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1714, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3b4f90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x50400, 4) | ? | — | 83 | 1068 | 985 |
| uVar4 | (unique, 0x50400, 4) | ? | — | 342 | 1120 | 778 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 599 | 1049 | 450 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 11 | 1068 | 1057 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 270 | 1120 | 850 |
| uVar4 | (unique, 0x10000010, 4) | ? | — | 753 | 1068 | 315 |
| uVar4 | (unique, 0x10000040, 4) | ? | — | 1120 | 1154 | 34 |
| uVar4 | (register, 0x4040, 4) | ? | — | 264 | 1048 | 784 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1048 | 1049 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1047 | 1148 | 101 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1047 | 1052 | 5 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1049 | 1051 | 2 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 56 | 74 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 133 | 151 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 208 | 226 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 315 | 333 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 392 | 410 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 467 | 485 | 18 |
| BVar3 | (unique, 0x10000040, 1) | ? | — | 383 | 1155 | 772 |
| BVar3 | (register, 0x4040, 1) | ? | — | 459 | 1155 | 696 |
| BVar3 | (register, 0x4040, 1) | ? | — | 1153 | 1155 | 2 |
| uVar2 | (unique, 0x10000054, 2) | ? | — | 599 | 1149 | 550 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 438 | 448 | 10 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 461 | 474 | 13 |
| s | (register, 0x4000, 8) | ? | — | 1156 | 1238 | 82 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 609 | 1084 | 475 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1 | 1239 | 1238 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 601 | 1079 | 478 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 159 | 1084 | 925 |
| uVar6 | (unique, 0x1000001c, 4) | ? | — | 169 | 1244 | 1075 |
| uVar6 | (register, 0x4048, 4) | ? | — | 240 | 1248 | 1008 |
| uVar6 | (register, 0x4048, 4) | ? | — | 235 | 1079 | 844 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1079 | 1081 | 2 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 616 | 1065 | 449 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 550 | 1129 | 579 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 557 | 1117 | 560 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 29 | 36 | 7 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 50 | 63 | 13 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 106 | 113 | 7 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 127 | 140 | 13 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 574 | 581 | 7 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 179 | 189 | 10 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 202 | 215 | 13 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 288 | 295 | 7 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 309 | 322 | 13 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 365 | 372 | 7 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 386 | 399 | 13 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 513 | 521 | 8 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 88 | 1065 | 977 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 418 | 1129 | 711 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 347 | 1117 | 770 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 542 | 1133 | 591 |
| iVar5 | (register, 0x4048, 4) | ? | — | 102 | 1065 | 963 |
| iVar5 | (register, 0x4048, 4) | ? | — | 428 | 1129 | 701 |
| iVar5 | (register, 0x4048, 4) | ? | — | 361 | 1117 | 756 |
| iVar5 | (register, 0x4048, 4) | ? | — | 492 | 1133 | 641 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1132 | 1133 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x10000010, 4) | 0x3b4d60 | SUBPIECE@0x3b4d7c, MULTIEQUAL@0x3b4db4 |
| uVar4 | (unique, 0x10000040, 4) | 0x3b4eb8 | SUBPIECE@0x3b4eb8 |
| uVar4 | (register, 0x4040, 4) | 0x3b4e34 | INT_AND@0x3b4e50 |
| uVar4 | (register, 0x4040, 4) | 0x3b4e30 | MULTIEQUAL@0x3b4e34 |
| uVar4 | (register, 0x4040, 4) | 0x3b4db4 | SUBPIECE@0x3b4dbc, MULTIEQUAL@0x3b4e34 |
| BVar3 | (register, 0x4040, 1) | 0x3b4f0c | STORE@0x3b4f70, STORE@0x3b4f30 |
| uVar6 | (unique, 0x1000001c, 4) | 0x3b4db4 | INT_EQUAL@0x3b4db4, STORE@0x3b4db8, CAST@0x3b4e04, MULTIEQUAL@0x3b4e34 |
| uVar6 | (register, 0x4048, 4) | 0x3b4e34 | INT_SUB@0x3b4e3c, INT_AND@0x3b4e54, CAST@0x3b4e64, INT_ADD@0x3b4eb4 |
| uVar6 | (register, 0x4048, 4) | 0x3b4e30 | STORE@0x3b4e30, MULTIEQUAL@0x3b4e34 |
| iVar5 | (register, 0x4048, 4) | 0x3b4d60 | STORE@0x3b4d64, INT_SLESS@0x3b4d68, INT_ADD@0x3b4db0 |
| iVar5 | (register, 0x4048, 4) | 0x3b4f0c | INT_EQUAL@0x3b4f0c, STORE@0x3b4f10, INT_SLESS@0x3b4f58 |
| iVar5 | (register, 0x4048, 4) | 0x3b4eb8 | STORE@0x3b4ebc, INT_SLESS@0x3b4ec0, INT_ADD@0x3b4f08 |
| iVar5 | (register, 0x4048, 4) | 0x3b4f84 | STORE@0x3b4f84 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 228

## Decompiler AST

Nodes: 661 | Edges: 660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4cf0 | — |
| block_1 | BlockNode | B1 | 0x3b4d5c | — |
| block_2 | BlockNode | B2 | 0x3b4d10 | — |
| block_3 | BlockNode | B3 | 0x3b4d60 | — |
| block_4 | BlockNode | B4 | 0x3b4db0 | — |
| block_5 | BlockNode | B5 | 0x3b4d6c | — |
| block_6 | BlockNode | B6 | 0x3b4db4 | — |
| block_7 | BlockNode | B7 | 0x3b4e00 | — |
| block_8 | BlockNode | B8 | 0x3b4e08 | — |
| block_9 | BlockNode | B9 | 0x3b4dc0 | — |
| block_10 | BlockNode | B10 | 0x3b4e30 | — |
| block_11 | BlockNode | B11 | 0x3b4e34 | — |
| block_12 | BlockNode | B12 | 0x3b4e4c | — |
| block_13 | BlockNode | B13 | 0x3b4eb4 | — |
| block_14 | BlockNode | B14 | 0x3b4e68 | — |
| block_15 | BlockNode | B15 | 0x3b4eb8 | — |
| block_16 | BlockNode | B16 | 0x3b4f08 | — |
| block_17 | BlockNode | B17 | 0x3b4ec4 | — |
| block_18 | BlockNode | B18 | 0x3b4f0c | — |
| block_19 | BlockNode | B19 | 0x3b4f54 | — |
| block_20 | BlockNode | B20 | 0x3b4f5c | — |
| block_21 | BlockNode | B21 | 0x3b4f18 | — |
| block_22 | BlockNode | B22 | 0x3b4f84 | — |
| block_23 | BlockNode | B23 | 0x3b4f88 | — |
| stmt_0 | StmtNode | load | 0x3b4cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4cf0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b4cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b4cf4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4cfc | 4 |
| expr_9 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4cfc | 5 |
| expr_11 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4cfc | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x2, 4), (unique, 0x4f000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4d00 | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4d00 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | store | 0x3b4d08 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4d08 | 10 |
| expr_21 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4d08 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b4d0c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002f0, 4), (const, 0xe, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b4d0c | 13 |
| expr_27 | ExprNode | None (ram, 0x3b4d5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4d0c | 14 |
| expr_29 | ExprNode | (unique, 0x100002f0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x3b4d10 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b4d10 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b4d10 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3b4d14 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b4d14 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b4d18 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3b4d1c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b4d1c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4d20 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | store | 0x3b4d20 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b4d20 | 25 |
| expr_51 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x3b4d28 | 26 |
| expr_53 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b4d28 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b4d28 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3b4d2c | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b4d2c | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4d2c | 31 |
| expr_63 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b4d2c | 32 |
| expr_65 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000090, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4d2c | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3b4d30 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4d30 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4d34 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3b4d38 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b4d38 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4d3c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | store | 0x3b4d3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3b4d40 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b4d40 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b4d48 | 43 |
| expr_87 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b4d4c | 44 |
| expr_89 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4d4c | 45 |
| expr_91 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b4d4c | 46 |
| expr_93 | ExprNode | (unique, 0x50400, 4) (const, 0x2, 4), (unique, 0x50200, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3b4d50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4d50 | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b4d50 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4d54 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3b4d58 | 51 |
| expr_103 | ExprNode | None (ram, 0x3b4d60, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b4d5c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b4d60 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4d60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000010, 4) (unique, 0x50400, 4), (unique, 0x5a100, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3b4d64 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b4d64 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4d68 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0xa, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3b4d68 | 58 |
| expr_117 | ExprNode | None (ram, 0x3b4db0, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3b4d6c | 59 |
| expr_119 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b4d6c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b4d6c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3b4d70 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b4d70 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b4d74 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | store | 0x3b4d78 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b4d78 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b4d7c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | store | 0x3b4d7c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b4d7c | 69 |
| expr_139 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000010, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3b4d84 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b4d84 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b4d84 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b4d88 | 73 |
| expr_147 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b4d88 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b4d88 | 75 |
| expr_151 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b4d88 | 76 |
| expr_153 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b4d88 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3b4d8c | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b4d8c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b4d90 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3b4d94 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b4d94 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b4d98 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | store | 0x3b4d98 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3b4d9c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b4d9c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3b4da0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b4da0 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b4da4 | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b4da8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3b4dac | 91 |
| expr_183 | ExprNode | None (ram, 0x3b4db4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b4db0 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b4db4 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x1000001c, 4), (const, 0x10, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b4db4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x10000010, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b4db4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3b4db8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b4db8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3b4dbc | 98 |
| expr_197 | ExprNode | None (ram, 0x3b4e00, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b4dbc | 99 |
| expr_199 | ExprNode | (unique, 0x74900, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x3b4dc0 | 100 |
| expr_201 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b4dc0 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b4dc0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3b4dc4 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b4dc4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b4dcc | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b4dd0 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3b4dd4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b4dd4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b4dd8 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | store | 0x3b4dd8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_222 | StmtNode | load | 0x3b4ddc | 111 |
| expr_223 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b4ddc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b4ddc | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3b4de0 | 114 |
| expr_229 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b4de0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b4de0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b4de0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000140, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b4de0 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000320, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3b4de4 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b4de4 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b4de8 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3b4dec | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b4dec | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b4df0 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_250 | StmtNode | store | 0x3b4df0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3b4df4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b4df4 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b4df8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3b4dfc | 129 |
| expr_259 | ExprNode | None (ram, 0x3b4e30, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b4e04 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (const, 0x7, 4), (unique, 0x10000314, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3b4e04 | 131 |
| expr_263 | ExprNode | None (ram, 0x3b4e34, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b4e04 | 132 |
| expr_265 | ExprNode | (unique, 0x10000314, 4) (unique, 0x1000001c, 4) | — | — |
| stmt_266 | StmtNode | load | 0x3b4e08 | 133 |
| expr_267 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b4e08 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b4e08 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3b4e0c | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b4e0c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b4e10 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | store | 0x3b4e14 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b4e14 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b4e18 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_284 | StmtNode | store | 0x3b4e18 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_286 | StmtNode | load | 0x3b4e1c | 143 |
| expr_287 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b4e1c | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3b4e20 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b4e20 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b4e24 | 147 |
| expr_295 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000054, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b4e24 | 148 |
| expr_297 | ExprNode | (unique, 0x10000054, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b4e28 | 149 |
| expr_299 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3b4e2c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000054, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b4e2c | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3b4e30 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b4e30 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x50c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b4e30 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x78c00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b4e30 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3b4e34 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b4e34 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b4e34 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x1000001c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b4e34 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1714, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b4e3c | 160 |
| expr_321 | ExprNode | (unique, 0x79a00, 4) (const, 0xb, 4), (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b4e40 | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b4e48 | 162 |
| expr_325 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000328, 4), (const, 0x9, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3b4e48 | 163 |
| expr_327 | ExprNode | None (ram, 0x3b4f88, 1), (unique, 0x2800, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b4e48 | 164 |
| expr_329 | ExprNode | (unique, 0x10000328, 4) (unique, 0x23d00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b4e50 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b4e54 | 166 |
| expr_333 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b4e54 | 167 |
| expr_335 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b4e54 | 168 |
| expr_337 | ExprNode | (unique, 0x4f200, 4) (const, 0x2, 4), (unique, 0x4f000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b4e58 | 169 |
| expr_339 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (unique, 0x24300, 4) | — | — |
| stmt_340 | StmtNode | store | 0x3b4e60 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b4e60 | 171 |
| expr_343 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b4e60 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b4e64 | 173 |
| expr_347 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000032c, 4), (const, 0xe, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3b4e64 | 174 |
| expr_349 | ExprNode | None (ram, 0x3b4eb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b4e64 | 175 |
| expr_351 | ExprNode | (unique, 0x1000032c, 4) (register, 0x4048, 4) | — | — |
| stmt_352 | StmtNode | load | 0x3b4e68 | 176 |
| expr_353 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b4e68 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b4e68 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3b4e6c | 179 |
| expr_359 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b4e6c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b4e70 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | store | 0x3b4e74 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b4e74 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b4e78 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | store | 0x3b4e78 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b4e78 | 186 |
| expr_373 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3b4e80 | 187 |
| expr_375 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b4e80 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b4e80 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3b4e84 | 190 |
| expr_381 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b4e84 | 191 |
| expr_383 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b4e84 | 192 |
| expr_385 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b4e84 | 193 |
| expr_387 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b4e84 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000338, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3b4e88 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b4e88 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b4e8c | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | store | 0x3b4e90 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b4e90 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b4e94 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_402 | StmtNode | store | 0x3b4e94 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_404 | StmtNode | load | 0x3b4e98 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b4e98 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b4ea0 | 204 |
| expr_409 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b4ea4 | 205 |
| expr_411 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b4ea4 | 206 |
| expr_413 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b4ea4 | 207 |
| expr_415 | ExprNode | (unique, 0x50400, 4) (const, 0x2, 4), (unique, 0x50200, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3b4ea8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b4ea8 | 209 |
| expr_419 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b4ea8 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b4eac | 211 |
| expr_423 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3b4eb0 | 212 |
| expr_425 | ExprNode | None (ram, 0x3b4eb8, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b4eb4 | 213 |
| expr_427 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b4eb8 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b4eb8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000040, 4) (unique, 0x50400, 4), (unique, 0x5a100, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b4eb8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000040, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | store | 0x3b4ebc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b4ebc | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b4ec0 | 219 |
| expr_439 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0xa, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x3b4ec0 | 220 |
| expr_441 | ExprNode | None (ram, 0x3b4f08, 1), (unique, 0x2400, 1) | — | — |
| stmt_442 | StmtNode | load | 0x3b4ec4 | 221 |
| expr_443 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b4ec4 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b4ec4 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3b4ec8 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b4ec8 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b4ecc | 226 |
| expr_453 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | store | 0x3b4ed0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b4ed0 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b4ed4 | 229 |
| expr_459 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_460 | StmtNode | store | 0x3b4ed4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000040, 1) | — | — |
| stmt_462 | StmtNode | load | 0x3b4edc | 231 |
| expr_463 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b4edc | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3b4edc | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_468 | StmtNode | load | 0x3b4ee0 | 234 |
| expr_469 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b4ee0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3b4ee0 | 236 |
| expr_473 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b4ee0 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b4cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 2 | 0x3b4cf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x3b4cf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 4 | 0x3b4cfc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x3b4cfc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 6 | 0x3b4cfc | (unique, 0x4f200, 4) = int_left((const, 0x2, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x2, 4), (unique, 0x4f000, 8) | inferred |
| 7 | 0x3b4d00 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x3b4d00 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x3b4d08 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 10 | 0x3b4d08 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3b4d08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 12 | 0x3b4d0c | (unique, 0x2400, 1) = int_sless((unique, 0x100002f0, 4), (const, 0xe, 4)) | (unique, 0x2400, 1) | (unique, 0x100002f0, 4), (const, 0xe, 4) | inferred |
| 13 | 0x3b4d0c | if ((unique, 0x2400, 1)) goto (ram, 0x3b4d5c, 1) |  | (ram, 0x3b4d5c, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x3b4d0c | (unique, 0x100002f0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002f0, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x3b4d10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3b4d10 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x3b4d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x3b4d14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3b4d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x3b4d18 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 21 | 0x3b4d1c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 22 | 0x3b4d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x3b4d20 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3b4d20 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 25 | 0x3b4d20 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3b4d28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3b4d28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x3b4d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x3b4d2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x3b4d2c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 31 | 0x3b4d2c | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (const, 0x1, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x1, 8) | exact |
| 32 | 0x3b4d2c | (unique, 0x100002f4, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000090, 8) | inferred |
| 33 | 0x3b4d2c | (unique, 0xe300, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fc, 8) | inferred |
| 34 | 0x3b4d30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3b4d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x3b4d34 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 37 | 0x3b4d38 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 38 | 0x3b4d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x3b4d3c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3b4d3c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 41 | 0x3b4d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3b4d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 43 | 0x3b4d48 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 44 | 0x3b4d4c | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 45 | 0x3b4d4c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 46 | 0x3b4d4c | (unique, 0x50400, 4) = int_right((const, 0x2, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x2, 4), (unique, 0x50200, 8) | inferred |
| 47 | 0x3b4d50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x3b4d50 | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3b4d50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 50 | 0x3b4d54 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | exact |
| 51 | 0x3b4d58 | branch((ram, 0x3b4d60, 1)) |  | (ram, 0x3b4d60, 1) | inferred |
| 52 | 0x3b4d5c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 53 | 0x3b4d60 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 54 | 0x3b4d60 | (unique, 0x10000010, 4) = phi((unique, 0x50400, 4), (unique, 0x5a100, 4)) | (unique, 0x10000010, 4) | (unique, 0x50400, 4), (unique, 0x5a100, 4) | inferred |
| 55 | 0x3b4d64 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 56 | 0x3b4d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 57 | 0x3b4d68 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 58 | 0x3b4d68 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4db0, 1) |  | (ram, 0x3b4db0, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x3b4d6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x3b4d6c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x3b4d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x3b4d70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3b4d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x3b4d74 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 65 | 0x3b4d78 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 66 | 0x3b4d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x3b4d7c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3b4d7c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 69 | 0x3b4d7c | (unique, 0x74900, 1) = subpiece((unique, 0x10000010, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000010, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3b4d84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x3b4d84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x3b4d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x3b4d88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x3b4d88 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 75 | 0x3b4d88 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (const, 0x1, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x1, 8) | exact |
| 76 | 0x3b4d88 | (unique, 0x10000304, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000304, 8) | (unique, 0x100000e8, 8) | inferred |
| 77 | 0x3b4d88 | (unique, 0xe300, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030c, 8) | inferred |
| 78 | 0x3b4d8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3b4d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x3b4d90 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 81 | 0x3b4d94 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 82 | 0x3b4d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x3b4d98 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3b4d98 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 85 | 0x3b4d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x3b4d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 87 | 0x3b4da0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 88 | 0x3b4da0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 89 | 0x3b4da4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 90 | 0x3b4da8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3b4dac | branch((ram, 0x3b4db4, 1)) |  | (ram, 0x3b4db4, 1) | inferred |
| 92 | 0x3b4db0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | exact |
| 93 | 0x3b4db4 | (register, 0x108, 1) = int_equal((unique, 0x1000001c, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x1000001c, 4), (const, 0x10, 4) | inferred |
| 94 | 0x3b4db4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x10000010, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x10000010, 4) | inferred |
| 95 | 0x3b4db4 | (unique, 0x1000001c, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (unique, 0x1000001c, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x3b4db8 | *((unique, 0xc000, 8)) = (unique, 0x1000001c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001c, 4) | exact |
| 97 | 0x3b4db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 98 | 0x3b4dbc | if ((register, 0x108, 1)) goto (ram, 0x3b4e00, 1) |  | (ram, 0x3b4e00, 1), (register, 0x108, 1) | inferred |
| 99 | 0x3b4dbc | (unique, 0x74900, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 100 | 0x3b4dc0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x3b4dc0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 102 | 0x3b4dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 103 | 0x3b4dc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3b4dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x3b4dcc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x3b4dd0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 107 | 0x3b4dd4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 108 | 0x3b4dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x3b4dd8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3b4dd8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 111 | 0x3b4ddc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x3b4ddc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 113 | 0x3b4ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 114 | 0x3b4de0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x3b4de0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 116 | 0x3b4de0 | (unique, 0x10000320, 8) = (unique, 0x10000318, 8) + (const, 0x1, 8) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x1, 8) | exact |
| 117 | 0x3b4de0 | (unique, 0x10000318, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000140, 8) | inferred |
| 118 | 0x3b4de0 | (unique, 0xe300, 8) = cast((unique, 0x10000320, 8)) | (unique, 0xe300, 8) | (unique, 0x10000320, 8) | inferred |
| 119 | 0x3b4de4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x3b4de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x3b4de8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 122 | 0x3b4dec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 123 | 0x3b4dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 124 | 0x3b4df0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3b4df0 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 126 | 0x3b4df4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 127 | 0x3b4df4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 128 | 0x3b4df8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x3b4dfc | branch((ram, 0x3b4e30, 1)) |  | (ram, 0x3b4e30, 1) | inferred |
| 130 | 0x3b4e04 | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (unique, 0x10000314, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (unique, 0x10000314, 4) | inferred |
| 131 | 0x3b4e04 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4e34, 1) |  | (ram, 0x3b4e34, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x3b4e04 | (unique, 0x10000314, 4) = cast((unique, 0x1000001c, 4)) | (unique, 0x10000314, 4) | (unique, 0x1000001c, 4) | inferred |
| 133 | 0x3b4e08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x3b4e08 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 135 | 0x3b4e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x3b4e0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x3b4e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x3b4e10 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 139 | 0x3b4e14 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 140 | 0x3b4e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 141 | 0x3b4e18 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3b4e18 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 143 | 0x3b4e1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 144 | 0x3b4e1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 145 | 0x3b4e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x3b4e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 147 | 0x3b4e24 | (unique, 0x50c00, 4) = int_zext((unique, 0x10000054, 2)) | (unique, 0x50c00, 4) | (unique, 0x10000054, 2) | inferred |
| 148 | 0x3b4e24 | (unique, 0x10000054, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000054, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 149 | 0x3b4e28 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 150 | 0x3b4e2c | *((unique, 0xbe00, 8)) = (unique, 0x10000054, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000054, 2) | exact |
| 151 | 0x3b4e2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 152 | 0x3b4e30 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 153 | 0x3b4e30 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x50c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x50c00, 4) | inferred |
| 154 | 0x3b4e30 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 155 | 0x3b4e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 156 | 0x3b4e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x3b4e34 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 158 | 0x3b4e34 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x1000001c, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x1000001c, 4) | inferred |
| 159 | 0x3b4e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1714, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1714, 8) | inferred |
| 160 | 0x3b4e3c | (unique, 0x79a00, 4) = (const, 0xb, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0xb, 4), (register, 0x4048, 4) | exact |
| 161 | 0x3b4e40 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 162 | 0x3b4e48 | (unique, 0x2800, 1) = int_sless((unique, 0x10000328, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (unique, 0x10000328, 4), (const, 0x9, 4) | inferred |
| 163 | 0x3b4e48 | if ((unique, 0x2800, 1)) goto (ram, 0x3b4f88, 1) |  | (ram, 0x3b4f88, 1), (unique, 0x2800, 1) | inferred |
| 164 | 0x3b4e48 | (unique, 0x10000328, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000328, 4) | (unique, 0x23d00, 4) | inferred |
| 165 | 0x3b4e50 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 166 | 0x3b4e54 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 167 | 0x3b4e54 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 168 | 0x3b4e54 | (unique, 0x4f200, 4) = int_left((const, 0x2, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x2, 4), (unique, 0x4f000, 8) | inferred |
| 169 | 0x3b4e58 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 170 | 0x3b4e60 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 171 | 0x3b4e60 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 172 | 0x3b4e60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 173 | 0x3b4e64 | (unique, 0x2400, 1) = int_sless((unique, 0x1000032c, 4), (const, 0xe, 4)) | (unique, 0x2400, 1) | (unique, 0x1000032c, 4), (const, 0xe, 4) | inferred |
| 174 | 0x3b4e64 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4eb4, 1) |  | (ram, 0x3b4eb4, 1), (unique, 0x2400, 1) | inferred |
| 175 | 0x3b4e64 | (unique, 0x1000032c, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000032c, 4) | (register, 0x4048, 4) | inferred |
| 176 | 0x3b4e68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x3b4e68 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 178 | 0x3b4e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 179 | 0x3b4e6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x3b4e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 181 | 0x3b4e70 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 182 | 0x3b4e74 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 183 | 0x3b4e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 184 | 0x3b4e78 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3b4e78 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 186 | 0x3b4e78 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 187 | 0x3b4e80 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x3b4e80 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 189 | 0x3b4e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 190 | 0x3b4e84 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x3b4e84 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 192 | 0x3b4e84 | (unique, 0x10000338, 8) = (unique, 0x10000330, 8) + (const, 0x1, 8) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x1, 8) | exact |
| 193 | 0x3b4e84 | (unique, 0x10000330, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x10000330, 8) | (unique, 0x100001d0, 8) | inferred |
| 194 | 0x3b4e84 | (unique, 0xe300, 8) = cast((unique, 0x10000338, 8)) | (unique, 0xe300, 8) | (unique, 0x10000338, 8) | inferred |
| 195 | 0x3b4e88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x3b4e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 197 | 0x3b4e8c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 198 | 0x3b4e90 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 199 | 0x3b4e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 200 | 0x3b4e94 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3b4e94 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 202 | 0x3b4e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x3b4e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 204 | 0x3b4ea0 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 205 | 0x3b4ea4 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 206 | 0x3b4ea4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 207 | 0x3b4ea4 | (unique, 0x50400, 4) = int_right((const, 0x2, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x2, 4), (unique, 0x50200, 8) | inferred |
| 208 | 0x3b4ea8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 209 | 0x3b4ea8 | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 210 | 0x3b4ea8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 211 | 0x3b4eac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | exact |
| 212 | 0x3b4eb0 | branch((ram, 0x3b4eb8, 1)) |  | (ram, 0x3b4eb8, 1) | inferred |
| 213 | 0x3b4eb4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 214 | 0x3b4eb8 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 215 | 0x3b4eb8 | (unique, 0x10000040, 4) = phi((unique, 0x50400, 4), (unique, 0x5a100, 4)) | (unique, 0x10000040, 4) | (unique, 0x50400, 4), (unique, 0x5a100, 4) | inferred |
| 216 | 0x3b4eb8 | (unique, 0x10000040, 1) = subpiece((unique, 0x10000040, 4), (const, 0x0, 4)) | (unique, 0x10000040, 1) | (unique, 0x10000040, 4), (const, 0x0, 4) | inferred |
| 217 | 0x3b4ebc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 218 | 0x3b4ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 219 | 0x3b4ec0 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 220 | 0x3b4ec0 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4f08, 1) |  | (ram, 0x3b4f08, 1), (unique, 0x2400, 1) | inferred |
| 221 | 0x3b4ec4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x3b4ec4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 223 | 0x3b4ec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 224 | 0x3b4ec8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3b4ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 226 | 0x3b4ecc | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 227 | 0x3b4ed0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 228 | 0x3b4ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 229 | 0x3b4ed4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 230 | 0x3b4ed4 | *((unique, 0xe300, 8)) = (unique, 0x10000040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000040, 1) | exact |
| 231 | 0x3b4edc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x3b4edc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 233 | 0x3b4edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 234 | 0x3b4ee0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 235 | 0x3b4ee0 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 236 | 0x3b4ee0 | (unique, 0x10000348, 8) = (unique, 0x10000340, 8) + (const, 0x1, 8) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x1, 8) | exact |
| 237 | 0x3b4ee0 | (unique, 0x10000340, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000228, 8) | inferred |
| 238 | 0x3b4ee0 | (unique, 0xe300, 8) = cast((unique, 0x10000348, 8)) | (unique, 0xe300, 8) | (unique, 0x10000348, 8) | inferred |
| 239 | 0x3b4ee4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x3b4ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 241 | 0x3b4ee8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 242 | 0x3b4eec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 243 | 0x3b4eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 244 | 0x3b4ef0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3b4ef0 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 246 | 0x3b4ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x3b4ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 248 | 0x3b4ef8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 249 | 0x3b4ef8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 250 | 0x3b4efc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | exact |
| 251 | 0x3b4f00 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x3b4f04 | branch((ram, 0x3b4f0c, 1)) |  | (ram, 0x3b4f0c, 1) | inferred |
| 253 | 0x3b4f08 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | exact |
| 254 | 0x3b4f0c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 255 | 0x3b4f0c | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 256 | 0x3b4f0c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x10000040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x10000040, 1) | inferred |
| 257 | 0x3b4f10 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 258 | 0x3b4f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 259 | 0x3b4f14 | if ((register, 0x108, 1)) goto (ram, 0x3b4f54, 1) |  | (ram, 0x3b4f54, 1), (register, 0x108, 1) | inferred |
| 260 | 0x3b4f18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x3b4f18 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 262 | 0x3b4f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 263 | 0x3b4f1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x3b4f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 265 | 0x3b4f24 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 266 | 0x3b4f28 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 267 | 0x3b4f2c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 268 | 0x3b4f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 269 | 0x3b4f30 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 270 | 0x3b4f30 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 271 | 0x3b4f34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x3b4f34 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 273 | 0x3b4f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 274 | 0x3b4f38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 275 | 0x3b4f38 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 276 | 0x3b4f38 | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (const, 0x1, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x1, 8) | exact |
| 277 | 0x3b4f38 | (unique, 0x10000360, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000280, 8) | inferred |
| 278 | 0x3b4f38 | (unique, 0xe300, 8) = cast((unique, 0x10000368, 8)) | (unique, 0xe300, 8) | (unique, 0x10000368, 8) | inferred |
| 279 | 0x3b4f3c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x3b4f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 281 | 0x3b4f40 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 282 | 0x3b4f44 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 283 | 0x3b4f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 284 | 0x3b4f48 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 285 | 0x3b4f48 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 286 | 0x3b4f4c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 287 | 0x3b4f4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 288 | 0x3b4f50 | branch((ram, 0x3b4f84, 1)) |  | (ram, 0x3b4f84, 1) | inferred |
| 289 | 0x3b4f58 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 290 | 0x3b4f58 | if ((unique, 0x2400, 1)) goto (ram, 0x3b4f88, 1) |  | (ram, 0x3b4f88, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x3b4f5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x3b4f5c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 293 | 0x3b4f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 294 | 0x3b4f60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x3b4f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 296 | 0x3b4f68 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 297 | 0x3b4f6c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 298 | 0x3b4f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 299 | 0x3b4f70 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 300 | 0x3b4f70 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 301 | 0x3b4f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x3b4f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 303 | 0x3b4f78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x3b4f78 | (register, 0x4040, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 2) | (unique, 0x4a300, 1) | inferred |
| 305 | 0x3b4f78 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 306 | 0x3b4f78 | (unique, 0x10000358, 8) = (unique, 0x10000350, 8) + (const, 0x1, 8) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x1, 8) | exact |
| 307 | 0x3b4f78 | (unique, 0x10000350, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0x10000350, 8) | (unique, 0x100002c8, 8) | inferred |
| 308 | 0x3b4f78 | (unique, 0xe300, 8) = cast((unique, 0x10000358, 8)) | (unique, 0xe300, 8) | (unique, 0x10000358, 8) | inferred |
| 309 | 0x3b4f7c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff8, 4) | exact |
| 310 | 0x3b4f80 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 311 | 0x3b4f80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 312 | 0x3b4f84 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 313 | 0x3b4f84 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 314 | 0x3b4f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 315 | 0x3b4f8c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 316 | 0x3b4f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1714, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1714, 8) | inferred |
| 317 | 0x3b4f90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4cf0\n0x3b4d0c"]
    BB1["Block 1\n0x3b4d5c\n0x3b4d5c"]
    BB2["Block 2\n0x3b4d10\n0x3b4d58"]
    BB3["Block 3\n0x3b4d60\n0x3b4d68"]
    BB4["Block 4\n0x3b4db0\n0x3b4db0"]
    BB5["Block 5\n0x3b4d6c\n0x3b4dac"]
    BB6["Block 6\n0x3b4db4\n0x3b4dbc"]
    BB7["Block 7\n0x3b4e00\n0x3b4e04"]
    BB8["Block 8\n0x3b4e08\n0x3b4e2c"]
    BB9["Block 9\n0x3b4dc0\n0x3b4dfc"]
    BB10["Block 10\n0x3b4e30\n0x3b4e30"]
    BB11["Block 11\n0x3b4e34\n0x3b4e48"]
    BB12["Block 12\n0x3b4e4c\n0x3b4e64"]
    BB13["Block 13\n0x3b4eb4\n0x3b4eb4"]
    BB14["Block 14\n0x3b4e68\n0x3b4eb0"]
    BB15["Block 15\n0x3b4eb8\n0x3b4ec0"]
    BB16["Block 16\n0x3b4f08\n0x3b4f08"]
    BB17["Block 17\n0x3b4ec4\n0x3b4f04"]
    BB18["Block 18\n0x3b4f0c\n0x3b4f14"]
    BB19["Block 19\n0x3b4f54\n0x3b4f58"]
    BB20["Block 20\n0x3b4f5c\n0x3b4f80"]
    BB21["Block 21\n0x3b4f18\n0x3b4f50"]
    BB22["Block 22\n0x3b4f84\n0x3b4f84"]
    BB23["Block 23\n0x3b4f88\n0x3b4f90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4cf0 | 0x3b4d0c | 0 | 2 |
| 1 | 0x3b4d5c | 0x3b4d5c | 1 | 1 |
| 2 | 0x3b4d10 | 0x3b4d58 | 1 | 1 |
| 3 | 0x3b4d60 | 0x3b4d68 | 2 | 2 |
| 4 | 0x3b4db0 | 0x3b4db0 | 1 | 1 |
| 5 | 0x3b4d6c | 0x3b4dac | 1 | 1 |
| 6 | 0x3b4db4 | 0x3b4dbc | 2 | 2 |
| 7 | 0x3b4e00 | 0x3b4e04 | 1 | 2 |
| 8 | 0x3b4e08 | 0x3b4e2c | 1 | 1 |
| 9 | 0x3b4dc0 | 0x3b4dfc | 1 | 1 |
| 10 | 0x3b4e30 | 0x3b4e30 | 2 | 1 |
| 11 | 0x3b4e34 | 0x3b4e48 | 2 | 2 |
| 12 | 0x3b4e4c | 0x3b4e64 | 1 | 2 |
| 13 | 0x3b4eb4 | 0x3b4eb4 | 1 | 1 |
| 14 | 0x3b4e68 | 0x3b4eb0 | 1 | 1 |
| 15 | 0x3b4eb8 | 0x3b4ec0 | 2 | 2 |
| 16 | 0x3b4f08 | 0x3b4f08 | 1 | 1 |
| 17 | 0x3b4ec4 | 0x3b4f04 | 1 | 1 |
| 18 | 0x3b4f0c | 0x3b4f14 | 2 | 2 |
| 19 | 0x3b4f54 | 0x3b4f58 | 1 | 2 |
| 20 | 0x3b4f5c | 0x3b4f80 | 1 | 1 |
| 21 | 0x3b4f18 | 0x3b4f50 | 1 | 1 |
| 22 | 0x3b4f84 | 0x3b4f84 | 2 | 1 |
| 23 | 0x3b4f88 | 0x3b4f90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4cf0\n0x3b4d0f"]
    BB1["Block 1\n0x3b4d10\n0x3b4d5b"]
    BB2["Block 2\n0x3b4d5c\n0x3b4d5f"]
    BB3["Block 3\n0x3b4d60\n0x3b4d6b"]
    BB4["Block 4\n0x3b4d6c\n0x3b4daf"]
    BB5["Block 5\n0x3b4db0\n0x3b4db3"]
    BB6["Block 6\n0x3b4db4\n0x3b4dbf"]
    BB7["Block 7\n0x3b4dc0\n0x3b4dff"]
    BB8["Block 8\n0x3b4e00\n0x3b4e07"]
    BB9["Block 9\n0x3b4e08\n0x3b4e2f"]
    BB10["Block 10\n0x3b4e30\n0x3b4e33"]
    BB11["Block 11\n0x3b4e34\n0x3b4e4b"]
    BB12["Block 12\n0x3b4e4c\n0x3b4e67"]
    BB13["Block 13\n0x3b4e68\n0x3b4eb3"]
    BB14["Block 14\n0x3b4eb4\n0x3b4eb7"]
    BB15["Block 15\n0x3b4eb8\n0x3b4ec3"]
    BB16["Block 16\n0x3b4ec4\n0x3b4f07"]
    BB17["Block 17\n0x3b4f08\n0x3b4f0b"]
    BB18["Block 18\n0x3b4f0c\n0x3b4f17"]
    BB19["Block 19\n0x3b4f18\n0x3b4f53"]
    BB20["Block 20\n0x3b4f54\n0x3b4f5b"]
    BB21["Block 21\n0x3b4f5c\n0x3b4f83"]
    BB22["Block 22\n0x3b4f84\n0x3b4f87"]
    BB23["Block 23\n0x3b4f88\n0x3b4f93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4cf0 | 0x3b4d0f | 8 |
| 1 | 0x3b4d10 | 0x3b4d5b | 19 |
| 2 | 0x3b4d5c | 0x3b4d5f | 1 |
| 3 | 0x3b4d60 | 0x3b4d6b | 3 |
| 4 | 0x3b4d6c | 0x3b4daf | 17 |
| 5 | 0x3b4db0 | 0x3b4db3 | 1 |
| 6 | 0x3b4db4 | 0x3b4dbf | 3 |
| 7 | 0x3b4dc0 | 0x3b4dff | 16 |
| 8 | 0x3b4e00 | 0x3b4e07 | 2 |
| 9 | 0x3b4e08 | 0x3b4e2f | 10 |
| 10 | 0x3b4e30 | 0x3b4e33 | 1 |
| 11 | 0x3b4e34 | 0x3b4e4b | 6 |
| 12 | 0x3b4e4c | 0x3b4e67 | 7 |
| 13 | 0x3b4e68 | 0x3b4eb3 | 19 |
| 14 | 0x3b4eb4 | 0x3b4eb7 | 1 |
| 15 | 0x3b4eb8 | 0x3b4ec3 | 3 |
| 16 | 0x3b4ec4 | 0x3b4f07 | 17 |
| 17 | 0x3b4f08 | 0x3b4f0b | 1 |
| 18 | 0x3b4f0c | 0x3b4f17 | 3 |
| 19 | 0x3b4f18 | 0x3b4f53 | 15 |
| 20 | 0x3b4f54 | 0x3b4f5b | 2 |
| 21 | 0x3b4f5c | 0x3b4f83 | 10 |
| 22 | 0x3b4f84 | 0x3b4f87 | 1 |
| 23 | 0x3b4f88 | 0x3b4f93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 11 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    _tr_align["_tr_align"]
    _tr_align_caller["_tr_align"]
    _tr_align_caller --> _tr_align
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_align` | `—` | `0x31ad60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e760` | — | — | DATA | No | Yes |
| `0x31ad6c` | _tr_align | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab48` | — | — | INDIRECTION | No | Yes |
| `0x8977f0` | — | — | DATA | No | Yes |
