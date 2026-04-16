# Function: `compress_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b5dac` |
| **Signature** | `void compress_block(deflate_state * s, ct_data * ltree, ct_data * dtree)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x3b5dac` .. `0x3b6157` |

## Function Metadata

**Comment:**

trees.c:1071
DWARF DIE: 19a252
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b5dac
 * Signature: void compress_block(deflate_state * s, ct_data * ltree, ct_data * dtree)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ush * | ush
 * TYPE: ushort | ushort
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: deflate_state * | deflate_state
 * TYPE: ct_data * | ct_data
 */

/* trees.c:1071
   DWARF DIE: 19a252
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void compress_block(deflate_state *s,ct_data *ltree,ct_data *dtree)

{
  ush *puVar1;
  int iVar2;
  byte bVar3;
  Bytef BVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
                    /* Unresolved local var: uint lx@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: uint dist@[???]
                       Unresolved local var: int lc@[???]
                       Unresolved local var: int extra@[???]
                       Unresolved local var: uint code@[???] */
  if (s->last_lit == 0) {
    uVar16 = s->bi_valid;
    uVar15 = (uint)s->bi_buf;
  }
  else {
    uVar14 = 0;
    puVar1 = &s->bi_buf;
    do {
      uVar7 = s->d_buf[uVar14];
      bVar3 = s->l_buf[uVar14];
      uVar14 = uVar14 + 1;
      if (uVar7 == 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int len@[???] */
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar16 = s->bi_valid;
        uVar7 = ltree[bVar3].dl.dad;
        uVar11 = (uint)uVar7;
        uVar5 = ltree[bVar3].fc.freq;
        uVar15 = (uint)uVar5 << (ulong)(uVar16 & 0x1f) | (uint)s->bi_buf;
        s->bi_buf = (ush)uVar15;
        if ((int)(0x10 - (uint)uVar7) < (int)uVar16) {
          iVar8 = s->pending;
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = (Bytef)uVar15;
          iVar8 = s->pending;
          BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = BVar4;
          uVar11 = s->bi_valid;
          uVar16 = uVar7 - 0x10;
          uVar5 = uVar5 >> (ulong)(0x10 - uVar11 & 0x1f);
          uVar15 = (uint)uVar5;
          s->bi_buf = uVar5;
        }
        uVar16 = uVar16 + uVar11;
LAB_003b60a8:
        s->bi_valid = uVar16;
      }
      else {
        uVar12 = (ulong)""[bVar3];
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar16 = s->bi_valid;
        uVar5 = ltree[(uVar12 | 0x100) + 1].dl.dad;
        uVar15 = (uint)uVar5;
        uVar6 = ltree[(uVar12 | 0x100) + 1].fc.freq;
        uVar11 = (uint)uVar6 << (ulong)(uVar16 & 0x1f) | (uint)s->bi_buf;
        s->bi_buf = (ush)uVar11;
        if ((int)(0x10 - (uint)uVar5) < (int)uVar16) {
          iVar8 = s->pending;
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = (Bytef)uVar11;
          iVar8 = s->pending;
          BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = BVar4;
          uVar15 = s->bi_valid;
          uVar16 = uVar5 - 0x10;
          uVar6 = uVar6 >> (ulong)(0x10 - uVar15 & 0x1f);
          uVar11 = (uint)uVar6;
          s->bi_buf = uVar6;
        }
        uVar16 = uVar16 + uVar15;
        s->bi_valid = uVar16;
        if (uVar12 - 8 < 0x14) {
          iVar8 = base_length[uVar12];
          iVar2 = extra_lbits[uVar12];
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar11 = (uint)bVar3 - iVar8 << (ulong)(uVar16 & 0x1f) | uVar11 & 0xffff;
          *puVar1 = (ush)uVar11;
          if (0x10 - iVar2 < (int)uVar16) {
            iVar9 = s->pending;
            s->pending = iVar9 + 1;
            s->pending_buf[iVar9] = (Bytef)uVar11;
            iVar9 = s->pending;
            BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar9 + 1;
            s->pending_buf[iVar9] = BVar4;
            uVar11 = ((uint)bVar3 - iVar8 & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
            s->bi_buf = (ush)uVar11;
            uVar16 = (iVar2 + s->bi_valid) - 0x10;
          }
          else {
            uVar16 = uVar16 + iVar2;
          }
          s->bi_valid = uVar16;
        }
        uVar10 = uVar7 - 1;
        uVar15 = uVar10;
        if (0xff < uVar10) {
          uVar15 = (uVar10 >> 7) + 0x100;
        }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int len@[???] */
        uVar12 = (ulong)""[uVar15];
        uVar7 = dtree[uVar12].dl.dad;
        uVar13 = (uint)uVar7;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar5 = dtree[uVar12].fc.freq;
        uVar15 = (uint)uVar5 << (ulong)(uVar16 & 0x1f) | uVar11 & 0xffff;
        *puVar1 = (ush)uVar15;
        if ((int)(0x10 - (uint)uVar7) < (int)uVar16) {
          iVar8 = s->pending;
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = (Bytef)uVar15;
          iVar8 = s->pending;
          BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar8 + 1;
          s->pending_buf[iVar8] = BVar4;
          uVar13 = s->bi_valid;
          uVar16 = uVar7 - 0x10;
          uVar5 = uVar5 >> (ulong)(0x10 - uVar13 & 0x1f);
          uVar15 = (uint)uVar5;
          s->bi_buf = uVar5;
        }
        uVar16 = uVar16 + uVar13;
        s->bi_valid = uVar16;
        if (uVar12 - 4 < 0x1a) {
          iVar8 = base_dist[uVar12];
          iVar2 = extra_dbits[uVar12];
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar15 = uVar10 - iVar8 << (ulong)(uVar16 & 0x1f) | uVar15 & 0xffff;
          *puVar1 = (ush)uVar15;
          if (0x10 - iVar2 < (int)uVar16) {
            iVar9 = s->pending;
            s->pending = iVar9 + 1;
            s->pending_buf[iVar9] = (Bytef)uVar15;
            iVar9 = s->pending;
            BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar9 + 1;
            s->pending_buf[iVar9] = BVar4;
            uVar15 = (uVar10 - iVar8 & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
            s->bi_buf = (ush)uVar15;
            uVar16 = (iVar2 + s->bi_valid) - 0x10;
          }
          else {
            uVar16 = uVar16 + iVar2;
          }
          goto LAB_003b60a8;
        }
      }
    } while (uVar14 < s->last_lit);
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: int len@[???] */
  uVar7 = ltree[0x100].dl.dad;
  uVar14 = (uint)uVar7;
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int val@[???] */
  uVar5 = ltree[0x100].fc.freq;
  uVar15 = (uint)uVar5 << (ulong)(uVar16 & 0x1f) | uVar15 & 0xffff;
  s->bi_buf = (ush)uVar15;
  if ((int)(0x10 - (uint)uVar7) < (int)uVar16) {
    iVar8 = s->pending;
    uVar16 = uVar7 - 0x10;
    s->pending = iVar8 + 1;
    s->pending_buf[iVar8] = (Bytef)uVar15;
    iVar8 = s->pending;
    BVar4 = *(Bytef *)((long)&s->bi_buf + 1);
    s->pending = iVar8 + 1;
    s->pending_buf[iVar8] = BVar4;
    uVar14 = s->bi_valid;
    s->bi_buf = uVar5 >> (ulong)(0x10 - uVar14 & 0x1f);
  }
  s->bi_valid = uVar16 + uVar14;
  s->last_eob_len = (uint)ltree[0x100].dl.dad;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b5dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b5dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b5db0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3b5db0` | **CBRANCH** | `` | `(ram, 0x3b60c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b5de0` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3b5df8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b5e00` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3b5e00` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3b5e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b5e04` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3b5e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b5e08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3b5e08` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3b5e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3b5e0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3b5e0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3b5e0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3b5e0c` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3b5e0c` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3b5e10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x3b5e14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3b5e14` | **CBRANCH** | `` | `(ram, 0x3b5f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b5e14` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3b5e18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bb, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3b5e18` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3b5e18` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3b5e18` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x81994c, 8)` | Direct copy/assignment of a value |
| 27 | `0x3b5e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3b5e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b5e20` | **INT_OR** | `(register, 0x4018, 8)` | `(register, 0x4030, 8), (const, 0x100, 8)` | Bitwise OR |
| 30 | `0x3b5e28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 31 | `0x3b5e28` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3b5e28` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x3b5e28` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3b5e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b5e28` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b5e2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 37 | `0x3b5e2c` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x3b5e2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3b5e2c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b5e2c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b5e30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x3b5e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b5e34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4020, 4)` | Integer subtraction |
| 44 | `0x3b5e34` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3b5e38` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 46 | `0x3b5e38` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3b5e38` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4038, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 48 | `0x3b5e38` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3b5e3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4018, 4)` | Bitwise OR |
| 50 | `0x3b5e3c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3b5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 52 | `0x3b5e44` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x3b5e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b5e48` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000047b, 4), (unique, 0x1000047f, 4)` | Signed integer less-than (<) |
| 55 | `0x3b5e48` | **CBRANCH** | `` | `(ram, 0x3b5e90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3b5e48` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 57 | `0x3b5e48` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x3b5e4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3b5e4c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x3b5e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b5e50` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3b5e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b5e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x3b5e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 65 | `0x3b5e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b5e5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3b5e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 68 | `0x3b5e5c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x3b5e60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x3b5e60` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3b5e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b5e64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x3b5e64` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b5e64` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x3b5e64` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 76 | `0x3b5e64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 77 | `0x3b5e68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3b5e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b5e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x3b5e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 81 | `0x3b5e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b5e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3b5e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 84 | `0x3b5e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x3b5e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b5e7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x10, 4)` | Integer subtraction |
| 87 | `0x3b5e80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 88 | `0x3b5e84` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 89 | `0x3b5e84` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3b5e84` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000010, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3b5e84` | **INT_RIGHT** | `(unique, 0x10000010, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 92 | `0x3b5e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000010, 2)` | Store value to memory address |
| 93 | `0x3b5e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b5e90` | **INT_SUB** | `(register, 0x4038, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Integer subtraction |
| 95 | `0x3b5e90` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3b5e90` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3b5e90` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3b5e94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4020, 4)` | Integer addition |
| 99 | `0x3b5e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 100 | `0x3b5e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b5ea0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4038, 8), (const, 0x14, 8)` | Unsigned integer less-than (<) |
| 102 | `0x3b5ea0` | **CBRANCH** | `` | `(ram, 0x3b5f98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3b5ea4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3b5ea4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0x81a090, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b5ea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (register, 0x4030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3b5ea8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x3b5ea8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0x819f44, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b5ea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c3, 8), (register, 0x4030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3b5eac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000001a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 110 | `0x3b5eb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 111 | `0x3b5eb0` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x3b5eb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 113 | `0x3b5eb8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 114 | `0x3b5eb8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3b5eb8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x79a00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 116 | `0x3b5ebc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 117 | `0x3b5ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 118 | `0x3b5ec4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3b5ec8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x79a00, 4), (unique, 0x10000493, 4)` | Signed integer less-than (<) |
| 120 | `0x3b5ec8` | **CBRANCH** | `` | `(ram, 0x3b5f90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3b5ec8` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 122 | `0x3b5ecc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x3b5ecc` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3b5ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b5ed0` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3b5ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b5ed4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x3b5ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 129 | `0x3b5ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3b5edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3b5edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 132 | `0x3b5edc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x3b5ee0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x3b5ee0` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x3b5ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b5ee4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x3b5ee4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b5ee4` | **INT_ADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x3b5ee4` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 140 | `0x3b5ee4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000049f, 8)` | Type cast without changing bit representation |
| 141 | `0x3b5ee8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3b5ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b5eec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x3b5ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 145 | `0x3b5ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b5ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3b5ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 148 | `0x3b5ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x3b5ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3b5efc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 151 | `0x3b5f00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 152 | `0x3b5f04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 153 | `0x3b5f08` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 154 | `0x3b5f08` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x3b5f08` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 156 | `0x3b5f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 157 | `0x3b5f0c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x3b5f0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b5f10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer subtraction |
| 160 | `0x3b5f14` | **BRANCH** | `` | `(ram, 0x3b5f94, 1)` | Unconditional jump to target address |
| 161 | `0x3b5f18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4028, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3b5f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x3b5f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b5f20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 165 | `0x3b5f20` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3b5f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b5f20` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x3b5f24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 169 | `0x3b5f24` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3b5f24` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b5f28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x3b5f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b5f2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4018, 4)` | Integer subtraction |
| 174 | `0x3b5f2c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3b5f30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 176 | `0x3b5f30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x3b5f30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4020, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 178 | `0x3b5f30` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x3b5f34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4090, 4)` | Bitwise OR |
| 180 | `0x3b5f34` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3b5f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 182 | `0x3b5f3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x3b5f3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3b5f40` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000453, 4), (unique, 0x10000457, 4)` | Signed integer less-than (<) |
| 185 | `0x3b5f40` | **CBRANCH** | `` | `(ram, 0x3b5f88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3b5f40` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 187 | `0x3b5f40` | **CAST** | `(unique, 0x10000457, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 188 | `0x3b5f44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x3b5f44` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x3b5f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3b5f48` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x3b5f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b5f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x3b5f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 195 | `0x3b5f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b5f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3b5f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 198 | `0x3b5f54` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x3b5f58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x3b5f58` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 201 | `0x3b5f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3b5f5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x3b5f5c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b5f5c` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x3b5f5c` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 206 | `0x3b5f5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 207 | `0x3b5f60` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x3b5f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3b5f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x3b5f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 211 | `0x3b5f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3b5f6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3b5f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 214 | `0x3b5f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x3b5f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3b5f74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Integer subtraction |
| 217 | `0x3b5f78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 218 | `0x3b5f7c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 219 | `0x3b5f7c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3b5f7c` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000004a, 2)` | Zero-extend integer to a larger bit-width |
| 221 | `0x3b5f7c` | **INT_RIGHT** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 222 | `0x3b5f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000004a, 2)` | Store value to memory address |
| 223 | `0x3b5f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b5f88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x4018, 4)` | Integer addition |
| 225 | `0x3b5f88` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3b5f88` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3b5f88` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3b5f8c` | **BRANCH** | `` | `(ram, 0x3b60a8, 1)` | Unconditional jump to target address |
| 229 | `0x3b5f90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 230 | `0x3b5f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4)` | Store value to memory address |
| 231 | `0x3b5f94` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3b5f94` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3b5f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b5f98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer subtraction |
| 235 | `0x3b5f98` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x1000001a, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3b5f98` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x23d00, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3b5f9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x3b5fa0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 239 | `0x3b5fa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x100, 4)` | Integer addition |
| 240 | `0x3b5fa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3b5fa8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3b5fa8` | **COPY** | `(unique, 0x1000043b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 243 | `0x3b5fa8` | **COPY** | `(unique, 0x1000043f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 244 | `0x3b5fac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3b5fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3b5fac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x3b5fac` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x3b5fac` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x81974c, 8)` | Direct copy/assignment of a value |
| 249 | `0x3b5fb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3b5fb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 251 | `0x3b5fb4` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 252 | `0x3b5fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3b5fb4` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x3b5fb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 255 | `0x3b5fb8` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3b5fb8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x3b5fbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 258 | `0x3b5fc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4038, 4)` | Integer subtraction |
| 259 | `0x3b5fc0` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x3b5fc4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 261 | `0x3b5fc4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x3b5fc4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4098, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 263 | `0x3b5fc4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 264 | `0x3b5fc8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 265 | `0x3b5fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 266 | `0x3b5fd0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x3b5fd4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100004b7, 4), (unique, 0x100004bb, 4)` | Signed integer less-than (<) |
| 268 | `0x3b5fd4` | **CBRANCH** | `` | `(ram, 0x3b601c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3b5fd4` | **CAST** | `(unique, 0x100004b7, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 270 | `0x3b5fd4` | **CAST** | `(unique, 0x100004bb, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 271 | `0x3b5fd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x3b5fd8` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x3b5fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3b5fdc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3b5fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b5fe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 277 | `0x3b5fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 278 | `0x3b5fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b5fe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3b5fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 281 | `0x3b5fe8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x3b5fec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x3b5fec` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x3b5fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3b5ff0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x3b5ff0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b5ff0` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x1, 8)` | Integer addition |
| 288 | `0x3b5ff0` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 289 | `0x3b5ff0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 290 | `0x3b5ff4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x3b5ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b5ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x3b5ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 294 | `0x3b5ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3b6000` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3b6000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 297 | `0x3b6004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x3b6004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b6008` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0x10, 4)` | Integer subtraction |
| 300 | `0x3b600c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 301 | `0x3b6010` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 302 | `0x3b6010` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x3b6010` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000070, 2)` | Zero-extend integer to a larger bit-width |
| 304 | `0x3b6010` | **INT_RIGHT** | `(unique, 0x10000070, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 305 | `0x3b6018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000070, 2)` | Store value to memory address |
| 306 | `0x3b6018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3b601c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4038, 4)` | Integer addition |
| 308 | `0x3b601c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3b601c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3b601c` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3b6020` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4030, 8), (const, 0x4, 8)` | Integer subtraction |
| 312 | `0x3b6028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 313 | `0x3b6028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3b602c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4020, 8), (const, 0x1a, 8)` | Unsigned integer less-than (<) |
| 315 | `0x3b602c` | **CBRANCH** | `` | `(ram, 0x3b60ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3b6030` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x3b6030` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x81a104, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3b6030` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000db, 8), (register, 0x4030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3b6034` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 320 | `0x3b6034` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x819fb8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3b6034` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cb, 8), (register, 0x4030, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3b6038` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000072, 4), (const, 0xffff, 4)` | Bitwise AND |
| 323 | `0x3b603c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 324 | `0x3b6040` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 325 | `0x3b6044` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 326 | `0x3b6044` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x3b6044` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x79a00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 328 | `0x3b6048` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 329 | `0x3b6050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 330 | `0x3b6050` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x3b6054` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x79a00, 4), (unique, 0x100004cf, 4)` | Signed integer less-than (<) |
| 332 | `0x3b6054` | **CBRANCH** | `` | `(ram, 0x3b60a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3b6054` | **CAST** | `(unique, 0x100004cf, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 334 | `0x3b6058` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x3b6058` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 336 | `0x3b6058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3b605c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x3b605c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3b6060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x3b6064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 341 | `0x3b6064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3b6068` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3b6068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 344 | `0x3b6068` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x3b606c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x3b606c` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x3b606c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3b6070` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x3b6070` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3b6070` | **INT_ADD** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x1, 8)` | Integer addition |
| 351 | `0x3b6070` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 352 | `0x3b6070` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004db, 8)` | Type cast without changing bit representation |
| 353 | `0x3b6074` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x3b6074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3b6078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x3b607c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 357 | `0x3b607c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3b6080` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3b6080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 360 | `0x3b6084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x3b6084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3b6088` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 363 | `0x3b608c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 364 | `0x3b6090` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 365 | `0x3b6094` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 366 | `0x3b6094` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x3b6094` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 368 | `0x3b6098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 369 | `0x3b6098` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x3b6098` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b609c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer subtraction |
| 372 | `0x3b60a0` | **BRANCH** | `` | `(ram, 0x3b60a8, 1)` | Unconditional jump to target address |
| 373 | `0x3b60a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 374 | `0x3b60a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 375 | `0x3b60a8` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4), (unique, 0x1000004c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3b60a8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3b60a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3b60ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x3b60ac` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x10000072, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3b60ac` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x23d00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3b60ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3b60b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 383 | `0x3b60b4` | **CBRANCH** | `` | `(ram, 0x3b5e00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3b60c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x3b60c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3b60c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 387 | `0x3b60c8` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 388 | `0x3b60c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3b60d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 390 | `0x3b60d4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3b60d4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3b60d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 393 | `0x3b60d4` | **PTRADD** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x3b60d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3b60d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3b60d4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x3b60d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 398 | `0x3b60d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x3b60d8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b60d8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b60e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 402 | `0x3b60e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4048, 4)` | Integer subtraction |
| 403 | `0x3b60e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x3b60e8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 405 | `0x3b60e8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x3b60e8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 407 | `0x3b60e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 408 | `0x3b60ec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 409 | `0x3b60f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 410 | `0x3b60f4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x3b60f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100004f3, 4), (unique, 0x100004f7, 4)` | Signed integer less-than (<) |
| 412 | `0x3b60f8` | **CBRANCH** | `` | `(ram, 0x3b6144, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 413 | `0x3b60f8` | **CAST** | `(unique, 0x100004f3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 414 | `0x3b60f8` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 415 | `0x3b60fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 416 | `0x3b60fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 417 | `0x3b60fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3b6100` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x3b6100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3b6104` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer subtraction |
| 421 | `0x3b6108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x3b610c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 423 | `0x3b610c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3b6110` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3b6110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 426 | `0x3b6110` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x3b6118` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x3b6118` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 429 | `0x3b6118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3b611c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 431 | `0x3b611c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3b611c` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x1, 8)` | Integer addition |
| 433 | `0x3b611c` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 434 | `0x3b611c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 435 | `0x3b6120` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x3b6120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x3b6124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x3b6128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 439 | `0x3b6128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3b612c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3b612c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 442 | `0x3b6130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x3b6130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3b6134` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 445 | `0x3b6138` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 446 | `0x3b6138` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x3b6138` | **INT_RIGHT** | `(unique, 0x100000aa, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 448 | `0x3b613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000aa, 2)` | Store value to memory address |
| 449 | `0x3b613c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3b6144` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4048, 4)` | Integer addition |
| 451 | `0x3b6144` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3b6144` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3b6148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 454 | `0x3b6148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x3b614c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 456 | `0x3b614c` | **PTRADD** | `(unique, 0x10000423, 8)` | `(register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3b614c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000423, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3b614c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x3b6150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 460 | `0x3b6150` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 461 | `0x3b6150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1714, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3b6154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 258 | 1809 | 1551 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 763 | 1701 | 938 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 108 | 1648 | 1540 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 378 | 1738 | 1360 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 628 | 1781 | 1153 |
| uVar5 | (unique, 0x1000004a, 2) | ? | — | 846 | 1701 | 855 |
| uVar5 | (unique, 0x10000070, 2) | ? | — | 460 | 1738 | 1278 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 818 | 836 | 18 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 166 | 184 | 18 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 289 | 307 | 18 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 432 | 450 | 18 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 555 | 573 | 18 |
| BVar4 | (unique, 0x4a300, 1) | ? | — | 686 | 704 | 18 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 78 | 1916 | 1838 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 233 | 744 | 511 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 499 | 737 | 238 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 263 | 270 | 7 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 283 | 296 | 13 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 529 | 536 | 7 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 549 | 562 | 13 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 227 | 237 | 10 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 493 | 503 | 10 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 792 | 799 | 7 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 812 | 825 | 13 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 140 | 147 | 7 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 160 | 173 | 13 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 406 | 413 | 7 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 426 | 439 | 13 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 657 | 666 | 9 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 680 | 693 | 13 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 760 | 1712 | 952 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 375 | 1739 | 1364 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 625 | 1783 | 1158 |
| uVar7 | (unique, 0x4a900, 2) | ? | — | 72 | 1526 | 1454 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 111 | 1638 | 1527 |
| uVar6 | (unique, 0x10000010, 2) | ? | — | 194 | 1638 | 1444 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 452 | 1741 | 1289 |
| uVar13 | (register, 0x4038, 4) | ? | — | 469 | 1741 | 1272 |
| uVar13 | (register, 0x4038, 4) | ? | — | 1739 | 1741 | 2 |
| uVar12 | (register, 0x4030, 8) | ? | — | 94 | 1838 | 1744 |
| uVar12 | (register, 0x4030, 8) | ? | — | 365 | 1881 | 1516 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 838 | 1714 | 876 |
| uVar11 | (unique, 0x50400, 4) | ? | — | 194 | 1640 | 1446 |
| uVar11 | (unique, 0x50400, 4) | ? | — | 324 | 1716 | 1392 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 122 | 1640 | 1518 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 245 | 1716 | 1471 |
| uVar11 | (unique, 0x1000001a, 4) | ? | — | 235 | 1640 | 1405 |
| uVar11 | (unique, 0x10000050, 4) | ? | — | 1623 | 1716 | 93 |
| uVar11 | (register, 0x4018, 4) | ? | — | 855 | 1714 | 859 |
| uVar11 | (register, 0x4018, 4) | ? | — | 1712 | 1714 | 2 |
| uVar11 | (register, 0x4018, 4) | ? | — | 380 | 1623 | 1243 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 334 | 1917 | 1583 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 469 | 1940 | 1471 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 737 | 1703 | 966 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 855 | 1703 | 848 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 204 | 1931 | 1727 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 744 | 1717 | 973 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 861 | 1705 | 844 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 96 | 1928 | 1832 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 757 | 1922 | 1165 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 595 | 1703 | 1108 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 661 | 1706 | 1045 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 454 | 1643 | 1189 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 329 | 1717 | 1388 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 188 | 1616 | 1428 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 840 | 1674 | 834 |
| uVar16 | (unique, 0x10000054, 4) | ? | — | 333 | 1717 | 1384 |
| uVar16 | (register, 0x4018, 4) | ? | — | 721 | 1706 | 985 |
| uVar16 | (register, 0x4018, 4) | ? | — | 635 | 1946 | 1311 |
| uVar16 | (register, 0x4018, 4) | ? | — | 1704 | 1705 | 1 |
| uVar16 | (register, 0x4018, 4) | ? | — | 599 | 1704 | 1105 |
| uVar16 | (register, 0x4020, 4) | ? | — | 469 | 1643 | 1174 |
| uVar16 | (register, 0x4020, 4) | ? | — | 384 | 1937 | 1553 |
| uVar16 | (register, 0x4028, 4) | ? | — | 855 | 1674 | 819 |
| uVar16 | (register, 0x4098, 4) | ? | — | 204 | 1616 | 1412 |
| s | (register, 0x4000, 8) | ? | — | 1808 | 1914 | 106 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 360 | 1049 | 689 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 186 | 1650 | 1464 |
| uVar15 | (unique, 0x50400, 4) | ? | — | 590 | 1682 | 1092 |
| uVar15 | (unique, 0x50400, 4) | ? | — | 846 | 1715 | 869 |
| uVar15 | (unique, 0x50400, 4) | ? | — | 460 | 1742 | 1282 |
| uVar15 | (unique, 0x5a100, 4) | ? | — | 511 | 1682 | 1171 |
| uVar15 | (unique, 0x5a100, 4) | ? | — | 774 | 1715 | 941 |
| uVar15 | (unique, 0x5a100, 4) | ? | — | 388 | 1742 | 1354 |
| uVar15 | (unique, 0x5a100, 4) | ? | — | 639 | 1186 | 547 |
| uVar15 | (unique, 0x1000004c, 4) | ? | — | 1682 | 1715 | 33 |
| uVar15 | (unique, 0x10000072, 4) | ? | — | 501 | 1742 | 1241 |
| uVar15 | (unique, 0x1000043b, 4) | ? | — | 1049 | 1917 | 868 |
| uVar15 | (unique, 0x1000043f, 4) | ? | — | 1049 | 1918 | 869 |
| uVar15 | (register, 0x4020, 4) | ? | — | 204 | 1650 | 1446 |
| uVar15 | (register, 0x4020, 4) | ? | — | 1648 | 1650 | 2 |
| uVar15 | (register, 0x4090, 4) | ? | — | 631 | 1684 | 1053 |
| uVar15 | (register, 0x4090, 4) | ? | — | 865 | 1684 | 819 |
| uVar15 | (register, 0x4090, 4) | ? | — | 1683 | 1684 | 1 |
| uVar15 | (register, 0x4090, 4) | ? | — | 1682 | 1683 | 1 |
| ltree | (register, 0x4008, 8) | ? | — | 1819 | 1912 | 93 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 83 | 1613 | 1530 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 706 | 1785 | 1079 |
| uVar14 | (register, 0x4048, 4) | ? | — | 721 | 1785 | 1064 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1783 | 1785 | 2 |
| uVar14 | (register, 0x4088, 4) | ? | — | 68 | 1613 | 1545 |
| uVar14 | (register, 0x4088, 4) | ? | — | 1612 | 1613 | 1 |
| dtree | (register, 0x4010, 8) | ? | — | 1866 | 1866 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| ltree | ct_data * | 1 |
| dtree | ct_data * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (register, 0x4038, 4) | 0x3b601c | INT_ADD@0x3b601c |
| uVar11 | (unique, 0x1000001a, 4) | 0x3b5e90 | INT_AND@0x3b5eac, MULTIEQUAL@0x3b5f98 |
| uVar11 | (unique, 0x10000050, 4) | 0x3b5f94 | MULTIEQUAL@0x3b5f98 |
| uVar11 | (register, 0x4018, 4) | 0x3b5f88 | INT_ADD@0x3b5f88 |
| uVar11 | (register, 0x4018, 4) | 0x3b5f98 | INT_AND@0x3b5fbc |
| uVar16 | (unique, 0x10000054, 4) | 0x3b5f94 | STORE@0x3b5f94, MULTIEQUAL@0x3b5f98 |
| uVar16 | (register, 0x4018, 4) | 0x3b6144 | INT_ADD@0x3b6144 |
| uVar16 | (register, 0x4018, 4) | 0x3b60d4 | INT_AND@0x3b60e8, CAST@0x3b60f8, MULTIEQUAL@0x3b6144 |
| uVar16 | (register, 0x4018, 4) | 0x3b60ac | MULTIEQUAL@0x3b60d4 |
| uVar16 | (register, 0x4018, 4) | 0x3b60a8 | STORE@0x3b60a8, MULTIEQUAL@0x3b60ac |
| uVar16 | (register, 0x4020, 4) | 0x3b601c | INT_ADD@0x3b601c |
| uVar16 | (register, 0x4020, 4) | 0x3b5f98 | INT_AND@0x3b5fc4, CAST@0x3b5fd4, MULTIEQUAL@0x3b601c |
| uVar16 | (register, 0x4028, 4) | 0x3b5f88 | INT_ADD@0x3b5f88 |
| uVar16 | (register, 0x4098, 4) | 0x3b5e90 | INT_ADD@0x3b5e94 |
| uVar15 | (unique, 0x3b200, 4) | 0x3b5fa8 | INT_ZEXT@0x3b5fac |
| uVar15 | (unique, 0x1000004c, 4) | 0x3b5f88 | MULTIEQUAL@0x3b60a8 |
| uVar15 | (unique, 0x10000072, 4) | 0x3b601c | INT_AND@0x3b6038, MULTIEQUAL@0x3b60ac |
| uVar15 | (register, 0x4020, 4) | 0x3b5e90 | INT_ADD@0x3b5e94 |
| uVar15 | (register, 0x4090, 4) | 0x3b60d4 | INT_AND@0x3b60e0 |
| uVar15 | (register, 0x4090, 4) | 0x3b60ac | MULTIEQUAL@0x3b60d4 |
| uVar15 | (register, 0x4090, 4) | 0x3b60a8 | MULTIEQUAL@0x3b60ac |
| uVar14 | (register, 0x4048, 4) | 0x3b6144 | INT_ADD@0x3b6144 |
| uVar14 | (register, 0x4088, 4) | 0x3b5e00 | INT_ZEXT@0x3b5e08, INT_ZEXT@0x3b5e0c, INT_ADD@0x3b5e10 |

### SSA Def-Use Graph

Nodes: 103 | Edges: 361

## Decompiler AST

Nodes: 954 | Edges: 953

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b5dac | — |
| block_1 | BlockNode | B1 | 0x3b60c4 | — |
| block_2 | BlockNode | B2 | 0x3b5db4 | — |
| block_3 | BlockNode | B3 | 0x3b5e00 | — |
| block_4 | BlockNode | B4 | 0x3b5f18 | — |
| block_5 | BlockNode | B5 | 0x3b5f44 | — |
| block_6 | BlockNode | B6 | 0x3b5f88 | — |
| block_7 | BlockNode | B7 | 0x3b5e18 | — |
| block_8 | BlockNode | B8 | 0x3b5e4c | — |
| block_9 | BlockNode | B9 | 0x3b5e90 | — |
| block_10 | BlockNode | B10 | 0x3b5ea4 | — |
| block_11 | BlockNode | B11 | 0x3b5f90 | — |
| block_12 | BlockNode | B12 | 0x3b5ecc | — |
| block_13 | BlockNode | B13 | 0x3b5f94 | — |
| block_14 | BlockNode | B14 | 0x3b5f98 | — |
| block_15 | BlockNode | B15 | 0x3b5fa8 | — |
| block_16 | BlockNode | B16 | 0x3b5fa8 | — |
| block_17 | BlockNode | B17 | 0x3b5fd8 | — |
| block_18 | BlockNode | B18 | 0x3b601c | — |
| block_19 | BlockNode | B19 | 0x3b6030 | — |
| block_20 | BlockNode | B20 | 0x3b60a4 | — |
| block_21 | BlockNode | B21 | 0x3b6058 | — |
| block_22 | BlockNode | B22 | 0x3b60a8 | — |
| block_23 | BlockNode | B23 | 0x3b60ac | — |
| block_24 | BlockNode | B24 | 0x3b60d4 | — |
| block_25 | BlockNode | B25 | 0x3b60fc | — |
| block_26 | BlockNode | B26 | 0x3b6144 | — |
| stmt_0 | StmtNode | load | 0x3b5dac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b5dac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b5db0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b5db0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b60c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b5de0 | 4 |
| expr_9 | ExprNode | (register, 0x4088, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b5df8 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b5e00 | 6 |
| expr_13 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b5e00 | 7 |
| expr_15 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b5e00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b5e04 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b5e04 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b5e08 | 11 |
| expr_23 | ExprNode | (unique, 0xab00, 8) (register, 0x4088, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3b5e08 | 12 |
| expr_25 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b5e08 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b5e0c | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x4088, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b5e0c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3b5e0c | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b5e0c | 17 |
| expr_35 | ExprNode | (register, 0x4028, 8) (unique, 0x4a300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b5e0c | 18 |
| expr_37 | ExprNode | (register, 0x4028, 8) (unique, 0x4a300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b5e10 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b5e14 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4090, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b5e14 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b5f18, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b5e14 | 22 |
| expr_45 | ExprNode | (register, 0x4090, 4) (unique, 0x4a900, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b5e18 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bb, 8), (register, 0x4028, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x3b5e18 | 24 |
| expr_49 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b5e18 | 25 |
| expr_51 | ExprNode | (register, 0x4030, 8) (unique, 0x4a300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b5e18 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (const, 0x81994c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b5e1c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b5e1c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b5e20 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 8) (register, 0x4030, 8), (const, 0x100, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3b5e28 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b5e28 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b5e28 | 32 |
| expr_65 | ExprNode | (unique, 0x10000133, 8) (register, 0x4018, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b5e28 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (unique, 0x10000133, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x3b5e28 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b5e28 | 35 |
| expr_71 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3b5e2c | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b5e2c | 37 |
| expr_75 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4018, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b5e2c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (unique, 0x1000014b, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x3b5e2c | 39 |
| expr_79 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b5e2c | 40 |
| expr_81 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x3b5e30 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b5e30 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b5e34 | 43 |
| expr_87 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b5e34 | 44 |
| expr_89 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b5e38 | 45 |
| expr_91 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b5e38 | 46 |
| expr_93 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b5e38 | 47 |
| expr_95 | ExprNode | (unique, 0x4f200, 4) (register, 0x4038, 4), (unique, 0x4f000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b5e38 | 48 |
| expr_97 | ExprNode | (register, 0x4038, 4) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b5e3c | 49 |
| expr_99 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4018, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b5e3c | 50 |
| expr_101 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | store | 0x3b5e44 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b5e44 | 52 |
| expr_105 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b5e44 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b5e48 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000047b, 4), (unique, 0x1000047f, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3b5e48 | 55 |
| expr_111 | ExprNode | None (ram, 0x3b5e90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b5e48 | 56 |
| expr_113 | ExprNode | (unique, 0x1000047b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b5e48 | 57 |
| expr_115 | ExprNode | (unique, 0x1000047f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3b5e4c | 58 |
| expr_117 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b5e4c | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b5e4c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b5e50 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b5e50 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b5e54 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3b5e58 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b5e58 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b5e5c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | store | 0x3b5e5c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b5e5c | 68 |
| expr_137 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x3b5e60 | 69 |
| expr_139 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b5e60 | 70 |
| expr_141 | ExprNode | (register, 0x4018, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b5e60 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b5e64 | 72 |
| expr_145 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b5e64 | 73 |
| expr_147 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b5e64 | 74 |
| expr_149 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b5e64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000193, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b5e64 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3b5e68 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b5e68 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b5e6c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3b5e70 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b5e70 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b5e74 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x4018, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | store | 0x3b5e74 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3b5e78 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b5e78 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b5e7c | 86 |
| expr_173 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0x10, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b5e80 | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b5e84 | 88 |
| expr_177 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b5e84 | 89 |
| expr_179 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b5e84 | 90 |
| expr_181 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000010, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b5e84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000010, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3b5e8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000010, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b5e8c | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b5e90 | 94 |
| expr_189 | ExprNode | (register, 0x4038, 8) (register, 0x4030, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b5e90 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b5e90 | 96 |
| expr_193 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x5a100, 4), (unique, 0x50400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b5e90 | 97 |
| expr_195 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b5e94 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4020, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3b5e9c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b5e9c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b5ea0 | 101 |
| expr_203 | ExprNode | (unique, 0x1d00, 1) (register, 0x4038, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3b5ea0 | 102 |
| expr_205 | ExprNode | None (ram, 0x3b5f98, 1), (unique, 0x1d00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3b5ea4 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b5ea4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0x81a090, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b5ea4 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x3b5ea8 | 106 |
| expr_213 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b5ea8 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0x819f44, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b5ea8 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c3, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x3b5eac | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000001a, 4), (const, 0xffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b5eb0 | 110 |
| expr_221 | ExprNode | (unique, 0x79a00, 4) (register, 0x4028, 4), (unique, 0x49a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b5eb0 | 111 |
| expr_223 | ExprNode | (register, 0x4028, 4) (unique, 0x4a300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b5eb4 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x49a00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b5eb8 | 113 |
| expr_227 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b5eb8 | 114 |
| expr_229 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b5eb8 | 115 |
| expr_231 | ExprNode | (unique, 0x4f200, 4) (unique, 0x79a00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b5ebc | 116 |
| expr_233 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3b5ec4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b5ec4 | 118 |
| expr_237 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b5ec8 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (unique, 0x79a00, 4), (unique, 0x10000493, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x3b5ec8 | 120 |
| expr_241 | ExprNode | None (ram, 0x3b5f90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b5ec8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000493, 4) (unique, 0x23d00, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3b5ecc | 122 |
| expr_245 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b5ecc | 123 |
| expr_247 | ExprNode | (register, 0x4020, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b5ecc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3b5ed0 | 125 |
| expr_251 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b5ed0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b5ed4 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3b5ed8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b5ed8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b5edc | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (register, 0x4020, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | store | 0x3b5edc | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b5edc | 132 |
| expr_265 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x3b5ee0 | 133 |
| expr_267 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b5ee0 | 134 |
| expr_269 | ExprNode | (register, 0x4018, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b5ee0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3b5ee4 | 136 |
| expr_273 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b5ee4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b5ee4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b5ee4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000497, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b5ee4 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049f, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3b5ee8 | 141 |
| expr_283 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b5ee8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b5eec | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3b5ef0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b5ef0 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b5ef4 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (register, 0x4018, 8), (const, 0x1... | — | — |
| stmt_294 | StmtNode | store | 0x3b5ef4 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_296 | StmtNode | load | 0x3b5ef8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b5ef8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b5efc | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b5f00 | 151 |
| expr_303 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b5f04 | 152 |
| expr_305 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b5f08 | 153 |
| expr_307 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b5f08 | 154 |
| expr_309 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b5f08 | 155 |
| expr_311 | ExprNode | (unique, 0x50400, 4) (unique, 0x24300, 4), (unique, 0x50200, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3b5f0c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b5f0c | 157 |
| expr_315 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b5f0c | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b5f10 | 159 |
| expr_319 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3b5f14 | 160 |
| expr_321 | ExprNode | None (ram, 0x3b5f94, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b5f18 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | load | 0x3b5f1c | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b5f1c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3b5f20 | 164 |
| expr_329 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b5f20 | 165 |
| expr_331 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b5f20 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b5f20 | 167 |
| expr_335 | ExprNode | (unique, 0x10000443, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | load | 0x3b5f24 | 168 |
| expr_337 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000044b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b5f24 | 169 |
| expr_339 | ExprNode | (unique, 0x10000243, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b5f24 | 170 |
| expr_341 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | load | 0x3b5f28 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b5f28 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b5f2c | 173 |
| expr_347 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4018, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b5f2c | 174 |
| expr_349 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b5f30 | 175 |
| expr_351 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b5f30 | 176 |
| expr_353 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b5f30 | 177 |
| expr_355 | ExprNode | (unique, 0x4f200, 4) (register, 0x4020, 4), (unique, 0x4f000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b5f30 | 178 |
| expr_357 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b5f34 | 179 |
| expr_359 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4090, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b5f34 | 180 |
| expr_361 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_362 | StmtNode | store | 0x3b5f3c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b5f3c | 182 |
| expr_365 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b5f3c | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b5f40 | 184 |
| expr_369 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000453, 4), (unique, 0x10000457, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3b5f40 | 185 |
| expr_371 | ExprNode | None (ram, 0x3b5f88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b5f40 | 186 |
| expr_373 | ExprNode | (unique, 0x10000453, 4) (unique, 0x79a00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b5f40 | 187 |
| expr_375 | ExprNode | (unique, 0x10000457, 4) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | load | 0x3b5f44 | 188 |
| expr_377 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b5f44 | 189 |
| expr_379 | ExprNode | (register, 0x4028, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b5f44 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3b5f48 | 191 |
| expr_383 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b5f48 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b5f4c | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | store | 0x3b5f50 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b5f50 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b5f54 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (register, 0x4028, 8), (const, 0x1... | — | — |
| stmt_394 | StmtNode | store | 0x3b5f54 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b5f54 | 198 |
| expr_397 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | load | 0x3b5f58 | 199 |
| expr_399 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b5f58 | 200 |
| expr_401 | ExprNode | (register, 0x4090, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b5f58 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3b5f5c | 202 |
| expr_405 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b5f5c | 203 |
| expr_407 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b5f5c | 204 |
| expr_409 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b5f5c | 205 |
| expr_411 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b5f5c | 206 |
| expr_413 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000463, 8) | — | — |
| stmt_414 | StmtNode | load | 0x3b5f60 | 207 |
| expr_415 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b5f60 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b5f64 | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | store | 0x3b5f68 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b5f68 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b5f6c | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1... | — | — |
| stmt_426 | StmtNode | store | 0x3b5f6c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_428 | StmtNode | load | 0x3b5f70 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b5f70 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b5f74 | 216 |
| expr_433 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b5f78 | 217 |
| expr_435 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b5f7c | 218 |
| expr_437 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b5f7c | 219 |
| expr_439 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b5f7c | 220 |
| expr_441 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000004a, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b5f7c | 221 |
| expr_443 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3b5f84 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000004a, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b5f84 | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b5f88 | 224 |
| expr_449 | ExprNode | (unique, 0x23d00, 4) (register, 0x4028, 4), (register, 0x4018, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b5f88 | 225 |
| expr_451 | ExprNode | (register, 0x4028, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b5f88 | 226 |
| expr_453 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b5f88 | 227 |
| expr_455 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x5a100, 4), (unique, 0x50400, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x3b5f8c | 228 |
| expr_457 | ExprNode | None (ram, 0x3b60a8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b5f90 | 229 |
| expr_459 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_460 | StmtNode | store | 0x3b5f94 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b5f94 | 231 |
| expr_463 | ExprNode | (unique, 0x10000050, 4) (unique, 0x50400, 4), (unique, 0x5a100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b5f94 | 232 |
| expr_465 | ExprNode | (unique, 0x10000054, 4) (unique, 0x78c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3b5f94 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b5f98 | 234 |
| expr_469 | ExprNode | (unique, 0x78c00, 4) (register, 0x4090, 4), (const, 0x1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b5f98 | 235 |
| expr_471 | ExprNode | (register, 0x4018, 4) (unique, 0x1000001a, 4), (unique, 0x10000050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b5dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b5dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 2 | 0x3b5db0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3b5db0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b60c4, 1) |  | (ram, 0x3b60c4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3b5de0 | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3b5df8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 6 | 0x3b5e00 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3b5e00 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x3b5e00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 9 | 0x3b5e04 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3b5e04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 11 | 0x3b5e08 | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 12 | 0x3b5e08 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3b5e08 | (unique, 0xe300, 8) = ptradd((register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 14 | 0x3b5e0c | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 15 | 0x3b5e0c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3b5e0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3b5e0c | (register, 0x4028, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4028, 8) | (unique, 0x4a300, 1) | inferred |
| 18 | 0x3b5e0c | (register, 0x4028, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4028, 8) | (unique, 0x4a300, 1) | inferred |
| 19 | 0x3b5e10 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 20 | 0x3b5e14 | (unique, 0x31500, 1) = int_equal((register, 0x4090, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4090, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3b5e14 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5f18, 1) |  | (ram, 0x3b5f18, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3b5e14 | (register, 0x4090, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4090, 4) | (unique, 0x4a900, 2) | inferred |
| 23 | 0x3b5e18 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bb, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3b5e18 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3b5e18 | (register, 0x4030, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4030, 8) | (unique, 0x4a300, 1) | inferred |
| 26 | 0x3b5e18 | (unique, 0x100000bb, 8) = copy((const, 0x81994c, 8)) | (unique, 0x100000bb, 8) | (const, 0x81994c, 8) | inferred |
| 27 | 0x3b5e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3b5e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 29 | 0x3b5e20 | (register, 0x4018, 8) = int_or((register, 0x4030, 8), (const, 0x100, 8)) | (register, 0x4018, 8) | (register, 0x4030, 8), (const, 0x100, 8) | inferred |
| 30 | 0x3b5e28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 31 | 0x3b5e28 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 32 | 0x3b5e28 | (unique, 0x10000133, 8) = (register, 0x4018, 8) + (const, 0x1, 8) | (unique, 0x10000133, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 33 | 0x3b5e28 | (unique, 0x1000013b, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 34 | 0x3b5e28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0x2, 8) | inferred |
| 35 | 0x3b5e28 | (unique, 0x1000046b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x1000046b, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3b5e2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 37 | 0x3b5e2c | (unique, 0x1000014b, 8) = (register, 0x4018, 8) + (const, 0x1, 8) | (unique, 0x1000014b, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 38 | 0x3b5e2c | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3b5e2c | (unique, 0x1000015b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b5e2c | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 4)) | (unique, 0x10000473, 8) | (unique, 0x1000015b, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3b5e30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x3b5e30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 43 | 0x3b5e34 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4020, 4) | exact |
| 44 | 0x3b5e34 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 45 | 0x3b5e38 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x3b5e38 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 47 | 0x3b5e38 | (unique, 0x4f200, 4) = int_left((register, 0x4038, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4038, 4), (unique, 0x4f000, 8) | inferred |
| 48 | 0x3b5e38 | (register, 0x4038, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 4) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x3b5e3c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4018, 4) | inferred |
| 50 | 0x3b5e3c | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x3b5e44 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 52 | 0x3b5e44 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3b5e44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 54 | 0x3b5e48 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000047b, 4), (unique, 0x1000047f, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000047b, 4), (unique, 0x1000047f, 4) | inferred |
| 55 | 0x3b5e48 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b5e90, 1) |  | (ram, 0x3b5e90, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x3b5e48 | (unique, 0x1000047b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000047b, 4) | (unique, 0x79a00, 4) | inferred |
| 57 | 0x3b5e48 | (unique, 0x1000047f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000047f, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x3b5e4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3b5e4c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x3b5e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x3b5e50 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3b5e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 63 | 0x3b5e54 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 64 | 0x3b5e58 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 65 | 0x3b5e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x3b5e5c | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3b5e5c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 68 | 0x3b5e5c | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 69 | 0x3b5e60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x3b5e60 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x3b5e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x3b5e64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x3b5e64 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 74 | 0x3b5e64 | (unique, 0x1000048b, 8) = (unique, 0x10000483, 8) + (const, 0x1, 8) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x1, 8) | exact |
| 75 | 0x3b5e64 | (unique, 0x10000483, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000193, 8) | inferred |
| 76 | 0x3b5e64 | (unique, 0xe300, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048b, 8) | inferred |
| 77 | 0x3b5e68 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3b5e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x3b5e6c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 80 | 0x3b5e70 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 81 | 0x3b5e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 82 | 0x3b5e74 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3b5e74 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 84 | 0x3b5e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x3b5e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 86 | 0x3b5e7c | (unique, 0x78c00, 4) = (register, 0x4020, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0x10, 4) | exact |
| 87 | 0x3b5e80 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 88 | 0x3b5e84 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 89 | 0x3b5e84 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 90 | 0x3b5e84 | (unique, 0x50400, 4) = int_zext((unique, 0x10000010, 2)) | (unique, 0x50400, 4) | (unique, 0x10000010, 2) | inferred |
| 91 | 0x3b5e84 | (unique, 0x10000010, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000010, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 92 | 0x3b5e8c | *((unique, 0xbe00, 8)) = (unique, 0x10000010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000010, 2) | exact |
| 93 | 0x3b5e8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 94 | 0x3b5e90 | (register, 0x4038, 8) = (register, 0x4030, 8) - (const, 0x8, 8) | (register, 0x4038, 8) | (register, 0x4030, 8), (const, 0x8, 8) | exact |
| 95 | 0x3b5e90 | (register, 0x4098, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4098, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x3b5e90 | (unique, 0x1000001a, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (unique, 0x1000001a, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 97 | 0x3b5e90 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x48f00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x3b5e94 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4020, 4) | exact |
| 99 | 0x3b5e9c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 100 | 0x3b5e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 101 | 0x3b5ea0 | (unique, 0x1d00, 1) = int_less((register, 0x4038, 8), (const, 0x14, 8)) | (unique, 0x1d00, 1) | (register, 0x4038, 8), (const, 0x14, 8) | inferred |
| 102 | 0x3b5ea0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b5f98, 1) |  | (ram, 0x3b5f98, 1), (unique, 0x1d00, 1) | inferred |
| 103 | 0x3b5ea4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3b5ea4 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0x81a090, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0x81a090, 8) | inferred |
| 105 | 0x3b5ea4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3b5ea8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x3b5ea8 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0x819f44, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0x819f44, 8) | inferred |
| 108 | 0x3b5ea8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c3, 8), (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3b5eac | (unique, 0x24300, 4) = int_and((unique, 0x1000001a, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000001a, 4), (const, 0xffff, 4) | inferred |
| 110 | 0x3b5eb0 | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (unique, 0x49a00, 4) | exact |
| 111 | 0x3b5eb0 | (register, 0x4028, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4028, 4) | (unique, 0x4a300, 1) | inferred |
| 112 | 0x3b5eb4 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x49a00, 4) | exact |
| 113 | 0x3b5eb8 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 114 | 0x3b5eb8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 115 | 0x3b5eb8 | (unique, 0x4f200, 4) = int_left((unique, 0x79a00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x79a00, 4), (unique, 0x4f000, 8) | inferred |
| 116 | 0x3b5ebc | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 117 | 0x3b5ec4 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 118 | 0x3b5ec4 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 119 | 0x3b5ec8 | (unique, 0x2b00, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x10000493, 4)) | (unique, 0x2b00, 1) | (unique, 0x79a00, 4), (unique, 0x10000493, 4) | inferred |
| 120 | 0x3b5ec8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b5f90, 1) |  | (ram, 0x3b5f90, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x3b5ec8 | (unique, 0x10000493, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000493, 4) | (unique, 0x23d00, 4) | inferred |
| 122 | 0x3b5ecc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x3b5ecc | (register, 0x4020, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4020, 8) | (unique, 0x4cd00, 4) | inferred |
| 124 | 0x3b5ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x3b5ed0 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3b5ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 127 | 0x3b5ed4 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 128 | 0x3b5ed8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 129 | 0x3b5ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 130 | 0x3b5edc | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 131 | 0x3b5edc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 132 | 0x3b5edc | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3b5ee0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x3b5ee0 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 135 | 0x3b5ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x3b5ee4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x3b5ee4 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 138 | 0x3b5ee4 | (unique, 0x1000049f, 8) = (unique, 0x10000497, 8) + (const, 0x1, 8) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x1, 8) | exact |
| 139 | 0x3b5ee4 | (unique, 0x10000497, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x10000497, 8) | (unique, 0x100001fb, 8) | inferred |
| 140 | 0x3b5ee4 | (unique, 0xe300, 8) = cast((unique, 0x1000049f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049f, 8) | inferred |
| 141 | 0x3b5ee8 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3b5ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 143 | 0x3b5eec | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 144 | 0x3b5ef0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 145 | 0x3b5ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 146 | 0x3b5ef4 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3b5ef4 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 148 | 0x3b5ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x3b5ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 150 | 0x3b5efc | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xffff, 4) | inferred |
| 151 | 0x3b5f00 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 152 | 0x3b5f04 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | exact |
| 153 | 0x3b5f08 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 154 | 0x3b5f08 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 155 | 0x3b5f08 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 156 | 0x3b5f0c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 157 | 0x3b5f0c | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 158 | 0x3b5f0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 159 | 0x3b5f10 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | exact |
| 160 | 0x3b5f14 | branch((ram, 0x3b5f94, 1)) |  | (ram, 0x3b5f94, 1) | inferred |
| 161 | 0x3b5f18 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 162 | 0x3b5f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x3b5f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 164 | 0x3b5f20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 165 | 0x3b5f20 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 166 | 0x3b5f20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 167 | 0x3b5f20 | (unique, 0x10000443, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000443, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 168 | 0x3b5f24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 169 | 0x3b5f24 | (unique, 0x10000243, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3b5f24 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 171 | 0x3b5f28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x3b5f28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 173 | 0x3b5f2c | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4018, 4) | exact |
| 174 | 0x3b5f2c | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 175 | 0x3b5f30 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 176 | 0x3b5f30 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 177 | 0x3b5f30 | (unique, 0x4f200, 4) = int_left((register, 0x4020, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4020, 4), (unique, 0x4f000, 8) | inferred |
| 178 | 0x3b5f30 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 179 | 0x3b5f34 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4090, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4090, 4) | inferred |
| 180 | 0x3b5f34 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 181 | 0x3b5f3c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 182 | 0x3b5f3c | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 183 | 0x3b5f3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 184 | 0x3b5f40 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000453, 4), (unique, 0x10000457, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000453, 4), (unique, 0x10000457, 4) | inferred |
| 185 | 0x3b5f40 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b5f88, 1) |  | (ram, 0x3b5f88, 1), (unique, 0x2b00, 1) | inferred |
| 186 | 0x3b5f40 | (unique, 0x10000453, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000453, 4) | (unique, 0x79a00, 4) | inferred |
| 187 | 0x3b5f40 | (unique, 0x10000457, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000457, 4) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x3b5f44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x3b5f44 | (register, 0x4028, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4028, 8) | (unique, 0x4cd00, 4) | inferred |
| 190 | 0x3b5f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 191 | 0x3b5f48 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x3b5f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 193 | 0x3b5f4c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 194 | 0x3b5f50 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 195 | 0x3b5f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 196 | 0x3b5f54 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3b5f54 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 198 | 0x3b5f54 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 199 | 0x3b5f58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x3b5f58 | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 201 | 0x3b5f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 202 | 0x3b5f5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x3b5f5c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 204 | 0x3b5f5c | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (const, 0x1, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x1, 8) | exact |
| 205 | 0x3b5f5c | (unique, 0x1000045b, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000027b, 8) | inferred |
| 206 | 0x3b5f5c | (unique, 0xe300, 8) = cast((unique, 0x10000463, 8)) | (unique, 0xe300, 8) | (unique, 0x10000463, 8) | inferred |
| 207 | 0x3b5f60 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x3b5f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 209 | 0x3b5f64 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 210 | 0x3b5f68 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 211 | 0x3b5f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 212 | 0x3b5f6c | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3b5f6c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 214 | 0x3b5f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x3b5f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 216 | 0x3b5f74 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x10, 4) | exact |
| 217 | 0x3b5f78 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 218 | 0x3b5f7c | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 219 | 0x3b5f7c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 220 | 0x3b5f7c | (unique, 0x50400, 4) = int_zext((unique, 0x1000004a, 2)) | (unique, 0x50400, 4) | (unique, 0x1000004a, 2) | inferred |
| 221 | 0x3b5f7c | (unique, 0x1000004a, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x1000004a, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 222 | 0x3b5f84 | *((unique, 0xbe00, 8)) = (unique, 0x1000004a, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000004a, 2) | exact |
| 223 | 0x3b5f84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 224 | 0x3b5f88 | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x4018, 4) | exact |
| 225 | 0x3b5f88 | (register, 0x4028, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 226 | 0x3b5f88 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x48f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 227 | 0x3b5f88 | (unique, 0x1000004c, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (unique, 0x1000004c, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 228 | 0x3b5f8c | branch((ram, 0x3b60a8, 1)) |  | (ram, 0x3b60a8, 1) | inferred |
| 229 | 0x3b5f90 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 230 | 0x3b5f94 | *((unique, 0xc000, 8)) = (unique, 0x10000054, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4) | exact |
| 231 | 0x3b5f94 | (unique, 0x10000050, 4) = phi((unique, 0x50400, 4), (unique, 0x5a100, 4)) | (unique, 0x10000050, 4) | (unique, 0x50400, 4), (unique, 0x5a100, 4) | inferred |
| 232 | 0x3b5f94 | (unique, 0x10000054, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000054, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 233 | 0x3b5f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 234 | 0x3b5f98 | (unique, 0x78c00, 4) = (register, 0x4090, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 235 | 0x3b5f98 | (register, 0x4018, 4) = phi((unique, 0x1000001a, 4), (unique, 0x10000050, 4)) | (register, 0x4018, 4) | (unique, 0x1000001a, 4), (unique, 0x10000050, 4) | inferred |
| 236 | 0x3b5f98 | (register, 0x4020, 4) = phi((unique, 0x23d00, 4), (unique, 0x10000054, 4)) | (register, 0x4020, 4) | (unique, 0x23d00, 4), (unique, 0x10000054, 4) | inferred |
| 237 | 0x3b5f9c | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 238 | 0x3b5fa0 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x78c00, 4) | inferred |
| 239 | 0x3b5fa4 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x100, 4) | exact |
| 240 | 0x3b5fa8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 241 | 0x3b5fa8 | (unique, 0x3b200, 4) = phi((unique, 0x1000043b, 4), (unique, 0x1000043f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000043b, 4), (unique, 0x1000043f, 4) | inferred |
| 242 | 0x3b5fa8 | (unique, 0x1000043b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000043b, 4) | (unique, 0x78c00, 4) | inferred |
| 243 | 0x3b5fa8 | (unique, 0x1000043f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000043f, 4) | (unique, 0x22f00, 4) | inferred |
| 244 | 0x3b5fac | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 245 | 0x3b5fac | (unique, 0xe300, 8) = ptradd((unique, 0x100000b3, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b3, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 246 | 0x3b5fac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x3b5fac | (register, 0x4030, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4030, 8) | (unique, 0x4a300, 1) | inferred |
| 248 | 0x3b5fac | (unique, 0x100000b3, 8) = copy((const, 0x81974c, 8)) | (unique, 0x100000b3, 8) | (const, 0x81974c, 8) | inferred |
| 249 | 0x3b5fb0 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 250 | 0x3b5fb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 251 | 0x3b5fb4 | (register, 0x4038, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 4) | (unique, 0x4a500, 2) | inferred |
| 252 | 0x3b5fb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 253 | 0x3b5fb4 | (unique, 0x100004a7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x100004a7, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 254 | 0x3b5fb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 255 | 0x3b5fb8 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3b5fb8 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 4)) | (unique, 0x100004af, 8) | (unique, 0x100002c3, 8), (const, 0x0, 4) | inferred |
| 257 | 0x3b5fbc | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xffff, 4) | inferred |
| 258 | 0x3b5fc0 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4038, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4038, 4) | exact |
| 259 | 0x3b5fc0 | (register, 0x4038, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 4) | (unique, 0x4a500, 2) | inferred |
| 260 | 0x3b5fc4 | (unique, 0x4ee00, 4) = int_and((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 261 | 0x3b5fc4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 262 | 0x3b5fc4 | (unique, 0x4f200, 4) = int_left((register, 0x4098, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4098, 4), (unique, 0x4f000, 8) | inferred |
| 263 | 0x3b5fc4 | (register, 0x4098, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4098, 4) | (unique, 0x4a500, 2) | inferred |
| 264 | 0x3b5fc8 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 265 | 0x3b5fd0 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 266 | 0x3b5fd0 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 267 | 0x3b5fd4 | (unique, 0x2b00, 1) = int_sless((unique, 0x100004b7, 4), (unique, 0x100004bb, 4)) | (unique, 0x2b00, 1) | (unique, 0x100004b7, 4), (unique, 0x100004bb, 4) | inferred |
| 268 | 0x3b5fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b601c, 1) |  | (ram, 0x3b601c, 1), (unique, 0x2b00, 1) | inferred |
| 269 | 0x3b5fd4 | (unique, 0x100004b7, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004b7, 4) | (unique, 0x79a00, 4) | inferred |
| 270 | 0x3b5fd4 | (unique, 0x100004bb, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004bb, 4) | (register, 0x4020, 4) | inferred |
| 271 | 0x3b5fd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x3b5fd8 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 273 | 0x3b5fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 274 | 0x3b5fdc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3b5fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 276 | 0x3b5fe0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 277 | 0x3b5fe4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 278 | 0x3b5fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 279 | 0x3b5fe8 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 280 | 0x3b5fe8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 281 | 0x3b5fe8 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 282 | 0x3b5fec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x3b5fec | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 284 | 0x3b5fec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 285 | 0x3b5ff0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x3b5ff0 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 287 | 0x3b5ff0 | (unique, 0x100004c7, 8) = (unique, 0x100004bf, 8) + (const, 0x1, 8) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x1, 8) | exact |
| 288 | 0x3b5ff0 | (unique, 0x100004bf, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100002eb, 8) | inferred |
| 289 | 0x3b5ff0 | (unique, 0xe300, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c7, 8) | inferred |
| 290 | 0x3b5ff4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x3b5ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 292 | 0x3b5ff8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 293 | 0x3b5ffc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 294 | 0x3b5ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 295 | 0x3b6000 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 296 | 0x3b6000 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 297 | 0x3b6004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x3b6004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 299 | 0x3b6008 | (unique, 0x78c00, 4) = (register, 0x4038, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4038, 4), (const, 0x10, 4) | exact |
| 300 | 0x3b600c | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 301 | 0x3b6010 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 302 | 0x3b6010 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 303 | 0x3b6010 | (unique, 0x50400, 4) = int_zext((unique, 0x10000070, 2)) | (unique, 0x50400, 4) | (unique, 0x10000070, 2) | inferred |
| 304 | 0x3b6010 | (unique, 0x10000070, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000070, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 305 | 0x3b6018 | *((unique, 0xbe00, 8)) = (unique, 0x10000070, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000070, 2) | exact |
| 306 | 0x3b6018 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 307 | 0x3b601c | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4038, 4) | exact |
| 308 | 0x3b601c | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x78c00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x78c00, 4) | inferred |
| 309 | 0x3b601c | (register, 0x4038, 4) = phi((register, 0x4038, 4), (unique, 0x48f00, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (unique, 0x48f00, 4) | inferred |
| 310 | 0x3b601c | (unique, 0x10000072, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (unique, 0x10000072, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 311 | 0x3b6020 | (register, 0x4020, 8) = (register, 0x4030, 8) - (const, 0x4, 8) | (register, 0x4020, 8) | (register, 0x4030, 8), (const, 0x4, 8) | exact |
| 312 | 0x3b6028 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 313 | 0x3b6028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 314 | 0x3b602c | (unique, 0x1d00, 1) = int_less((register, 0x4020, 8), (const, 0x1a, 8)) | (unique, 0x1d00, 1) | (register, 0x4020, 8), (const, 0x1a, 8) | inferred |
| 315 | 0x3b602c | if ((unique, 0x1d00, 1)) goto (ram, 0x3b60ac, 1) |  | (ram, 0x3b60ac, 1), (unique, 0x1d00, 1) | inferred |
| 316 | 0x3b6030 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x3b6030 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x81a104, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x81a104, 8) | inferred |
| 318 | 0x3b6030 | (unique, 0xe300, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000db, 8), (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 319 | 0x3b6034 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 320 | 0x3b6034 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x819fb8, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x819fb8, 8) | inferred |
| 321 | 0x3b6034 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cb, 8), (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 322 | 0x3b6038 | (unique, 0x24300, 4) = int_and((unique, 0x10000072, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000072, 4), (const, 0xffff, 4) | inferred |
| 323 | 0x3b603c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x49a00, 4) | exact |
| 324 | 0x3b6040 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x49a00, 4) | exact |
| 325 | 0x3b6044 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 326 | 0x3b6044 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 327 | 0x3b6044 | (unique, 0x4f200, 4) = int_left((unique, 0x79a00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x79a00, 4), (unique, 0x4f000, 8) | inferred |
| 328 | 0x3b6048 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 329 | 0x3b6050 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 330 | 0x3b6050 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 331 | 0x3b6054 | (unique, 0x2b00, 1) = int_sless((unique, 0x79a00, 4), (unique, 0x100004cf, 4)) | (unique, 0x2b00, 1) | (unique, 0x79a00, 4), (unique, 0x100004cf, 4) | inferred |
| 332 | 0x3b6054 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b60a4, 1) |  | (ram, 0x3b60a4, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x3b6054 | (unique, 0x100004cf, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100004cf, 4) | (unique, 0x23d00, 4) | inferred |
| 334 | 0x3b6058 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x3b6058 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 336 | 0x3b6058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 337 | 0x3b605c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x3b605c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 339 | 0x3b6060 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 340 | 0x3b6064 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 341 | 0x3b6064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 342 | 0x3b6068 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 343 | 0x3b6068 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 344 | 0x3b6068 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 345 | 0x3b606c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x3b606c | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 347 | 0x3b606c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 348 | 0x3b6070 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x3b6070 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 350 | 0x3b6070 | (unique, 0x100004db, 8) = (unique, 0x100004d3, 8) + (const, 0x1, 8) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x1, 8) | exact |
| 351 | 0x3b6070 | (unique, 0x100004d3, 8) = cast((unique, 0x10000353, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000353, 8) | inferred |
| 352 | 0x3b6070 | (unique, 0xe300, 8) = cast((unique, 0x100004db, 8)) | (unique, 0xe300, 8) | (unique, 0x100004db, 8) | inferred |
| 353 | 0x3b6074 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x3b6074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 355 | 0x3b6078 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 356 | 0x3b607c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 357 | 0x3b607c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 358 | 0x3b6080 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 359 | 0x3b6080 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 360 | 0x3b6084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x3b6084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 362 | 0x3b6088 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xffff, 4) | inferred |
| 363 | 0x3b608c | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 364 | 0x3b6090 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | exact |
| 365 | 0x3b6094 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 366 | 0x3b6094 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 367 | 0x3b6094 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 368 | 0x3b6098 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 369 | 0x3b6098 | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 370 | 0x3b6098 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 371 | 0x3b609c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | exact |
| 372 | 0x3b60a0 | branch((ram, 0x3b60a8, 1)) |  | (ram, 0x3b60a8, 1) | inferred |
| 373 | 0x3b60a4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 374 | 0x3b60a8 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 375 | 0x3b60a8 | (register, 0x4090, 4) = phi((unique, 0x50400, 4), (unique, 0x5a100, 4), (unique, 0x1000004c, 4)) | (register, 0x4090, 4) | (unique, 0x50400, 4), (unique, 0x5a100, 4), (unique, 0x1000004c, 4) | inferred |
| 376 | 0x3b60a8 | (register, 0x4018, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4018, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 377 | 0x3b60a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 378 | 0x3b60ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x3b60ac | (register, 0x4090, 4) = phi((unique, 0x10000072, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (unique, 0x10000072, 4), (register, 0x4090, 4) | inferred |
| 380 | 0x3b60ac | (register, 0x4018, 4) = phi((unique, 0x23d00, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x23d00, 4), (register, 0x4018, 4) | inferred |
| 381 | 0x3b60ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 382 | 0x3b60b0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x3b60b4 | if ((register, 0x105, 1)) goto (ram, 0x3b5e00, 1) |  | (ram, 0x3b5e00, 1), (register, 0x105, 1) | inferred |
| 384 | 0x3b60c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x3b60c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 386 | 0x3b60c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 387 | 0x3b60c8 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 388 | 0x3b60c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 389 | 0x3b60d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 390 | 0x3b60d4 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 391 | 0x3b60d4 | (register, 0x4018, 4) = phi((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 392 | 0x3b60d4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 393 | 0x3b60d4 | (unique, 0x100003a3, 8) = ptradd((register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 394 | 0x3b60d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a3, 8), (const, 0x2, 8) | inferred |
| 395 | 0x3b60d4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 396 | 0x3b60d4 | (unique, 0x100004e3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x100004e3, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 397 | 0x3b60d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004eb, 8) | exact |
| 398 | 0x3b60d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 399 | 0x3b60d8 | (unique, 0x100003c3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 400 | 0x3b60d8 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 4)) | (unique, 0x100004eb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 4) | inferred |
| 401 | 0x3b60e0 | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xffff, 4) | inferred |
| 402 | 0x3b60e4 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4048, 4) | exact |
| 403 | 0x3b60e4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 404 | 0x3b60e8 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 405 | 0x3b60e8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 406 | 0x3b60e8 | (unique, 0x4f200, 4) = int_left((register, 0x4050, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4050, 4), (unique, 0x4f000, 8) | inferred |
| 407 | 0x3b60e8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 408 | 0x3b60ec | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 409 | 0x3b60f4 | *((register, 0x4040, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | exact |
| 410 | 0x3b60f4 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 411 | 0x3b60f8 | (unique, 0x2b00, 1) = int_sless((unique, 0x100004f3, 4), (unique, 0x100004f7, 4)) | (unique, 0x2b00, 1) | (unique, 0x100004f3, 4), (unique, 0x100004f7, 4) | inferred |
| 412 | 0x3b60f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b6144, 1) |  | (ram, 0x3b6144, 1), (unique, 0x2b00, 1) | inferred |
| 413 | 0x3b60f8 | (unique, 0x100004f3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100004f3, 4) | (unique, 0x79a00, 4) | inferred |
| 414 | 0x3b60f8 | (unique, 0x100004f7, 4) = cast((register, 0x4018, 4)) | (unique, 0x100004f7, 4) | (register, 0x4018, 4) | inferred |
| 415 | 0x3b60fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 416 | 0x3b60fc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 417 | 0x3b60fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 418 | 0x3b6100 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x3b6100 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 420 | 0x3b6104 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | exact |
| 421 | 0x3b6108 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 422 | 0x3b610c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 423 | 0x3b610c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 424 | 0x3b6110 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 425 | 0x3b6110 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 426 | 0x3b6110 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 427 | 0x3b6118 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x3b6118 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 429 | 0x3b6118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 430 | 0x3b611c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 431 | 0x3b611c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 432 | 0x3b611c | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (const, 0x1, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x1, 8) | exact |
| 433 | 0x3b611c | (unique, 0x100004fb, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100003eb, 8) | inferred |
| 434 | 0x3b611c | (unique, 0xe300, 8) = cast((unique, 0x10000503, 8)) | (unique, 0xe300, 8) | (unique, 0x10000503, 8) | inferred |
| 435 | 0x3b6120 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x3b6120 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 437 | 0x3b6124 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 438 | 0x3b6128 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 439 | 0x3b6128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 440 | 0x3b612c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 441 | 0x3b612c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 442 | 0x3b6130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x3b6130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 444 | 0x3b6134 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 445 | 0x3b6138 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 446 | 0x3b6138 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 447 | 0x3b6138 | (unique, 0x100000aa, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x100000aa, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 448 | 0x3b613c | *((unique, 0xbe00, 8)) = (unique, 0x100000aa, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000aa, 2) | exact |
| 449 | 0x3b613c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 450 | 0x3b6144 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4048, 4) | exact |
| 451 | 0x3b6144 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x78c00, 4) | inferred |
| 452 | 0x3b6144 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 453 | 0x3b6148 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 454 | 0x3b6148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 455 | 0x3b614c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 456 | 0x3b614c | (unique, 0x10000423, 8) = ptradd((register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x10000423, 8) | (register, 0x4008, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 457 | 0x3b614c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000423, 8), (const, 0x2, 8) | inferred |
| 458 | 0x3b614c | (unique, 0x1000050b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x1000050b, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 459 | 0x3b6150 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 460 | 0x3b6150 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 461 | 0x3b6150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1714, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1714, 8) | inferred |
| 462 | 0x3b6154 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3b5dac\n0x3b5db0"]
    BB1["Block 1\n0x3b60c4\n0x3b60d0"]
    BB2["Block 2\n0x3b5db4\n0x3b5dfc"]
    BB3["Block 3\n0x3b5e00\n0x3b5e14"]
    BB4["Block 4\n0x3b5f18\n0x3b5f40"]
    BB5["Block 5\n0x3b5f44\n0x3b5f84"]
    BB6["Block 6\n0x3b5f88\n0x3b5f8c"]
    BB7["Block 7\n0x3b5e18\n0x3b5e48"]
    BB8["Block 8\n0x3b5e4c\n0x3b5e8c"]
    BB9["Block 9\n0x3b5e90\n0x3b5ea0"]
    BB10["Block 10\n0x3b5ea4\n0x3b5ec8"]
    BB11["Block 11\n0x3b5f90\n0x3b5f90"]
    BB12["Block 12\n0x3b5ecc\n0x3b5f14"]
    BB13["Block 13\n0x3b5f94\n0x3b5f94"]
    BB14["Block 14\n0x3b5f98\n0x3b5fa8"]
    BB15["Block 15\n0x3b5fa8\n0x3b5fa8"]
    BB16["Block 16\n0x3b5fa8\n0x3b5fd4"]
    BB17["Block 17\n0x3b5fd8\n0x3b6018"]
    BB18["Block 18\n0x3b601c\n0x3b602c"]
    BB19["Block 19\n0x3b6030\n0x3b6054"]
    BB20["Block 20\n0x3b60a4\n0x3b60a4"]
    BB21["Block 21\n0x3b6058\n0x3b60a0"]
    BB22["Block 22\n0x3b60a8\n0x3b60a8"]
    BB23["Block 23\n0x3b60ac\n0x3b60b4"]
    BB24["Block 24\n0x3b60d4\n0x3b60f8"]
    BB25["Block 25\n0x3b60fc\n0x3b6140"]
    BB26["Block 26\n0x3b6144\n0x3b6154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB3
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b5dac | 0x3b5db0 | 0 | 2 |
| 1 | 0x3b60c4 | 0x3b60d0 | 1 | 1 |
| 2 | 0x3b5db4 | 0x3b5dfc | 1 | 1 |
| 3 | 0x3b5e00 | 0x3b5e14 | 2 | 2 |
| 4 | 0x3b5f18 | 0x3b5f40 | 1 | 2 |
| 5 | 0x3b5f44 | 0x3b5f84 | 1 | 1 |
| 6 | 0x3b5f88 | 0x3b5f8c | 2 | 1 |
| 7 | 0x3b5e18 | 0x3b5e48 | 1 | 2 |
| 8 | 0x3b5e4c | 0x3b5e8c | 1 | 1 |
| 9 | 0x3b5e90 | 0x3b5ea0 | 2 | 2 |
| 10 | 0x3b5ea4 | 0x3b5ec8 | 1 | 2 |
| 11 | 0x3b5f90 | 0x3b5f90 | 1 | 1 |
| 12 | 0x3b5ecc | 0x3b5f14 | 1 | 1 |
| 13 | 0x3b5f94 | 0x3b5f94 | 2 | 1 |
| 14 | 0x3b5f98 | 0x3b5fa8 | 2 | 2 |
| 15 | 0x3b5fa8 | 0x3b5fa8 | 1 | 1 |
| 16 | 0x3b5fa8 | 0x3b5fd4 | 2 | 2 |
| 17 | 0x3b5fd8 | 0x3b6018 | 1 | 1 |
| 18 | 0x3b601c | 0x3b602c | 2 | 2 |
| 19 | 0x3b6030 | 0x3b6054 | 1 | 2 |
| 20 | 0x3b60a4 | 0x3b60a4 | 1 | 1 |
| 21 | 0x3b6058 | 0x3b60a0 | 1 | 1 |
| 22 | 0x3b60a8 | 0x3b60a8 | 3 | 1 |
| 23 | 0x3b60ac | 0x3b60b4 | 2 | 2 |
| 24 | 0x3b60d4 | 0x3b60f8 | 2 | 2 |
| 25 | 0x3b60fc | 0x3b6140 | 1 | 1 |
| 26 | 0x3b6144 | 0x3b6154 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3b5dac\n0x3b5db3"]
    BB1["Block 1\n0x3b5db4\n0x3b5dff"]
    BB2["Block 2\n0x3b5e00\n0x3b5e17"]
    BB3["Block 3\n0x3b5e18\n0x3b5e4b"]
    BB4["Block 4\n0x3b5e4c\n0x3b5e8f"]
    BB5["Block 5\n0x3b5e90\n0x3b5ea3"]
    BB6["Block 6\n0x3b5ea4\n0x3b5ecb"]
    BB7["Block 7\n0x3b5ecc\n0x3b5f17"]
    BB8["Block 8\n0x3b5f18\n0x3b5f43"]
    BB9["Block 9\n0x3b5f44\n0x3b5f87"]
    BB10["Block 10\n0x3b5f88\n0x3b5f8f"]
    BB11["Block 11\n0x3b5f90\n0x3b5f93"]
    BB12["Block 12\n0x3b5f94\n0x3b5f97"]
    BB13["Block 13\n0x3b5f98\n0x3b5fd7"]
    BB14["Block 14\n0x3b5fd8\n0x3b601b"]
    BB15["Block 15\n0x3b601c\n0x3b602f"]
    BB16["Block 16\n0x3b6030\n0x3b6057"]
    BB17["Block 17\n0x3b6058\n0x3b60a3"]
    BB18["Block 18\n0x3b60a4\n0x3b60a7"]
    BB19["Block 19\n0x3b60a8\n0x3b60ab"]
    BB20["Block 20\n0x3b60ac\n0x3b60b7"]
    BB21["Block 21\n0x3b60b8\n0x3b60c3"]
    BB22["Block 22\n0x3b60c4\n0x3b60d3"]
    BB23["Block 23\n0x3b60d4\n0x3b60fb"]
    BB24["Block 24\n0x3b60fc\n0x3b6143"]
    BB25["Block 25\n0x3b6144\n0x3b6157"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b5dac | 0x3b5db3 | 2 |
| 1 | 0x3b5db4 | 0x3b5dff | 19 |
| 2 | 0x3b5e00 | 0x3b5e17 | 6 |
| 3 | 0x3b5e18 | 0x3b5e4b | 13 |
| 4 | 0x3b5e4c | 0x3b5e8f | 17 |
| 5 | 0x3b5e90 | 0x3b5ea3 | 5 |
| 6 | 0x3b5ea4 | 0x3b5ecb | 10 |
| 7 | 0x3b5ecc | 0x3b5f17 | 19 |
| 8 | 0x3b5f18 | 0x3b5f43 | 11 |
| 9 | 0x3b5f44 | 0x3b5f87 | 17 |
| 10 | 0x3b5f88 | 0x3b5f8f | 2 |
| 11 | 0x3b5f90 | 0x3b5f93 | 1 |
| 12 | 0x3b5f94 | 0x3b5f97 | 1 |
| 13 | 0x3b5f98 | 0x3b5fd7 | 16 |
| 14 | 0x3b5fd8 | 0x3b601b | 17 |
| 15 | 0x3b601c | 0x3b602f | 5 |
| 16 | 0x3b6030 | 0x3b6057 | 10 |
| 17 | 0x3b6058 | 0x3b60a3 | 19 |
| 18 | 0x3b60a4 | 0x3b60a7 | 1 |
| 19 | 0x3b60a8 | 0x3b60ab | 1 |
| 20 | 0x3b60ac | 0x3b60b7 | 3 |
| 21 | 0x3b60b8 | 0x3b60c3 | 3 |
| 22 | 0x3b60c4 | 0x3b60d3 | 4 |
| 23 | 0x3b60d4 | 0x3b60fb | 10 |
| 24 | 0x3b60fc | 0x3b6143 | 18 |
| 25 | 0x3b6144 | 0x3b6157 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 9 | 14 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | ltree | ct_data * |
| parameter | dtree | ct_data * |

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
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    compress_block["compress_block"]
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> compress_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_flush_block` | `—` | `0x3b4f94` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab60` | — | — | INDIRECTION | No | Yes |
| `0x897860` | — | — | DATA | No | Yes |
| `0x3b577c` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
