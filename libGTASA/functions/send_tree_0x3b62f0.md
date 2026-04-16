# Function: `send_tree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b62f0` |
| **Signature** | `void send_tree(deflate_state * s, ct_data * tree, int max_code)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x3b62f0` .. `0x3b676f` |

## Function Metadata

**Comment:**

trees.c:752
DWARF DIE: 19a4a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b62f0
 * Signature: void send_tree(deflate_state * s, ct_data * tree, int max_code)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: deflate_state * | deflate_state
 * TYPE: ct_data * | ct_data
 */

/* trees.c:752
   DWARF DIE: 19a4a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void send_tree(deflate_state *s,ct_data *tree,int max_code)

{
  int iVar1;
  Bytef BVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  
                    /* Unresolved local var: int nextlen@[???]
                       Unresolved local var: int prevlen@[???]
                       Unresolved local var: int min_count@[???]
                       Unresolved local var: int max_count@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int curlen@[???] */
  uVar3 = (tree->dl).dad;
  lVar14 = 0;
  iVar10 = 3;
  if (uVar3 != 0) {
    iVar10 = 4;
  }
  iVar12 = 0x8a;
  if (uVar3 != 0) {
    iVar12 = 7;
  }
  uVar9 = 0xffffffff;
  do {
    lVar16 = lVar14 << 0x20;
    lVar14 = (long)(int)lVar14;
    puVar13 = (ushort *)((long)&tree[1].dl + (lVar16 >> 0x1e));
    uVar11 = 0xfffffffd;
    iVar1 = -1;
    do {
      iVar8 = iVar1;
      uVar7 = uVar11;
      if (max_code < lVar14) {
        return;
      }
      uVar6 = *puVar13;
      lVar14 = lVar14 + 1;
      uVar11 = uVar7 + 1;
      uVar17 = (uint)uVar3;
      uVar15 = (uint)uVar6;
    } while (((int)(uVar7 + 4) < iVar12) &&
            (puVar13 = puVar13 + 2, iVar1 = iVar8 + -1, uVar17 == uVar15));
    if ((int)(uVar7 + 4) < iVar10) {
      uVar9 = s->bi_valid;
      uVar11 = (uint)s->bi_buf;
      do {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int len@[???] */
        uVar4 = s->bl_tree[uVar3].dl.dad;
        uVar7 = (uint)uVar4;
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar5 = s->bl_tree[uVar3].fc.freq;
        uVar11 = (uint)uVar5 << (ulong)(uVar9 & 0x1f) | uVar11 & 0xffff;
        s->bi_buf = (ush)uVar11;
        if ((int)(0x10 - (uint)uVar4) < (int)uVar9) {
          iVar10 = s->pending;
          s->pending = iVar10 + 1;
          s->pending_buf[iVar10] = (Bytef)uVar11;
          iVar10 = s->pending;
          BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar10 + 1;
          s->pending_buf[iVar10] = BVar2;
          uVar7 = s->bi_valid;
          uVar9 = uVar4 - 0x10;
          uVar5 = uVar5 >> (ulong)(0x10 - uVar7 & 0x1f);
          uVar11 = (uint)uVar5;
          s->bi_buf = uVar5;
        }
        uVar9 = uVar9 + uVar7;
        iVar8 = iVar8 + 1;
        s->bi_valid = uVar9;
      } while (iVar8 != 0);
    }
    else {
      iVar10 = uVar7 + 3;
      if (uVar17 == 0) {
        if (iVar10 < 10) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int len@[???] */
          uVar3 = s->bl_tree[0x11].dl.dad;
          uVar7 = (uint)uVar3;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar9 = s->bi_valid;
          uVar4 = s->bl_tree[0x11].fc.freq;
          uVar18 = (uint)uVar4 << (ulong)(uVar9 & 0x1f) | (uint)s->bi_buf;
          s->bi_buf = (ush)uVar18;
          if ((int)(0x10 - (uint)uVar3) < (int)uVar9) {
            iVar10 = s->pending;
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = (Bytef)uVar18;
            iVar10 = s->pending;
            BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = BVar2;
            uVar7 = s->bi_valid;
            uVar9 = uVar3 - 0x10;
            uVar4 = uVar4 >> (ulong)(0x10 - uVar7 & 0x1f);
            uVar18 = (uint)uVar4;
            s->bi_buf = uVar4;
          }
          uVar9 = uVar9 + uVar7;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar7 = uVar11 << (ulong)(uVar9 & 0x1f) | uVar18 & 0xffff;
          s->bi_valid = uVar9;
          s->bi_buf = (ush)uVar7;
          if ((int)uVar9 < 0xe) {
            iVar10 = uVar9 + 3;
          }
          else {
            iVar10 = s->pending;
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = (Bytef)uVar7;
            iVar10 = s->pending;
            BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = BVar2;
            s->bi_buf = (ush)((uVar11 & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f));
            iVar10 = s->bi_valid + -0xd;
          }
        }
        else {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int len@[???] */
          uVar3 = s->bl_tree[0x12].dl.dad;
          uVar11 = (uint)uVar3;
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar9 = s->bi_valid;
          uVar4 = s->bl_tree[0x12].fc.freq;
          uVar18 = (uint)uVar4 << (ulong)(uVar9 & 0x1f) | (uint)s->bi_buf;
          s->bi_buf = (ush)uVar18;
          if ((int)(0x10 - (uint)uVar3) < (int)uVar9) {
            iVar10 = s->pending;
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = (Bytef)uVar18;
            iVar10 = s->pending;
            BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = BVar2;
            uVar11 = s->bi_valid;
            uVar9 = uVar3 - 0x10;
            uVar4 = uVar4 >> (ulong)(0x10 - uVar11 & 0x1f);
            uVar18 = (uint)uVar4;
            s->bi_buf = uVar4;
          }
          uVar9 = uVar9 + uVar11;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar11 = uVar7 - 7 << (ulong)(uVar9 & 0x1f) | uVar18 & 0xffff;
          s->bi_valid = uVar9;
          s->bi_buf = (ush)uVar11;
          if ((int)uVar9 < 10) {
            iVar10 = uVar9 + 7;
          }
          else {
            iVar10 = s->pending;
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = (Bytef)uVar11;
            iVar10 = s->pending;
            BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar10 + 1;
            s->pending_buf[iVar10] = BVar2;
            s->bi_buf = (ush)((uVar7 - 7 & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f));
            iVar10 = s->bi_valid + -9;
          }
        }
      }
      else {
        if (uVar17 == uVar9) {
          uVar9 = s->bi_valid;
          uVar18 = (uint)s->bi_buf;
          iVar10 = uVar7 + 4;
        }
        else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int len@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int val@[???] */
          uVar9 = s->bi_valid;
          uVar4 = s->bl_tree[uVar3].dl.dad;
          uVar11 = (uint)uVar4;
          uVar3 = s->bl_tree[uVar3].fc.freq;
          uVar18 = (uint)uVar3 << (ulong)(uVar9 & 0x1f) | (uint)s->bi_buf;
          s->bi_buf = (ush)uVar18;
          if ((int)(0x10 - (uint)uVar4) < (int)uVar9) {
            iVar12 = s->pending;
            s->pending = iVar12 + 1;
            s->pending_buf[iVar12] = (Bytef)uVar18;
            iVar12 = s->pending;
            BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
            s->pending = iVar12 + 1;
            s->pending_buf[iVar12] = BVar2;
            uVar11 = s->bi_valid;
            uVar9 = uVar4 - 0x10;
            uVar3 = uVar3 >> (ulong)(0x10 - uVar11 & 0x1f);
            uVar18 = (uint)uVar3;
            s->bi_buf = uVar3;
          }
          uVar9 = uVar9 + uVar11;
          s->bi_valid = uVar9;
        }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int len@[???] */
        uVar3 = s->bl_tree[0x10].dl.dad;
        uVar11 = (uint)uVar3;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar4 = s->bl_tree[0x10].fc.freq;
        uVar7 = (uint)uVar4 << (ulong)(uVar9 & 0x1f) | uVar18 & 0xffff;
        s->bi_buf = (ush)uVar7;
        if ((int)(0x10 - (uint)uVar3) < (int)uVar9) {
          iVar12 = s->pending;
          s->pending = iVar12 + 1;
          s->pending_buf[iVar12] = (Bytef)uVar7;
          iVar12 = s->pending;
          BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar12 + 1;
          s->pending_buf[iVar12] = BVar2;
          uVar11 = s->bi_valid;
          uVar9 = uVar3 - 0x10;
          uVar4 = uVar4 >> (ulong)(0x10 - uVar11 & 0x1f);
          uVar7 = (uint)uVar4;
          s->bi_buf = uVar4;
        }
        uVar9 = uVar9 + uVar11;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar11 = iVar10 - 3U << (ulong)(uVar9 & 0x1f) | uVar7 & 0xffff;
        s->bi_valid = uVar9;
        s->bi_buf = (ush)uVar11;
        if ((int)uVar9 < 0xf) {
          iVar10 = uVar9 + 2;
        }
        else {
          iVar12 = s->pending;
          s->pending = iVar12 + 1;
          s->pending_buf[iVar12] = (Bytef)uVar11;
          iVar12 = s->pending;
          BVar2 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar12 + 1;
          s->pending_buf[iVar12] = BVar2;
          s->bi_buf = (ush)((iVar10 - 3U & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f));
          iVar10 = s->bi_valid + -0xe;
        }
      }
      s->bi_valid = iVar10;
    }
    iVar1 = 6;
    if (uVar17 != uVar15) {
      iVar1 = 7;
    }
    iVar10 = 3;
    if (uVar17 != uVar15 && uVar15 != 0) {
      iVar10 = 4;
    }
    iVar12 = 0x8a;
    uVar9 = uVar17;
    uVar3 = uVar6;
    if (uVar15 != 0) {
      iVar12 = iVar1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b62f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8)` | Load value from memory address |
| 1 | `0x3b62f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b62f4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3b62f4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3b62f4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3b62f4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3b62f4` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b62f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 8 | `0x3b6304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x3b6308` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3b630c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3b6314` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x3b6320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b6320` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b6320` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100005f5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3b6320` | **COPY** | `(unique, 0x100005f5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 16 | `0x3b6324` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b6324` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 18 | `0x3b6324` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005f9, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b6324` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 20 | `0x3b6324` | **COPY** | `(unique, 0x100005f9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 21 | `0x3b6328` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 22 | `0x3b632c` | **BRANCH** | `` | `(ram, 0x3b6684, 1)` | Unconditional jump to target address |
| 23 | `0x3b632c` | **COPY** | `(unique, 0x1000060d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b632c` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 25 | `0x3b632c` | **COPY** | `(unique, 0x10000641, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 26 | `0x3b6330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 27 | `0x3b6334` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x3b6334` | **CBRANCH** | `` | `(ram, 0x3b6350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3b6338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 30 | `0x3b633c` | **CBRANCH** | `` | `(ram, 0x3b642c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b6340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3b6340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b6344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x3b6344` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3b6344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b634c` | **BRANCH** | `` | `(ram, 0x3b64a4, 1)` | Unconditional jump to target address |
| 37 | `0x3b634c` | **COPY** | `(unique, 0x10000619, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x3b6354` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 39 | `0x3b6354` | **CBRANCH** | `` | `(ram, 0x3b6580, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3b6358` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 41 | `0x3b6358` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3b6358` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b6358` | **PTRADD** | `(unique, 0x10000569, 8)` | `(unique, 0x100000f9, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3b6358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000569, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b6358` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b635c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x3b635c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b6360` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 49 | `0x3b6360` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b6360` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b6360` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000111, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3b6360` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b6364` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x3b6364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b6368` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4008, 4)` | Integer subtraction |
| 56 | `0x3b6368` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3b6370` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 58 | `0x3b6370` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3b6370` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4010, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 60 | `0x3b6370` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3b6374` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4018, 4)` | Bitwise OR |
| 62 | `0x3b6374` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3b6378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 64 | `0x3b6378` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x3b6378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b637c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100006b7, 4), (unique, 0x100006bb, 4)` | Signed integer less-than (<) |
| 67 | `0x3b637c` | **CBRANCH** | `` | `(ram, 0x3b63c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3b637c` | **CAST** | `(unique, 0x100006b7, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 69 | `0x3b637c` | **CAST** | `(unique, 0x100006bb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 70 | `0x3b6380` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x3b6380` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3b6380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b6384` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x3b6384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b6388` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x3b638c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 77 | `0x3b638c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b6390` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3b6390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 80 | `0x3b6390` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x3b6394` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3b6394` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x3b6394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b6398` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x3b6398` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b6398` | **INT_ADD** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006bf, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x3b6398` | **CAST** | `(unique, 0x100006bf, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 88 | `0x3b6398` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006c7, 8)` | Type cast without changing bit representation |
| 89 | `0x3b639c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x3b639c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b63a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x3b63a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 93 | `0x3b63a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b63a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3b63a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 96 | `0x3b63ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3b63ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b63b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer subtraction |
| 99 | `0x3b63b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 100 | `0x3b63b8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 101 | `0x3b63b8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3b63b8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000001c, 2)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3b63b8` | **INT_RIGHT** | `(unique, 0x1000001c, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 104 | `0x3b63c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000001c, 2)` | Store value to memory address |
| 105 | `0x3b63c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b63c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4008, 4)` | Integer addition |
| 107 | `0x3b63c4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3b63c4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3b63c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3b63c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 111 | `0x3b63cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 112 | `0x3b63cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3b63cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 114 | `0x3b63d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 115 | `0x3b63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 116 | `0x3b63d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b63dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 118 | `0x3b63dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3b63dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b63e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006cf, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 121 | `0x3b63e0` | **CBRANCH** | `` | `(ram, 0x3b6658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3b63e0` | **CAST** | `(unique, 0x100006cf, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 123 | `0x3b63e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3b63e4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x3b63e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b63e8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x3b63e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b63ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 129 | `0x3b63f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x3b63f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 131 | `0x3b63f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b63f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3b63f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 134 | `0x3b63f8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x3b63fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x3b63fc` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x3b63fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b6400` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x3b6400` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3b6400` | **INT_ADD** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (const, 0x1, 8)` | Integer addition |
| 141 | `0x3b6400` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 142 | `0x3b6400` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006db, 8)` | Type cast without changing bit representation |
| 143 | `0x3b6404` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3b6404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b6408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x3b640c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x3b640c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3b6410` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3b6410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 150 | `0x3b6414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x3b6414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b6418` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 153 | `0x3b641c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 154 | `0x3b641c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x3b641c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 156 | `0x3b6420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 157 | `0x3b6420` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x3b6420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b6424` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 160 | `0x3b6428` | **BRANCH** | `` | `(ram, 0x3b6664, 1)` | Unconditional jump to target address |
| 161 | `0x3b6430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3b6430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3b6434` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8)` | Load value from memory address |
| 164 | `0x3b6434` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3b6434` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b6434` | **PTRADD** | `(unique, 0x10000581, 8)` | `(unique, 0x10000219, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3b6434` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000581, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3b6434` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b6438` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8)` | Load value from memory address |
| 170 | `0x3b6438` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b6438` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000231, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3b6438` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b6438` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b643c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 175 | `0x3b643c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b6440` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4010, 4)` | Integer subtraction |
| 177 | `0x3b6440` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 178 | `0x3b6444` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 179 | `0x3b6444` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3b6444` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4018, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 181 | `0x3b6444` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3b6448` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4090, 4)` | Bitwise OR |
| 183 | `0x3b6448` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3b6450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 185 | `0x3b6450` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x3b6450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b6454` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4)` | Signed integer less-than (<) |
| 188 | `0x3b6454` | **CBRANCH** | `` | `(ram, 0x3b649c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3b6454` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 190 | `0x3b6454` | **CAST** | `(unique, 0x100006f7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 191 | `0x3b6458` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x3b6458` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x3b6458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b645c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x3b645c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b6460` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 197 | `0x3b6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 198 | `0x3b6464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3b6468` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3b6468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 201 | `0x3b6468` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x3b646c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x3b646c` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x3b646c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3b6470` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x3b6470` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b6470` | **INT_ADD** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x3b6470` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 209 | `0x3b6470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 210 | `0x3b6474` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x3b6474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3b6478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x3b647c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 214 | `0x3b647c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3b6480` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3b6480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 217 | `0x3b6484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x3b6484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3b6488` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Integer subtraction |
| 220 | `0x3b648c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 221 | `0x3b6490` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 222 | `0x3b6490` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x3b6490` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000003a, 2)` | Zero-extend integer to a larger bit-width |
| 224 | `0x3b6490` | **INT_RIGHT** | `(unique, 0x1000003a, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 225 | `0x3b6498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000003a, 2)` | Store value to memory address |
| 226 | `0x3b6498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3b649c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4010, 4)` | Integer addition |
| 228 | `0x3b649c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3b649c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3b649c` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3b64a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 232 | `0x3b64a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b64a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 234 | `0x3b64a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000619, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3b64a4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3b64a4` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3b64a4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x3b64a4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3b64a4` | **PTRADD** | `(unique, 0x10000599, 8)` | `(unique, 0x100002a9, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3b64a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000599, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b64a4` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b64a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000713, 8)` | Load value from memory address |
| 243 | `0x3b64a8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3b64a8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3b64a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b9, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3b64a8` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x3b64ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 248 | `0x3b64b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4010, 4)` | Integer subtraction |
| 249 | `0x3b64b0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 250 | `0x3b64b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 251 | `0x3b64b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x3b64b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4020, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 253 | `0x3b64b4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3b64b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 255 | `0x3b64c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 256 | `0x3b64c0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3b64c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b64c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000071b, 4), (unique, 0x1000071f, 4)` | Signed integer less-than (<) |
| 259 | `0x3b64c4` | **CBRANCH** | `` | `(ram, 0x3b650c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3b64c4` | **CAST** | `(unique, 0x1000071b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 261 | `0x3b64c4` | **CAST** | `(unique, 0x1000071f, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| 262 | `0x3b64c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x3b64c8` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x3b64c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3b64cc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x3b64cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b64d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x3b64d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 269 | `0x3b64d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3b64d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3b64d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 272 | `0x3b64d8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3b64dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x3b64dc` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 275 | `0x3b64dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b64e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 277 | `0x3b64e0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b64e0` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x1, 8)` | Integer addition |
| 279 | `0x3b64e0` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 280 | `0x3b64e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 281 | `0x3b64e4` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x3b64e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3b64e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x3b64ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 285 | `0x3b64ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3b64f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3b64f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 288 | `0x3b64f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x3b64f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3b64f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Integer subtraction |
| 291 | `0x3b64fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 292 | `0x3b6500` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 293 | `0x3b6500` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x3b6500` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000054, 2)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3b6500` | **INT_RIGHT** | `(unique, 0x10000054, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 296 | `0x3b6508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000054, 2)` | Store value to memory address |
| 297 | `0x3b6508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3b650c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 299 | `0x3b650c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3b650c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3b650c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3b6510` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer subtraction |
| 303 | `0x3b6514` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 304 | `0x3b6518` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 305 | `0x3b6518` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x3b6518` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 307 | `0x3b651c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 308 | `0x3b6524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 309 | `0x3b6524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3b6528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 311 | `0x3b6528` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x3b6528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3b652c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000733, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 314 | `0x3b652c` | **CBRANCH** | `` | `(ram, 0x3b6578, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3b652c` | **CAST** | `(unique, 0x10000733, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 316 | `0x3b6530` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x3b6530` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x3b6530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3b6534` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x3b6534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3b6538` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 322 | `0x3b653c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x3b6540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 324 | `0x3b6540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3b6544` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3b6544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 327 | `0x3b6544` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x3b6548` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x3b6548` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 330 | `0x3b6548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3b654c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 332 | `0x3b654c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3b654c` | **INT_ADD** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000737, 8), (const, 0x1, 8)` | Integer addition |
| 334 | `0x3b654c` | **CAST** | `(unique, 0x10000737, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 335 | `0x3b654c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000073f, 8)` | Type cast without changing bit representation |
| 336 | `0x3b6550` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x3b6550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3b6554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x3b6558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 340 | `0x3b6558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3b655c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3b655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 343 | `0x3b6560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x3b6560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3b6564` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 346 | `0x3b6568` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 347 | `0x3b6568` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3b6568` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 349 | `0x3b656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 350 | `0x3b656c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x3b656c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b6570` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff2, 4)` | Integer addition |
| 353 | `0x3b6574` | **BRANCH** | `` | `(ram, 0x3b6664, 1)` | Unconditional jump to target address |
| 354 | `0x3b6578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 355 | `0x3b657c` | **BRANCH** | `` | `(ram, 0x3b6664, 1)` | Unconditional jump to target address |
| 356 | `0x3b6580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 357 | `0x3b6580` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3b6580` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3b6580` | **PTRADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000389, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x3b6580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3b6580` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x3b6584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x3b6584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3b6588` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000673, 8)` | Load value from memory address |
| 365 | `0x3b6588` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3b6588` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3b6588` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a1, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3b6588` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x3b658c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 370 | `0x3b658c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b6590` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4008, 4)` | Integer subtraction |
| 372 | `0x3b6590` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3b6598` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 374 | `0x3b6598` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x3b6598` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4010, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 376 | `0x3b6598` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 377 | `0x3b659c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4018, 4)` | Bitwise OR |
| 378 | `0x3b659c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 379 | `0x3b65a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 380 | `0x3b65a0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x3b65a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3b65a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000067b, 4), (unique, 0x1000067f, 4)` | Signed integer less-than (<) |
| 383 | `0x3b65a4` | **CBRANCH** | `` | `(ram, 0x3b65ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3b65a4` | **CAST** | `(unique, 0x1000067b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 385 | `0x3b65a4` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 386 | `0x3b65a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x3b65a8` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 388 | `0x3b65a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3b65ac` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x3b65ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3b65b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x3b65b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 393 | `0x3b65b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3b65b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3b65b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 396 | `0x3b65b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x3b65bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x3b65bc` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 399 | `0x3b65bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b65c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 401 | `0x3b65c0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3b65c0` | **INT_ADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x1, 8)` | Integer addition |
| 403 | `0x3b65c0` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0x100003e9, 8)` | Type cast without changing bit representation |
| 404 | `0x3b65c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 405 | `0x3b65c4` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x3b65c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3b65c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 408 | `0x3b65cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 409 | `0x3b65cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3b65d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3b65d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 412 | `0x3b65d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x3b65d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3b65d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer subtraction |
| 415 | `0x3b65dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 416 | `0x3b65e0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 417 | `0x3b65e0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 418 | `0x3b65e0` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000076, 2)` | Zero-extend integer to a larger bit-width |
| 419 | `0x3b65e0` | **INT_RIGHT** | `(unique, 0x10000076, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 420 | `0x3b65e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000076, 2)` | Store value to memory address |
| 421 | `0x3b65e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3b65ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4008, 4)` | Integer addition |
| 423 | `0x3b65ec` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3b65ec` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3b65ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3b65f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4090, 4), (const, 0x7, 4)` | Integer subtraction |
| 427 | `0x3b65f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 428 | `0x3b65f8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 429 | `0x3b65f8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x3b65f8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 431 | `0x3b65fc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 432 | `0x3b6604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 433 | `0x3b6604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3b6608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 435 | `0x3b6608` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x3b6608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x3b660c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000693, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 438 | `0x3b660c` | **CBRANCH** | `` | `(ram, 0x3b6660, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3b660c` | **CAST** | `(unique, 0x10000693, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 440 | `0x3b6610` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x3b6610` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 442 | `0x3b6610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3b6614` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x3b6614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3b6618` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 446 | `0x3b661c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 447 | `0x3b6620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 448 | `0x3b6620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x3b6624` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x3b6624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 451 | `0x3b6624` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x3b6628` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x3b6628` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x3b6628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x3b662c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 456 | `0x3b662c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3b662c` | **INT_ADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x1, 8)` | Integer addition |
| 458 | `0x3b662c` | **CAST** | `(unique, 0x10000697, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 459 | `0x3b662c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000069f, 8)` | Type cast without changing bit representation |
| 460 | `0x3b6630` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x3b6630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3b6634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 463 | `0x3b6638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 464 | `0x3b6638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3b663c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x3b663c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 467 | `0x3b6640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x3b6640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3b6644` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 470 | `0x3b6648` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 471 | `0x3b6648` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x3b6648` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 473 | `0x3b664c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 474 | `0x3b664c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x3b664c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3b6650` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 477 | `0x3b6654` | **BRANCH** | `` | `(ram, 0x3b6664, 1)` | Unconditional jump to target address |
| 478 | `0x3b6658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer addition |
| 479 | `0x3b665c` | **BRANCH** | `` | `(ram, 0x3b6664, 1)` | Unconditional jump to target address |
| 480 | `0x3b6660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 481 | `0x3b6664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4090, 4)` | Store value to memory address |
| 482 | `0x3b6664` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3b6664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x3b6668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4080, 4)` | Integer inequality comparison (!=) |
| 485 | `0x3b666c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3b666c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 487 | `0x3b666c` | **COPY** | `(unique, 0x10000647, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 488 | `0x3b6670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 489 | `0x3b6674` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3b6674` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 491 | `0x3b6674` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100005f1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3b6674` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000647, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3b6674` | **BOOL_AND** | `(unique, 0x100000d3, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 494 | `0x3b6674` | **COPY** | `(unique, 0x100005f1, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 495 | `0x3b6678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x3b667c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3b667c` | **COPY** | `(unique, 0x10000611, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 498 | `0x3b667c` | **COPY** | `(unique, 0x10000615, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 499 | `0x3b667c` | **COPY** | `(unique, 0x10000621, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 500 | `0x3b667c` | **COPY** | `(unique, 0x10000643, 2)` | `(unique, 0x4a700, 2)` | Direct copy/assignment of a value |
| 501 | `0x3b6684` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3b6684` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3b6684` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000060d, 4), (unique, 0x10000611, 4), (unique, 0x10000615...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3b6684` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000061d, 4), (unique, 0x10000621, 4), (unique, 0x10000621...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3b6684` | **MULTIEQUAL** | `(unique, 0x100000c6, 2)` | `(unique, 0x10000641, 2), (unique, 0x10000643, 2), (unique, 0x10000643...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3b6688` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 507 | `0x3b668c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 508 | `0x3b668c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x3b6690` | **COPY** | `(register, 0x4090, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 510 | `0x3b6694` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4080, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 511 | `0x3b6694` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3b6694` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3b6694` | **INT_ADD** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (unique, 0x8c00, 8)` | Integer addition |
| 514 | `0x3b6694` | **CAST** | `(unique, 0x10000653, 8)` | `(unique, 0x10000491, 8)` | Type cast without changing bit representation |
| 515 | `0x3b6694` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 516 | `0x3b6698` | **COPY** | `(register, 0x4030, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 517 | `0x3b6698` | **COPY** | `(unique, 0x100005fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 518 | `0x3b6698` | **COPY** | `(unique, 0x10000629, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 519 | `0x3b6698` | **COPY** | `(unique, 0x10000635, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 520 | `0x3b669c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100005fd, 8), (unique, 0x10000605, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3b669c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3b669c` | **MULTIEQUAL** | `(unique, 0x10000631, 4)` | `(unique, 0x10000629, 4), (unique, 0x1000062d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3b669c` | **MULTIEQUAL** | `(unique, 0x1000063d, 4)` | `(unique, 0x10000635, 4), (unique, 0x10000639, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3b669c` | **COPY** | `(register, 0x4090, 4)` | `(unique, 0x10000631, 4)` | Direct copy/assignment of a value |
| 525 | `0x3b669c` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x1000063d, 4)` | Direct copy/assignment of a value |
| 526 | `0x3b66a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 527 | `0x3b66a4` | **CBRANCH** | `` | `(ram, 0x3b6768, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 528 | `0x3b66a8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 529 | `0x3b66a8` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3b66ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x4, 4)` | Integer addition |
| 531 | `0x3b66b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 532 | `0x3b66b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 533 | `0x3b66bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000663, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 534 | `0x3b66bc` | **CBRANCH** | `` | `(ram, 0x3b66cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 535 | `0x3b66bc` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 536 | `0x3b66bc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3b66bc` | **CAST** | `(unique, 0x10000663, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 538 | `0x3b66c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4080, 4)` | Integer equality comparison (==) |
| 539 | `0x3b66c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer addition |
| 540 | `0x3b66c8` | **CBRANCH** | `` | `(ram, 0x3b669c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x3b66c8` | **COPY** | `(unique, 0x10000605, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 542 | `0x3b66c8` | **COPY** | `(unique, 0x1000062d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 543 | `0x3b66c8` | **COPY** | `(unique, 0x10000639, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 544 | `0x3b66cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x4, 4)` | Integer addition |
| 545 | `0x3b66d4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000667, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 546 | `0x3b66d4` | **CBRANCH** | `` | `(ram, 0x3b6330, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 547 | `0x3b66d4` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 548 | `0x3b66d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x3b66d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3b66dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 551 | `0x3b66dc` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 552 | `0x3b66dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x3b66e4` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x3b66e4` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100004e1, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3b66e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x3b66e8` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x3b66e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004f9, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x3b66ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 559 | `0x3b66ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4030, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3b66ec` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3b66ec` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3b66ec` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 563 | `0x3b66ec` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x3b66f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 565 | `0x3b66f0` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3b66f0` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x3b66f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 568 | `0x3b66f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4028, 4)` | Integer subtraction |
| 569 | `0x3b66f8` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 570 | `0x3b66fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000ac, 4), (const, 0x1f, 4)` | Bitwise AND |
| 571 | `0x3b66fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 572 | `0x3b66fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4030, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 573 | `0x3b66fc` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 574 | `0x3b6700` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 575 | `0x3b6708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 576 | `0x3b6708` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x3b6708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3b670c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000757, 4), (unique, 0x1000075b, 4)` | Signed integer less-than (<) |
| 579 | `0x3b670c` | **CBRANCH** | `` | `(ram, 0x3b6754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x3b670c` | **CAST** | `(unique, 0x10000757, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 581 | `0x3b670c` | **CAST** | `(unique, 0x1000075b, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 582 | `0x3b6710` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x3b6710` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 584 | `0x3b6710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3b6714` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x3b6714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x3b6718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 588 | `0x3b671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 589 | `0x3b671c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x3b6720` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3b6720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 592 | `0x3b6720` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x3b6724` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x3b6724` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 595 | `0x3b6724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3b6728` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 597 | `0x3b6728` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x3b6728` | **INT_ADD** | `(unique, 0x10000767, 8)` | `(unique, 0x1000075f, 8), (const, 0x1, 8)` | Integer addition |
| 599 | `0x3b6728` | **CAST** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 600 | `0x3b6728` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000767, 8)` | Type cast without changing bit representation |
| 601 | `0x3b672c` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x3b672c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x3b6730` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 604 | `0x3b6734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 605 | `0x3b6734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3b6738` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x3b6738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 608 | `0x3b673c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x3b673c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3b6740` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x10, 4)` | Integer subtraction |
| 611 | `0x3b6744` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 612 | `0x3b6748` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 613 | `0x3b6748` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x3b6748` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100000c0, 2)` | Zero-extend integer to a larger bit-width |
| 615 | `0x3b6748` | **INT_RIGHT** | `(unique, 0x100000c0, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 616 | `0x3b6750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c0, 2)` | Store value to memory address |
| 617 | `0x3b6750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3b6754` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4028, 4)` | Integer addition |
| 619 | `0x3b6754` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100000ac, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3b6754` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x5a100, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3b6754` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3b6758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 623 | `0x3b675c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 624 | `0x3b675c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x3b6760` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 626 | `0x3b6760` | **CBRANCH** | `` | `(ram, 0x3b66ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3b676c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_AND | Boolean AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 4 | 2411 | 2407 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 899 | 2132 | 1233 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 700 | 2020 | 1320 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 587 | 2066 | 1479 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 372 | 2091 | 1719 |
| uVar3 | (unique, 0x1000003a, 2) | ? | — | 670 | 2066 | 1396 |
| uVar3 | (unique, 0x100000c6, 2) | ? | — | 1981 | 2392 | 411 |
| uVar3 | (unique, 0x10000641, 2) | ? | — | 2210 | 2411 | 201 |
| uVar3 | (unique, 0x10000643, 2) | ? | — | 2210 | 2412 | 202 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 960 | 978 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 1057 | 1075 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 761 | 779 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 856 | 874 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 642 | 660 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 429 | 447 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 526 | 544 | 18 |
| BVar2 | (unique, 0x4a300, 1) | ? | — | 232 | 250 | 18 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 298 | 2212 | 1914 |
| iVar1 | (unique, 0x100000c8, 4) | ? | — | 2212 | 2400 | 188 |
| iVar1 | (unique, 0x10000635, 4) | ? | — | 2167 | 2408 | 241 |
| iVar1 | (unique, 0x10000639, 4) | ? | — | 2167 | 2409 | 242 |
| iVar1 | (unique, 0x1000063d, 4) | ? | — | 2167 | 2410 | 243 |
| iVar1 | (unique, 0x10000647, 4) | ? | — | 2212 | 2414 | 202 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 781 | 2022 | 1241 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 252 | 2204 | 1952 |
| uVar7 | (unique, 0x50400, 4) | ? | — | 457 | 2077 | 1620 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 808 | 1424 | 616 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 385 | 2077 | 1692 |
| uVar7 | (register, 0x4008, 4) | ? | — | 798 | 2022 | 1224 |
| uVar7 | (register, 0x4008, 4) | ? | — | 2020 | 2022 | 2 |
| uVar7 | (register, 0x4028, 4) | ? | — | 269 | 2204 | 1935 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2202 | 2204 | 2 |
| uVar7 | (register, 0x4090, 4) | ? | — | 85 | 2407 | 2322 |
| uVar7 | (register, 0x4090, 4) | ? | — | 472 | 2077 | 1605 |
| uVar6 | (unique, 0x4a700, 2) | ? | — | 80 | 2412 | 2332 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 178 | 2200 | 2022 |
| uVar5 | (unique, 0x100000c0, 2) | ? | — | 260 | 2200 | 1940 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 905 | 2130 | 1225 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 706 | 2018 | 1312 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 584 | 2067 | 1483 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 375 | 2089 | 1714 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 175 | 2202 | 2027 |
| uVar4 | (unique, 0x1000001c, 2) | ? | — | 789 | 2018 | 1229 |
| uVar4 | (unique, 0x10000054, 2) | ? | — | 457 | 2089 | 1632 |
| uVar4 | (unique, 0x10000076, 2) | ? | — | 988 | 2130 | 1142 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 108 | 2406 | 2298 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 980 | 2134 | 1154 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 662 | 2069 | 1407 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 449 | 2093 | 1644 |
| uVar11 | (unique, 0x50400, 4) | ? | — | 260 | 2201 | 1941 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 1009 | 1428 | 419 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 478 | 1418 | 940 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 188 | 2201 | 2013 |
| uVar11 | (unique, 0x100000c2, 4) | ? | — | 2183 | 2201 | 18 |
| uVar11 | (unique, 0x10000629, 4) | ? | — | 2159 | 2405 | 246 |
| uVar11 | (unique, 0x1000062d, 4) | ? | — | 2159 | 2406 | 247 |
| uVar11 | (unique, 0x10000631, 4) | ? | — | 2159 | 2407 | 248 |
| uVar11 | (register, 0x4008, 4) | ? | — | 997 | 2134 | 1137 |
| uVar11 | (register, 0x4008, 4) | ? | — | 2132 | 2134 | 2 |
| uVar11 | (register, 0x4010, 4) | ? | — | 679 | 2069 | 1390 |
| uVar11 | (register, 0x4010, 4) | ? | — | 2067 | 2069 | 2 |
| uVar11 | (register, 0x4010, 4) | ? | — | 466 | 2093 | 1627 |
| uVar11 | (register, 0x4010, 4) | ? | — | 2091 | 2093 | 2 |
| uVar11 | (register, 0x4018, 4) | ? | — | 180 | 2183 | 2003 |
| uVar11 | (register, 0x4018, 4) | ? | — | 149 | 2183 | 2034 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 346 | 1978 | 1632 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 565 | 2039 | 1474 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 893 | 2039 | 1146 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1094 | 2039 | 945 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 1280 | 1971 | 691 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 39 | 1280 | 1241 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 1277 | 1971 | 694 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 326 | 1277 | 951 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 934 | 941 | 7 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 954 | 967 | 13 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 1029 | 1038 | 9 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 1051 | 1064 | 13 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 735 | 742 | 7 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 755 | 768 | 13 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 828 | 837 | 9 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 850 | 863 | 13 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 206 | 213 | 7 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 226 | 239 | 13 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 557 | 2039 | 1482 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 887 | 2039 | 1152 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 1088 | 2039 | 951 |
| iVar10 | (unique, 0x100005f1, 4) | ? | — | 1277 | 2393 | 1116 |
| iVar10 | (unique, 0x100005f5, 4) | ? | — | 1280 | 2394 | 1114 |
| iVar10 | (unique, 0x10000619, 4) | ? | — | 1978 | 2401 | 423 |
| iVar10 | (register, 0x4008, 4) | ? | — | 470 | 1978 | 1508 |
| iVar10 | (register, 0x4018, 4) | ? | — | 142 | 1971 | 1829 |
| iVar10 | (register, 0x4090, 4) | ? | — | 561 | 2039 | 1478 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 997 | 2426 | 1429 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 798 | 2435 | 1637 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 466 | 2450 | 1984 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 679 | 2071 | 1392 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 269 | 2180 | 1911 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 902 | 2423 | 1521 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 703 | 2432 | 1729 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 364 | 2071 | 1707 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 581 | 2441 | 1860 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 145 | 2180 | 2035 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 982 | 2112 | 1130 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 783 | 1995 | 1212 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 451 | 1990 | 1539 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 664 | 2046 | 1382 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 254 | 2177 | 1923 |
| uVar9 | (unique, 0x10000040, 4) | ? | — | 381 | 2447 | 2066 |
| uVar9 | (unique, 0x100000ac, 4) | ? | — | 184 | 2456 | 2272 |
| uVar9 | (unique, 0x1000061d, 4) | ? | — | 1984 | 2402 | 418 |
| uVar9 | (unique, 0x10000621, 4) | ? | — | 1984 | 2403 | 419 |
| uVar9 | (register, 0x4010, 4) | ? | — | 356 | 1984 | 1628 |
| uVar9 | (register, 0x4018, 4) | ? | — | 466 | 1990 | 1524 |
| uVar9 | (register, 0x4020, 4) | ? | — | 997 | 2112 | 1115 |
| uVar9 | (register, 0x4020, 4) | ? | — | 798 | 1995 | 1197 |
| uVar9 | (register, 0x4020, 4) | ? | — | 679 | 2046 | 1367 |
| uVar9 | (register, 0x4020, 4) | ? | — | 269 | 2177 | 1908 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 276 | 2169 | 1893 |
| iVar8 | (register, 0x4008, 4) | ? | — | 276 | 2169 | 1893 |
| iVar8 | (register, 0x4030, 4) | ? | — | 123 | 2410 | 2287 |
| uVar15 | (register, 0x4080, 4) | ? | — | 118 | 2209 | 2091 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 92 | 1848 | 1756 |
| lVar14 | (register, 0x4040, 8) | ? | — | 50 | 1848 | 1798 |
| lVar14 | (register, 0x4040, 8) | ? | — | 23 | 1848 | 1825 |
| lVar14 | (register, 0x4040, 8) | ? | — | 76 | 1847 | 1771 |
| lVar14 | (register, 0x4040, 8) | ? | — | 51 | 1847 | 1796 |
| puVar13 | (unique, 0x100005fd, 8) | ? | — | 1807 | 2396 | 589 |
| puVar13 | (unique, 0x10000605, 8) | ? | — | 1807 | 2397 | 590 |
| puVar13 | (register, 0x4028, 8) | ? | — | 80 | 2347 | 2267 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 1299 | 2398 | 1099 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 43 | 1299 | 1256 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 616 | 623 | 7 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 636 | 649 | 13 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 403 | 410 | 7 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 423 | 436 | 13 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 498 | 507 | 9 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 520 | 533 | 13 |
| iVar12 | (unique, 0x100005f9, 4) | ? | — | 1299 | 2395 | 1096 |
| iVar12 | (unique, 0x1000060d, 4) | ? | — | 1974 | 2398 | 424 |
| iVar12 | (unique, 0x10000611, 4) | ? | — | 1974 | 2399 | 425 |
| iVar12 | (unique, 0x10000615, 4) | ? | — | 1974 | 2400 | 426 |
| iVar12 | (register, 0x4020, 4) | ? | — | 112 | 1974 | 1862 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 988 | 2119 | 1131 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 789 | 2005 | 1216 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 670 | 2070 | 1400 |
| uVar18 | (unique, 0x5a100, 4) | ? | — | 925 | 2119 | 1194 |
| uVar18 | (unique, 0x5a100, 4) | ? | — | 726 | 2005 | 1279 |
| uVar18 | (unique, 0x5a100, 4) | ? | — | 598 | 2070 | 1472 |
| uVar18 | (unique, 0x1000003c, 4) | ? | — | 2054 | 2070 | 16 |
| uVar18 | (register, 0x4018, 4) | ? | — | 1003 | 2119 | 1116 |
| uVar18 | (register, 0x4018, 4) | ? | — | 802 | 2005 | 1203 |
| uVar18 | (register, 0x4090, 4) | ? | — | 377 | 2054 | 1677 |
| uVar18 | (register, 0x4090, 4) | ? | — | 368 | 2054 | 1686 |
| uVar17 | (register, 0x4088, 4) | ? | — | 118 | 2403 | 2285 |
| lVar16 | (register, 0x4080, 8) | ? | — | 50 | 55 | 5 |
| s | (register, 0x4000, 8) | ? | — | 2228 | 2371 | 143 |
| tree | (register, 0x4008, 8) | ? | — | 2226 | 2344 | 118 |
| max_code | (register, 0x4010, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| tree | ct_data * | 1 |
| max_code | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x100000c6, 2) | 0x3b6684 | INT_ZEXT@0x3b66bc, INT_ZEXT@0x3b62f4, INT_ZEXT@0x3b62f4, INT_ZEXT@0x3b62f4, INT_ZEXT@0x... |
| iVar1 | (unique, 0x100000c8, 4) | 0x3b6674 | COPY@0x3b667c |
| iVar1 | (unique, 0x1000063d, 4) | 0x3b669c | COPY@0x3b669c |
| uVar7 | (register, 0x4008, 4) | 0x3b63c4 | INT_ADD@0x3b63c4 |
| uVar7 | (register, 0x4028, 4) | 0x3b6754 | INT_ADD@0x3b6754 |
| uVar7 | (register, 0x4090, 4) | 0x3b650c | INT_AND@0x3b6514 |
| uVar11 | (unique, 0x100000c2, 4) | 0x3b6754 | MULTIEQUAL@0x3b66ec |
| uVar11 | (unique, 0x10000631, 4) | 0x3b669c | COPY@0x3b669c |
| uVar11 | (register, 0x4008, 4) | 0x3b65ec | INT_ADD@0x3b65ec |
| uVar11 | (register, 0x4010, 4) | 0x3b649c | INT_ADD@0x3b649c |
| uVar11 | (register, 0x4010, 4) | 0x3b650c | INT_ADD@0x3b650c |
| uVar11 | (register, 0x4018, 4) | 0x3b66ec | INT_AND@0x3b66f4 |
| iVar10 | (unique, 0x34700, 4) | 0x3b6320 | MULTIEQUAL@0x3b6684 |
| iVar10 | (unique, 0x34700, 4) | 0x3b6674 | MULTIEQUAL@0x3b6684, MULTIEQUAL@0x3b6684 |
| iVar10 | (register, 0x4008, 4) | 0x3b64a4 | INT_SUB@0x3b6510 |
| iVar10 | (register, 0x4018, 4) | 0x3b6684 | INT_SLESS@0x3b66d4 |
| iVar10 | (register, 0x4090, 4) | 0x3b6664 | STORE@0x3b6664 |
| uVar9 | (unique, 0x10000040, 4) | 0x3b64a4 | INT_AND@0x3b64b4, CAST@0x3b64c4, MULTIEQUAL@0x3b650c |
| uVar9 | (unique, 0x100000ac, 4) | 0x3b66ec | INT_AND@0x3b66fc, CAST@0x3b670c, MULTIEQUAL@0x3b6754 |
| uVar9 | (register, 0x4010, 4) | 0x3b6684 | INT_EQUAL@0x3b6338 |
| uVar9 | (register, 0x4018, 4) | 0x3b650c | INT_ADD@0x3b650c |
| uVar9 | (register, 0x4020, 4) | 0x3b65ec | INT_ADD@0x3b65ec |
| uVar9 | (register, 0x4020, 4) | 0x3b63c4 | INT_ADD@0x3b63c4 |
| uVar9 | (register, 0x4020, 4) | 0x3b649c | INT_ADD@0x3b649c |
| uVar9 | (register, 0x4020, 4) | 0x3b6754 | INT_ADD@0x3b6754 |
| iVar8 | (register, 0x4008, 4) | 0x3b66ec | INT_ADD@0x3b6758 |
| lVar14 | (register, 0x4040, 8) | 0x3b6684 | INT_LEFT@0x3b6688, SUBPIECE@0x3b668c |
| lVar14 | (register, 0x4040, 8) | 0x3b669c | INT_SLESS@0x3b66a4, INT_ADD@0x3b66b0 |
| puVar13 | (register, 0x4028, 8) | 0x3b669c | PTRADD@0x3b66a8, LOAD@0x3b66a8 |
| iVar12 | (unique, 0x3b200, 4) | 0x3b6324 | COPY@0x3b632c |
| iVar12 | (register, 0x4020, 4) | 0x3b6684 | INT_SLESS@0x3b66bc |
| uVar18 | (unique, 0x1000003c, 4) | 0x3b649c | MULTIEQUAL@0x3b64a4 |
| uVar18 | (register, 0x4018, 4) | 0x3b65ec | INT_AND@0x3b65f4 |
| uVar18 | (register, 0x4018, 4) | 0x3b63c4 | INT_AND@0x3b63c8 |
| uVar18 | (register, 0x4090, 4) | 0x3b64a4 | INT_AND@0x3b64ac |

### SSA Def-Use Graph

Nodes: 158 | Edges: 519

## Decompiler AST

Nodes: 1301 | Edges: 1300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b62f0 | — |
| block_1 | BlockNode | B1 | 0x3b6320 | — |
| block_2 | BlockNode | B2 | 0x3b6320 | — |
| block_3 | BlockNode | B3 | 0x3b6324 | — |
| block_4 | BlockNode | B4 | 0x3b6324 | — |
| block_5 | BlockNode | B5 | 0x3b6684 | — |
| block_6 | BlockNode | B6 | 0x3b669c | — |
| block_7 | BlockNode | B7 | 0x3b6768 | — |
| block_8 | BlockNode | B8 | 0x3b66a8 | — |
| block_9 | BlockNode | B9 | 0x3b66c0 | — |
| block_10 | BlockNode | B10 | 0x3b66cc | — |
| block_11 | BlockNode | B11 | 0x3b6330 | — |
| block_12 | BlockNode | B12 | 0x3b6350 | — |
| block_13 | BlockNode | B13 | 0x3b6580 | — |
| block_14 | BlockNode | B14 | 0x3b65a8 | — |
| block_15 | BlockNode | B15 | 0x3b65ec | — |
| block_16 | BlockNode | B16 | 0x3b6660 | — |
| block_17 | BlockNode | B17 | 0x3b6610 | — |
| block_18 | BlockNode | B18 | 0x3b6358 | — |
| block_19 | BlockNode | B19 | 0x3b6380 | — |
| block_20 | BlockNode | B20 | 0x3b63c4 | — |
| block_21 | BlockNode | B21 | 0x3b6658 | — |
| block_22 | BlockNode | B22 | 0x3b63e4 | — |
| block_23 | BlockNode | B23 | 0x3b6338 | — |
| block_24 | BlockNode | B24 | 0x3b642c | — |
| block_25 | BlockNode | B25 | 0x3b6458 | — |
| block_26 | BlockNode | B26 | 0x3b649c | — |
| block_27 | BlockNode | B27 | 0x3b6340 | — |
| block_28 | BlockNode | B28 | 0x3b64a4 | — |
| block_29 | BlockNode | B29 | 0x3b64c8 | — |
| block_30 | BlockNode | B30 | 0x3b650c | — |
| block_31 | BlockNode | B31 | 0x3b6578 | — |
| block_32 | BlockNode | B32 | 0x3b6530 | — |
| block_33 | BlockNode | B33 | 0x3b6664 | — |
| block_34 | BlockNode | B34 | 0x3b66d8 | — |
| block_35 | BlockNode | B35 | 0x3b66ec | — |
| block_36 | BlockNode | B36 | 0x3b6710 | — |
| block_37 | BlockNode | B37 | 0x3b6754 | — |
| block_38 | BlockNode | B38 | 0x3b6668 | — |
| block_39 | BlockNode | B39 | 0x3b666c | — |
| block_40 | BlockNode | B40 | 0x3b6674 | — |
| block_41 | BlockNode | B41 | 0x3b6674 | — |
| block_42 | BlockNode | B42 | 0x3b6674 | — |
| block_43 | BlockNode | B43 | 0x3b667c | — |
| stmt_0 | StmtNode | load | 0x3b62f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000064b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b62f4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b62f4 | 2 |
| expr_5 | ExprNode | (register, 0x4080, 8) (unique, 0x100000c6, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b62f4 | 3 |
| expr_7 | ExprNode | (register, 0x4080, 8) (unique, 0x100000c6, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b62f4 | 4 |
| expr_9 | ExprNode | (register, 0x4080, 8) (unique, 0x100000c6, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b62f4 | 5 |
| expr_11 | ExprNode | (register, 0x4080, 8) (unique, 0x100000c6, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b62f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000064b, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b62f8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b6304 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6308 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b630c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6314 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3b6320 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6320 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b6320 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (unique, 0x100005f5, 4), (unique, 0x34700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6320 | 15 |
| expr_31 | ExprNode | (unique, 0x100005f5, 4) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3b6324 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b6324 | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6324 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005f9, 4), (unique, 0x3b200, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6324 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x8a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b6324 | 20 |
| expr_41 | ExprNode | (unique, 0x100005f9, 4) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b6328 | 21 |
| expr_43 | ExprNode | (register, 0x4078, 4) (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3b632c | 22 |
| expr_45 | ExprNode | None (ram, 0x3b6684, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b632c | 23 |
| expr_47 | ExprNode | (unique, 0x1000060d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b632c | 24 |
| expr_49 | ExprNode | (unique, 0x1000061d, 4) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b632c | 25 |
| expr_51 | ExprNode | (unique, 0x10000641, 2) (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b6330 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x4090, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b6334 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4088, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3b6334 | 28 |
| expr_57 | ExprNode | None (ram, 0x3b6350, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b6338 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b633c | 30 |
| expr_61 | ExprNode | None (ram, 0x3b642c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3b6340 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b6340 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3b6344 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6344 | 34 |
| expr_69 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b6344 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3b634c | 36 |
| expr_73 | ExprNode | None (ram, 0x3b64a4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b634c | 37 |
| expr_75 | ExprNode | (unique, 0x10000619, 4) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b6354 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3b6354 | 39 |
| expr_79 | ExprNode | None (ram, 0x3b6580, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3b6358 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006a7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6358 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b6358 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b6358 | 43 |
| expr_87 | ExprNode | (unique, 0x10000569, 8) (unique, 0x100000f9, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6358 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000569, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b6358 | 45 |
| expr_91 | ExprNode | (unique, 0x100006a7, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x3b635c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b635c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3b6360 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006af, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b6360 | 49 |
| expr_99 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b6360 | 50 |
| expr_101 | ExprNode | (unique, 0x10000121, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b6360 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000111, 8), (const, 0x11, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b6360 | 52 |
| expr_105 | ExprNode | (unique, 0x100006af, 8) (unique, 0x10000121, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x3b6364 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b6364 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b6368 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4008, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b6368 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6370 | 57 |
| expr_115 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b6370 | 58 |
| expr_117 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b6370 | 59 |
| expr_119 | ExprNode | (unique, 0x4f200, 4) (register, 0x4010, 4), (unique, 0x4f000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b6370 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b6374 | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6374 | 62 |
| expr_125 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | store | 0x3b6378 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6378 | 64 |
| expr_129 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b6378 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b637c | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100006b7, 4), (unique, 0x100006bb, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3b637c | 67 |
| expr_135 | ExprNode | None (ram, 0x3b63c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b637c | 68 |
| expr_137 | ExprNode | (unique, 0x100006b7, 4) (unique, 0x79a00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b637c | 69 |
| expr_139 | ExprNode | (unique, 0x100006bb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3b6380 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b6380 | 71 |
| expr_143 | ExprNode | (register, 0x4020, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b6380 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b6384 | 73 |
| expr_147 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b6384 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b6388 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3b638c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b638c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b6390 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | store | 0x3b6390 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b6390 | 80 |
| expr_161 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x3b6394 | 81 |
| expr_163 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b6394 | 82 |
| expr_165 | ExprNode | (register, 0x4018, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b6394 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3b6398 | 84 |
| expr_169 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b6398 | 85 |
| expr_171 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b6398 | 86 |
| expr_173 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x100006bf, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b6398 | 87 |
| expr_175 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x10000159, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b6398 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006c7, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3b639c | 89 |
| expr_179 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b639c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b63a0 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | store | 0x3b63a4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b63a4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b63a8 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | store | 0x3b63a8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3b63ac | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b63ac | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b63b0 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b63b4 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b63b8 | 100 |
| expr_201 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b63b8 | 101 |
| expr_203 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b63b8 | 102 |
| expr_205 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000001c, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b63b8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3b63c0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000001c, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b63c0 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b63c4 | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4008, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b63c4 | 107 |
| expr_215 | ExprNode | (register, 0x4020, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b63c4 | 108 |
| expr_217 | ExprNode | (register, 0x4018, 4) (unique, 0x5a100, 4), (unique, 0x50400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b63c4 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b63c8 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0xffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b63cc | 111 |
| expr_223 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b63cc | 112 |
| expr_225 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b63cc | 113 |
| expr_227 | ExprNode | (unique, 0x4f200, 4) (unique, 0x22f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b63d0 | 114 |
| expr_229 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (unique, 0x24300, 4) | — | — |
| stmt_230 | StmtNode | store | 0x3b63d8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b63d8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3b63dc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b63dc | 118 |
| expr_237 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b63dc | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b63e0 | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x100006cf, 4), (const, 0xe, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3b63e0 | 121 |
| expr_243 | ExprNode | None (ram, 0x3b6658, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b63e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100006cf, 4) (unique, 0x23d00, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3b63e4 | 123 |
| expr_247 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b63e4 | 124 |
| expr_249 | ExprNode | (register, 0x4010, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b63e4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3b63e8 | 126 |
| expr_253 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b63e8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b63ec | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b63f0 | 129 |
| expr_259 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | store | 0x3b63f4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b63f4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b63f8 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | store | 0x3b63f8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b63f8 | 134 |
| expr_269 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3b63fc | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b63fc | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b63fc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3b6400 | 138 |
| expr_277 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b6400 | 139 |
| expr_279 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b6400 | 140 |
| expr_281 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100006d3, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b6400 | 141 |
| expr_283 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b6400 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006db, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3b6404 | 143 |
| expr_287 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b6404 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b6408 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3b640c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b640c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b6410 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | store | 0x3b6410 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3b6414 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b6414 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b6418 | 152 |
| expr_305 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b641c | 153 |
| expr_307 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b641c | 154 |
| expr_309 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b641c | 155 |
| expr_311 | ExprNode | (unique, 0x50400, 4) (unique, 0x24300, 4), (unique, 0x50200, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3b6420 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b6420 | 157 |
| expr_315 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b6420 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b6424 | 159 |
| expr_319 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3b6428 | 160 |
| expr_321 | ExprNode | None (ram, 0x3b6664, 1) | — | — |
| stmt_322 | StmtNode | load | 0x3b6430 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b6430 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3b6434 | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006e3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b6434 | 164 |
| expr_329 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b6434 | 165 |
| expr_331 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b6434 | 166 |
| expr_333 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000219, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x3b6434 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000581, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b6434 | 168 |
| expr_337 | ExprNode | (unique, 0x100006e3, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | load | 0x3b6438 | 169 |
| expr_339 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006eb, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b6438 | 170 |
| expr_341 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b6438 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000231, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x3b6438 | 172 |
| expr_345 | ExprNode | (unique, 0x100005e1, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b6438 | 173 |
| expr_347 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100005e1, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x3b643c | 174 |
| expr_349 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b643c | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b6440 | 176 |
| expr_353 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4010, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b6440 | 177 |
| expr_355 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b6444 | 178 |
| expr_357 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b6444 | 179 |
| expr_359 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b6444 | 180 |
| expr_361 | ExprNode | (unique, 0x4f200, 4) (register, 0x4018, 4), (unique, 0x4f000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b6444 | 181 |
| expr_363 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b6448 | 182 |
| expr_365 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4090, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b6448 | 183 |
| expr_367 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_368 | StmtNode | store | 0x3b6450 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b6450 | 185 |
| expr_371 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b6450 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b6454 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100006f3, 4), (unique, 0x100006f7, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3b6454 | 188 |
| expr_377 | ExprNode | None (ram, 0x3b649c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b6454 | 189 |
| expr_379 | ExprNode | (unique, 0x100006f3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b6454 | 190 |
| expr_381 | ExprNode | (unique, 0x100006f7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | load | 0x3b6458 | 191 |
| expr_383 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b6458 | 192 |
| expr_385 | ExprNode | (register, 0x4020, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b6458 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3b645c | 194 |
| expr_389 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b645c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b6460 | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | store | 0x3b6464 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b6464 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b6468 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1... | — | — |
| stmt_400 | StmtNode | store | 0x3b6468 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b6468 | 201 |
| expr_403 | ExprNode | (unique, 0x74900, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x3b646c | 202 |
| expr_405 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b646c | 203 |
| expr_407 | ExprNode | (register, 0x4090, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b646c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3b6470 | 205 |
| expr_411 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b6470 | 206 |
| expr_413 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b6470 | 207 |
| expr_415 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b6470 | 208 |
| expr_417 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000271, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b6470 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000703, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3b6474 | 210 |
| expr_421 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b6474 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b6478 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | store | 0x3b647c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b647c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b6480 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1... | — | — |
| stmt_432 | StmtNode | store | 0x3b6480 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_434 | StmtNode | load | 0x3b6484 | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b6484 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b6488 | 219 |
| expr_439 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b648c | 220 |
| expr_441 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b6490 | 221 |
| expr_443 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b6490 | 222 |
| expr_445 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b6490 | 223 |
| expr_447 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000003a, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b6490 | 224 |
| expr_449 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3b6498 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000003a, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b6498 | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b649c | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b62f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000064b, 8) | exact |
| 1 | 0x3b62f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 2 | 0x3b62f4 | (register, 0x4080, 8) = int_zext((unique, 0x100000c6, 2)) | (register, 0x4080, 8) | (unique, 0x100000c6, 2) | inferred |
| 3 | 0x3b62f4 | (register, 0x4080, 8) = int_zext((unique, 0x100000c6, 2)) | (register, 0x4080, 8) | (unique, 0x100000c6, 2) | inferred |
| 4 | 0x3b62f4 | (register, 0x4080, 8) = int_zext((unique, 0x100000c6, 2)) | (register, 0x4080, 8) | (unique, 0x100000c6, 2) | inferred |
| 5 | 0x3b62f4 | (register, 0x4080, 8) = int_zext((unique, 0x100000c6, 2)) | (register, 0x4080, 8) | (unique, 0x100000c6, 2) | inferred |
| 6 | 0x3b62f4 | (unique, 0x1000064b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x1000064b, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3b62f8 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 8 | 0x3b6304 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x3b6308 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3b630c | (register, 0x4058, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4058, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x3b6314 | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x3b6320 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3b6320 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 14 | 0x3b6320 | (unique, 0x34700, 4) = phi((unique, 0x100005f5, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100005f5, 4), (unique, 0x34700, 4) | inferred |
| 15 | 0x3b6320 | (unique, 0x100005f5, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005f5, 4) | (register, 0x4048, 4) | inferred |
| 16 | 0x3b6324 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3b6324 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 18 | 0x3b6324 | (unique, 0x3b200, 4) = phi((unique, 0x100005f9, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005f9, 4), (unique, 0x3b200, 4) | inferred |
| 19 | 0x3b6324 | (register, 0x4050, 4) = copy((const, 0x8a, 4)) | (register, 0x4050, 4) | (const, 0x8a, 4) | inferred |
| 20 | 0x3b6324 | (unique, 0x100005f9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100005f9, 4) | (register, 0x4050, 4) | inferred |
| 21 | 0x3b6328 | (register, 0x4078, 4) = copy((const, 0x6, 4)) | (register, 0x4078, 4) | (const, 0x6, 4) | inferred |
| 22 | 0x3b632c | branch((ram, 0x3b6684, 1)) |  | (ram, 0x3b6684, 1) | inferred |
| 23 | 0x3b632c | (unique, 0x1000060d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000060d, 4) | (unique, 0x3b200, 4) | inferred |
| 24 | 0x3b632c | (unique, 0x1000061d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000061d, 4) | (register, 0x4010, 4) | inferred |
| 25 | 0x3b632c | (unique, 0x10000641, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000641, 2) | (unique, 0x4a500, 2) | inferred |
| 26 | 0x3b6330 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x3, 4) | exact |
| 27 | 0x3b6334 | (unique, 0x31500, 1) = int_equal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3b6334 | if ((unique, 0x31500, 1)) goto (ram, 0x3b6350, 1) |  | (ram, 0x3b6350, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3b6338 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (register, 0x4010, 4) | inferred |
| 30 | 0x3b633c | if ((register, 0x108, 1)) goto (ram, 0x3b642c, 1) |  | (ram, 0x3b642c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3b6340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3b6340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 33 | 0x3b6344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x3b6344 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 35 | 0x3b6344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 36 | 0x3b634c | branch((ram, 0x3b64a4, 1)) |  | (ram, 0x3b64a4, 1) | inferred |
| 37 | 0x3b634c | (unique, 0x10000619, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000619, 4) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x3b6354 | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 39 | 0x3b6354 | if ((unique, 0x2800, 1)) goto (ram, 0x3b6580, 1) |  | (ram, 0x3b6580, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x3b6358 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 41 | 0x3b6358 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x3b6358 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 43 | 0x3b6358 | (unique, 0x10000569, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x10000569, 8) | (unique, 0x100000f9, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3b6358 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000569, 8), (const, 0x2, 8) | inferred |
| 45 | 0x3b6358 | (unique, 0x100006a7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x100006a7, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 46 | 0x3b635c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x3b635c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 48 | 0x3b6360 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006af, 8) | exact |
| 49 | 0x3b6360 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 50 | 0x3b6360 | (unique, 0x10000121, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3b6360 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000111, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000111, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3b6360 | (unique, 0x100006af, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 4)) | (unique, 0x100006af, 8) | (unique, 0x10000121, 8), (const, 0x0, 4) | inferred |
| 53 | 0x3b6364 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x3b6364 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 55 | 0x3b6368 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4008, 4) | exact |
| 56 | 0x3b6368 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x3b6370 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x3b6370 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 59 | 0x3b6370 | (unique, 0x4f200, 4) = int_left((register, 0x4010, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4010, 4), (unique, 0x4f000, 8) | inferred |
| 60 | 0x3b6370 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x3b6374 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4018, 4) | inferred |
| 62 | 0x3b6374 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x3b6378 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 64 | 0x3b6378 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3b6378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 66 | 0x3b637c | (unique, 0x2b00, 1) = int_sless((unique, 0x100006b7, 4), (unique, 0x100006bb, 4)) | (unique, 0x2b00, 1) | (unique, 0x100006b7, 4), (unique, 0x100006bb, 4) | inferred |
| 67 | 0x3b637c | if ((unique, 0x2b00, 1)) goto (ram, 0x3b63c4, 1) |  | (ram, 0x3b63c4, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x3b637c | (unique, 0x100006b7, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100006b7, 4) | (unique, 0x79a00, 4) | inferred |
| 69 | 0x3b637c | (unique, 0x100006bb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006bb, 4) | (unique, 0x48f00, 4) | inferred |
| 70 | 0x3b6380 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x3b6380 | (register, 0x4020, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4020, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x3b6380 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x3b6384 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x3b6384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 75 | 0x3b6388 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 76 | 0x3b638c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 77 | 0x3b638c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x3b6390 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3b6390 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 80 | 0x3b6390 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3b6394 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3b6394 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x3b6394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x3b6398 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x3b6398 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 86 | 0x3b6398 | (unique, 0x100006c7, 8) = (unique, 0x100006bf, 8) + (const, 0x1, 8) | (unique, 0x100006c7, 8) | (unique, 0x100006bf, 8), (const, 0x1, 8) | exact |
| 87 | 0x3b6398 | (unique, 0x100006bf, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x100006bf, 8) | (unique, 0x10000159, 8) | inferred |
| 88 | 0x3b6398 | (unique, 0xe300, 8) = cast((unique, 0x100006c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100006c7, 8) | inferred |
| 89 | 0x3b639c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x3b639c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 91 | 0x3b63a0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 92 | 0x3b63a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 93 | 0x3b63a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x3b63a8 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3b63a8 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 96 | 0x3b63ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3b63ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 98 | 0x3b63b0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | exact |
| 99 | 0x3b63b4 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 100 | 0x3b63b8 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 101 | 0x3b63b8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 102 | 0x3b63b8 | (unique, 0x50400, 4) = int_zext((unique, 0x1000001c, 2)) | (unique, 0x50400, 4) | (unique, 0x1000001c, 2) | inferred |
| 103 | 0x3b63b8 | (unique, 0x1000001c, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x1000001c, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 104 | 0x3b63c0 | *((unique, 0xbe00, 8)) = (unique, 0x1000001c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000001c, 2) | exact |
| 105 | 0x3b63c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 106 | 0x3b63c4 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4008, 4) | exact |
| 107 | 0x3b63c4 | (register, 0x4020, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4020, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 108 | 0x3b63c4 | (register, 0x4018, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (register, 0x4018, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 109 | 0x3b63c4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 110 | 0x3b63c8 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xffff, 4) | inferred |
| 111 | 0x3b63cc | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 112 | 0x3b63cc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 113 | 0x3b63cc | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 114 | 0x3b63d0 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 115 | 0x3b63d8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 116 | 0x3b63d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 117 | 0x3b63dc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 118 | 0x3b63dc | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 119 | 0x3b63dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 120 | 0x3b63e0 | (unique, 0x2400, 1) = int_sless((unique, 0x100006cf, 4), (const, 0xe, 4)) | (unique, 0x2400, 1) | (unique, 0x100006cf, 4), (const, 0xe, 4) | inferred |
| 121 | 0x3b63e0 | if ((unique, 0x2400, 1)) goto (ram, 0x3b6658, 1) |  | (ram, 0x3b6658, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x3b63e0 | (unique, 0x100006cf, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100006cf, 4) | (unique, 0x23d00, 4) | inferred |
| 123 | 0x3b63e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3b63e4 | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 125 | 0x3b63e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 126 | 0x3b63e8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x3b63e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 128 | 0x3b63ec | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 129 | 0x3b63f0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 130 | 0x3b63f4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 131 | 0x3b63f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x3b63f8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3b63f8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 134 | 0x3b63f8 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 135 | 0x3b63fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x3b63fc | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 137 | 0x3b63fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x3b6400 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x3b6400 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 140 | 0x3b6400 | (unique, 0x100006db, 8) = (unique, 0x100006d3, 8) + (const, 0x1, 8) | (unique, 0x100006db, 8) | (unique, 0x100006d3, 8), (const, 0x1, 8) | exact |
| 141 | 0x3b6400 | (unique, 0x100006d3, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100001b9, 8) | inferred |
| 142 | 0x3b6400 | (unique, 0xe300, 8) = cast((unique, 0x100006db, 8)) | (unique, 0xe300, 8) | (unique, 0x100006db, 8) | inferred |
| 143 | 0x3b6404 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3b6404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 145 | 0x3b6408 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 146 | 0x3b640c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x3b640c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 148 | 0x3b6410 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3b6410 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 150 | 0x3b6414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x3b6414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 152 | 0x3b6418 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 153 | 0x3b641c | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 154 | 0x3b641c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 155 | 0x3b641c | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 156 | 0x3b6420 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 157 | 0x3b6420 | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 158 | 0x3b6420 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 159 | 0x3b6424 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff3, 4) | exact |
| 160 | 0x3b6428 | branch((ram, 0x3b6664, 1)) |  | (ram, 0x3b6664, 1) | inferred |
| 161 | 0x3b6430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3b6430 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 163 | 0x3b6434 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006e3, 8) | exact |
| 164 | 0x3b6434 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 165 | 0x3b6434 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 166 | 0x3b6434 | (unique, 0x10000581, 8) = ptradd((unique, 0x10000219, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000219, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 167 | 0x3b6434 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000581, 8), (const, 0x2, 8) | inferred |
| 168 | 0x3b6434 | (unique, 0x100006e3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x100006e3, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3b6438 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006eb, 8) | exact |
| 170 | 0x3b6438 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 171 | 0x3b6438 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000231, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000231, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3b6438 | (unique, 0x100005e1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3b6438 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 4)) | (unique, 0x100006eb, 8) | (unique, 0x100005e1, 8), (const, 0x0, 4) | inferred |
| 174 | 0x3b643c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 175 | 0x3b643c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 176 | 0x3b6440 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4010, 4) | exact |
| 177 | 0x3b6440 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 178 | 0x3b6444 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 179 | 0x3b6444 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 180 | 0x3b6444 | (unique, 0x4f200, 4) = int_left((register, 0x4018, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4018, 4), (unique, 0x4f000, 8) | inferred |
| 181 | 0x3b6444 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 182 | 0x3b6448 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4090, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4090, 4) | inferred |
| 183 | 0x3b6448 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 184 | 0x3b6450 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 185 | 0x3b6450 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3b6450 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 187 | 0x3b6454 | (unique, 0x2b00, 1) = int_sless((unique, 0x100006f3, 4), (unique, 0x100006f7, 4)) | (unique, 0x2b00, 1) | (unique, 0x100006f3, 4), (unique, 0x100006f7, 4) | inferred |
| 188 | 0x3b6454 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b649c, 1) |  | (ram, 0x3b649c, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x3b6454 | (unique, 0x100006f3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100006f3, 4) | (unique, 0x79a00, 4) | inferred |
| 190 | 0x3b6454 | (unique, 0x100006f7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f7, 4) | (unique, 0x48f00, 4) | inferred |
| 191 | 0x3b6458 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x3b6458 | (register, 0x4020, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4020, 8) | (unique, 0x4cd00, 4) | inferred |
| 193 | 0x3b6458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 194 | 0x3b645c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x3b645c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x3b6460 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 197 | 0x3b6464 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 198 | 0x3b6464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 199 | 0x3b6468 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3b6468 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 201 | 0x3b6468 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 202 | 0x3b646c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x3b646c | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 204 | 0x3b646c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 205 | 0x3b6470 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x3b6470 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 207 | 0x3b6470 | (unique, 0x10000703, 8) = (unique, 0x100006fb, 8) + (const, 0x1, 8) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x1, 8) | exact |
| 208 | 0x3b6470 | (unique, 0x100006fb, 8) = cast((unique, 0x10000271, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000271, 8) | inferred |
| 209 | 0x3b6470 | (unique, 0xe300, 8) = cast((unique, 0x10000703, 8)) | (unique, 0xe300, 8) | (unique, 0x10000703, 8) | inferred |
| 210 | 0x3b6474 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x3b6474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 212 | 0x3b6478 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 213 | 0x3b647c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 214 | 0x3b647c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 215 | 0x3b6480 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3b6480 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 217 | 0x3b6484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x3b6484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 219 | 0x3b6488 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x10, 4) | exact |
| 220 | 0x3b648c | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 221 | 0x3b6490 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 222 | 0x3b6490 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 223 | 0x3b6490 | (unique, 0x50400, 4) = int_zext((unique, 0x1000003a, 2)) | (unique, 0x50400, 4) | (unique, 0x1000003a, 2) | inferred |
| 224 | 0x3b6490 | (unique, 0x1000003a, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x1000003a, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 225 | 0x3b6498 | *((unique, 0xbe00, 8)) = (unique, 0x1000003a, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000003a, 2) | exact |
| 226 | 0x3b6498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 227 | 0x3b649c | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4010, 4) | exact |
| 228 | 0x3b649c | (register, 0x4020, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4020, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 229 | 0x3b649c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 230 | 0x3b649c | (unique, 0x1000003c, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (unique, 0x1000003c, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 231 | 0x3b64a0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 232 | 0x3b64a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 233 | 0x3b64a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000070b, 8) | exact |
| 234 | 0x3b64a4 | (register, 0x4008, 4) = phi((unique, 0x10000619, 4), (unique, 0x22f00, 4)) | (register, 0x4008, 4) | (unique, 0x10000619, 4), (unique, 0x22f00, 4) | inferred |
| 235 | 0x3b64a4 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x1000003c, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x1000003c, 4) | inferred |
| 236 | 0x3b64a4 | (unique, 0x10000040, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000040, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 237 | 0x3b64a4 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 238 | 0x3b64a4 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 239 | 0x3b64a4 | (unique, 0x10000599, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x10000599, 8) | (unique, 0x100002a9, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 240 | 0x3b64a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000599, 8), (const, 0x2, 8) | inferred |
| 241 | 0x3b64a4 | (unique, 0x1000070b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x1000070b, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 242 | 0x3b64a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000713, 8) | exact |
| 243 | 0x3b64a8 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 244 | 0x3b64a8 | (unique, 0x100002c9, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3b64a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b9, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 246 | 0x3b64a8 | (unique, 0x10000713, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 4)) | (unique, 0x10000713, 8) | (unique, 0x100002c9, 8), (const, 0x0, 4) | inferred |
| 247 | 0x3b64ac | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xffff, 4) | inferred |
| 248 | 0x3b64b0 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4010, 4) | exact |
| 249 | 0x3b64b0 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 250 | 0x3b64b4 | (unique, 0x4ee00, 4) = int_and((unique, 0x10000040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000040, 4), (const, 0x1f, 4) | inferred |
| 251 | 0x3b64b4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 252 | 0x3b64b4 | (unique, 0x4f200, 4) = int_left((register, 0x4020, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4020, 4), (unique, 0x4f000, 8) | inferred |
| 253 | 0x3b64b4 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 254 | 0x3b64b8 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 255 | 0x3b64c0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 256 | 0x3b64c0 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3b64c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 258 | 0x3b64c4 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000071b, 4), (unique, 0x1000071f, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000071b, 4), (unique, 0x1000071f, 4) | inferred |
| 259 | 0x3b64c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b650c, 1) |  | (ram, 0x3b650c, 1), (unique, 0x2b00, 1) | inferred |
| 260 | 0x3b64c4 | (unique, 0x1000071b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000071b, 4) | (unique, 0x79a00, 4) | inferred |
| 261 | 0x3b64c4 | (unique, 0x1000071f, 4) = cast((unique, 0x10000040, 4)) | (unique, 0x1000071f, 4) | (unique, 0x10000040, 4) | inferred |
| 262 | 0x3b64c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x3b64c8 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 264 | 0x3b64c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 265 | 0x3b64cc | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x3b64cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 267 | 0x3b64d0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 268 | 0x3b64d4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 269 | 0x3b64d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 270 | 0x3b64d8 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 271 | 0x3b64d8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 272 | 0x3b64d8 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 273 | 0x3b64dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x3b64dc | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 275 | 0x3b64dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 276 | 0x3b64e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 277 | 0x3b64e0 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 278 | 0x3b64e0 | (unique, 0x1000072b, 8) = (unique, 0x10000723, 8) + (const, 0x1, 8) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x1, 8) | exact |
| 279 | 0x3b64e0 | (unique, 0x10000723, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0x10000723, 8) | (unique, 0x100002f9, 8) | inferred |
| 280 | 0x3b64e0 | (unique, 0xe300, 8) = cast((unique, 0x1000072b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072b, 8) | inferred |
| 281 | 0x3b64e4 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x3b64e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 283 | 0x3b64e8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 284 | 0x3b64ec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 285 | 0x3b64ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 286 | 0x3b64f0 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 287 | 0x3b64f0 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 288 | 0x3b64f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x3b64f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 290 | 0x3b64f8 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x10, 4) | exact |
| 291 | 0x3b64fc | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 292 | 0x3b6500 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 293 | 0x3b6500 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 294 | 0x3b6500 | (unique, 0x50400, 4) = int_zext((unique, 0x10000054, 2)) | (unique, 0x50400, 4) | (unique, 0x10000054, 2) | inferred |
| 295 | 0x3b6500 | (unique, 0x10000054, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000054, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 296 | 0x3b6508 | *((unique, 0xbe00, 8)) = (unique, 0x10000054, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000054, 2) | exact |
| 297 | 0x3b6508 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 298 | 0x3b650c | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 299 | 0x3b650c | (register, 0x4018, 4) = phi((unique, 0x10000040, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (unique, 0x10000040, 4), (unique, 0x78c00, 4) | inferred |
| 300 | 0x3b650c | (register, 0x4090, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (register, 0x4090, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 301 | 0x3b650c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 302 | 0x3b6510 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 303 | 0x3b6514 | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xffff, 4) | inferred |
| 304 | 0x3b6518 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 305 | 0x3b6518 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 306 | 0x3b6518 | (unique, 0x4f200, 4) = int_left((unique, 0x78c00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x78c00, 4), (unique, 0x4f000, 8) | inferred |
| 307 | 0x3b651c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 308 | 0x3b6524 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 309 | 0x3b6524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 310 | 0x3b6528 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 311 | 0x3b6528 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 312 | 0x3b6528 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 313 | 0x3b652c | (unique, 0x2400, 1) = int_sless((unique, 0x10000733, 4), (const, 0xf, 4)) | (unique, 0x2400, 1) | (unique, 0x10000733, 4), (const, 0xf, 4) | inferred |
| 314 | 0x3b652c | if ((unique, 0x2400, 1)) goto (ram, 0x3b6578, 1) |  | (ram, 0x3b6578, 1), (unique, 0x2400, 1) | inferred |
| 315 | 0x3b652c | (unique, 0x10000733, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000733, 4) | (unique, 0x23d00, 4) | inferred |
| 316 | 0x3b6530 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x3b6530 | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 318 | 0x3b6530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 319 | 0x3b6534 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x3b6534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 321 | 0x3b6538 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 322 | 0x3b653c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 323 | 0x3b6540 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 324 | 0x3b6540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 325 | 0x3b6544 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 326 | 0x3b6544 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 327 | 0x3b6544 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 328 | 0x3b6548 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x3b6548 | (register, 0x4090, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4090, 8) | (unique, 0x4cd00, 4) | inferred |
| 330 | 0x3b6548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 331 | 0x3b654c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 332 | 0x3b654c | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 333 | 0x3b654c | (unique, 0x1000073f, 8) = (unique, 0x10000737, 8) + (const, 0x1, 8) | (unique, 0x1000073f, 8) | (unique, 0x10000737, 8), (const, 0x1, 8) | exact |
| 334 | 0x3b654c | (unique, 0x10000737, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x10000737, 8) | (unique, 0x10000359, 8) | inferred |
| 335 | 0x3b654c | (unique, 0xe300, 8) = cast((unique, 0x1000073f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000073f, 8) | inferred |
| 336 | 0x3b6550 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x3b6550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 338 | 0x3b6554 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 339 | 0x3b6558 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 340 | 0x3b6558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 341 | 0x3b655c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 342 | 0x3b655c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 343 | 0x3b6560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x3b6560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 345 | 0x3b6564 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 346 | 0x3b6568 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 347 | 0x3b6568 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 348 | 0x3b6568 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 349 | 0x3b656c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 350 | 0x3b656c | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 351 | 0x3b656c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 352 | 0x3b6570 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff2, 4) | exact |
| 353 | 0x3b6574 | branch((ram, 0x3b6664, 1)) |  | (ram, 0x3b6664, 1) | inferred |
| 354 | 0x3b6578 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 355 | 0x3b657c | branch((ram, 0x3b6664, 1)) |  | (ram, 0x3b6664, 1) | inferred |
| 356 | 0x3b6580 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 357 | 0x3b6580 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 358 | 0x3b6580 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 359 | 0x3b6580 | (unique, 0x100005b1, 8) = ptradd((unique, 0x10000389, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000389, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 360 | 0x3b6580 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005b1, 8), (const, 0x2, 8) | inferred |
| 361 | 0x3b6580 | (unique, 0x1000066b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x1000066b, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 362 | 0x3b6584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x3b6584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 364 | 0x3b6588 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000673, 8) | exact |
| 365 | 0x3b6588 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 366 | 0x3b6588 | (unique, 0x100003b1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3b6588 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003a1, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a1, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 368 | 0x3b6588 | (unique, 0x10000673, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 4)) | (unique, 0x10000673, 8) | (unique, 0x100003b1, 8), (const, 0x0, 4) | inferred |
| 369 | 0x3b658c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 370 | 0x3b658c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 371 | 0x3b6590 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4008, 4) | exact |
| 372 | 0x3b6590 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 373 | 0x3b6598 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 374 | 0x3b6598 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 375 | 0x3b6598 | (unique, 0x4f200, 4) = int_left((register, 0x4010, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4010, 4), (unique, 0x4f000, 8) | inferred |
| 376 | 0x3b6598 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 377 | 0x3b659c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4018, 4) | inferred |
| 378 | 0x3b659c | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 379 | 0x3b65a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 380 | 0x3b65a0 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 381 | 0x3b65a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 382 | 0x3b65a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000067b, 4), (unique, 0x1000067f, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000067b, 4), (unique, 0x1000067f, 4) | inferred |
| 383 | 0x3b65a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b65ec, 1) |  | (ram, 0x3b65ec, 1), (unique, 0x2b00, 1) | inferred |
| 384 | 0x3b65a4 | (unique, 0x1000067b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000067b, 4) | (unique, 0x79a00, 4) | inferred |
| 385 | 0x3b65a4 | (unique, 0x1000067f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000067f, 4) | (unique, 0x48f00, 4) | inferred |
| 386 | 0x3b65a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x3b65a8 | (register, 0x4020, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4020, 8) | (unique, 0x4cd00, 4) | inferred |
| 388 | 0x3b65a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 389 | 0x3b65ac | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x3b65ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 391 | 0x3b65b0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 392 | 0x3b65b4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 393 | 0x3b65b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 394 | 0x3b65b8 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 395 | 0x3b65b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 396 | 0x3b65b8 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 397 | 0x3b65bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x3b65bc | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 399 | 0x3b65bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 400 | 0x3b65c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 401 | 0x3b65c0 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 402 | 0x3b65c0 | (unique, 0x1000068b, 8) = (unique, 0x10000683, 8) + (const, 0x1, 8) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x1, 8) | exact |
| 403 | 0x3b65c0 | (unique, 0x10000683, 8) = cast((unique, 0x100003e9, 8)) | (unique, 0x10000683, 8) | (unique, 0x100003e9, 8) | inferred |
| 404 | 0x3b65c0 | (unique, 0xe300, 8) = cast((unique, 0x1000068b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000068b, 8) | inferred |
| 405 | 0x3b65c4 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x3b65c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 407 | 0x3b65c8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 408 | 0x3b65cc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 409 | 0x3b65cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 410 | 0x3b65d0 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 411 | 0x3b65d0 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 412 | 0x3b65d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x3b65d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 414 | 0x3b65d8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | exact |
| 415 | 0x3b65dc | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 416 | 0x3b65e0 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 417 | 0x3b65e0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 418 | 0x3b65e0 | (unique, 0x50400, 4) = int_zext((unique, 0x10000076, 2)) | (unique, 0x50400, 4) | (unique, 0x10000076, 2) | inferred |
| 419 | 0x3b65e0 | (unique, 0x10000076, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000076, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 420 | 0x3b65e8 | *((unique, 0xbe00, 8)) = (unique, 0x10000076, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000076, 2) | exact |
| 421 | 0x3b65e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 422 | 0x3b65ec | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4008, 4) | exact |
| 423 | 0x3b65ec | (register, 0x4020, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4020, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 424 | 0x3b65ec | (register, 0x4018, 4) = phi((unique, 0x5a100, 4), (unique, 0x50400, 4)) | (register, 0x4018, 4) | (unique, 0x5a100, 4), (unique, 0x50400, 4) | inferred |
| 425 | 0x3b65ec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 426 | 0x3b65f0 | (unique, 0x78c00, 4) = (register, 0x4090, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4090, 4), (const, 0x7, 4) | exact |
| 427 | 0x3b65f4 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xffff, 4) | inferred |
| 428 | 0x3b65f8 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 429 | 0x3b65f8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 430 | 0x3b65f8 | (unique, 0x4f200, 4) = int_left((unique, 0x78c00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x78c00, 4), (unique, 0x4f000, 8) | inferred |
| 431 | 0x3b65fc | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x24300, 4) | inferred |
| 432 | 0x3b6604 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 433 | 0x3b6604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 434 | 0x3b6608 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 435 | 0x3b6608 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 436 | 0x3b6608 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 437 | 0x3b660c | (unique, 0x2400, 1) = int_sless((unique, 0x10000693, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (unique, 0x10000693, 4), (const, 0xa, 4) | inferred |
| 438 | 0x3b660c | if ((unique, 0x2400, 1)) goto (ram, 0x3b6660, 1) |  | (ram, 0x3b6660, 1), (unique, 0x2400, 1) | inferred |
| 439 | 0x3b660c | (unique, 0x10000693, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000693, 4) | (unique, 0x23d00, 4) | inferred |
| 440 | 0x3b6610 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x3b6610 | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 442 | 0x3b6610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 443 | 0x3b6614 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x3b6614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 445 | 0x3b6618 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 446 | 0x3b661c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 447 | 0x3b6620 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 448 | 0x3b6620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 449 | 0x3b6624 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 450 | 0x3b6624 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 451 | 0x3b6624 | (unique, 0x74900, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 452 | 0x3b6628 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x3b6628 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 454 | 0x3b6628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 455 | 0x3b662c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 456 | 0x3b662c | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 457 | 0x3b662c | (unique, 0x1000069f, 8) = (unique, 0x10000697, 8) + (const, 0x1, 8) | (unique, 0x1000069f, 8) | (unique, 0x10000697, 8), (const, 0x1, 8) | exact |
| 458 | 0x3b662c | (unique, 0x10000697, 8) = cast((unique, 0x10000449, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000449, 8) | inferred |
| 459 | 0x3b662c | (unique, 0xe300, 8) = cast((unique, 0x1000069f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000069f, 8) | inferred |
| 460 | 0x3b6630 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x3b6630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 462 | 0x3b6634 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 463 | 0x3b6638 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 464 | 0x3b6638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 465 | 0x3b663c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 466 | 0x3b663c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 467 | 0x3b6640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x3b6640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 469 | 0x3b6644 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (unique, 0x48f00, 4) | exact |
| 470 | 0x3b6648 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 471 | 0x3b6648 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 472 | 0x3b6648 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 473 | 0x3b664c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 474 | 0x3b664c | (unique, 0x74a00, 2) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 475 | 0x3b664c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 476 | 0x3b6650 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | exact |
| 477 | 0x3b6654 | branch((ram, 0x3b6664, 1)) |  | (ram, 0x3b6664, 1) | inferred |
| 478 | 0x3b6658 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | exact |
| 479 | 0x3b665c | branch((ram, 0x3b6664, 1)) |  | (ram, 0x3b6664, 1) | inferred |
| 480 | 0x3b6660 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 481 | 0x3b6664 | *((unique, 0xc000, 8)) = (register, 0x4090, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4090, 4) | exact |
| 482 | 0x3b6664 | (register, 0x4090, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (... | inferred |
| 483 | 0x3b6664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 484 | 0x3b6668 | (register, 0x108, 1) = int_notequal((register, 0x4088, 4), (register, 0x4080, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (register, 0x4080, 4) | inferred |
| 485 | 0x3b666c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 486 | 0x3b666c | (unique, 0x34700, 4) = copy((const, 0x7, 4)) | (unique, 0x34700, 4) | (const, 0x7, 4) | inferred |
| 487 | 0x3b666c | (unique, 0x10000647, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000647, 4) | (register, 0x4078, 4) | inferred |
| 488 | 0x3b6670 | (register, 0x108, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3b6674 | if ((unique, 0x100000d3, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000d3, 1) | inferred |
| 490 | 0x3b6674 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 491 | 0x3b6674 | (unique, 0x34700, 4) = phi((unique, 0x100005f1, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100005f1, 4), (unique, 0x34700, 4) | inferred |
| 492 | 0x3b6674 | (unique, 0x100000c8, 4) = phi((unique, 0x10000647, 4), (unique, 0x34700, 4)) | (unique, 0x100000c8, 4) | (unique, 0x10000647, 4), (unique, 0x34700, 4) | inferred |
| 493 | 0x3b6674 | (unique, 0x100000d3, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000d3, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 494 | 0x3b6674 | (unique, 0x100005f1, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005f1, 4) | (register, 0x4048, 4) | inferred |
| 495 | 0x3b6678 | (register, 0x108, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 496 | 0x3b667c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 497 | 0x3b667c | (unique, 0x10000611, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000611, 4) | (register, 0x4050, 4) | inferred |
| 498 | 0x3b667c | (unique, 0x10000615, 4) = copy((unique, 0x100000c8, 4)) | (unique, 0x10000615, 4) | (unique, 0x100000c8, 4) | inferred |
| 499 | 0x3b667c | (unique, 0x10000621, 4) = copy((register, 0x4088, 4)) | (unique, 0x10000621, 4) | (register, 0x4088, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3b62f0\n0x3b6320"]
    BB1["Block 1\n0x3b6320\n0x3b6320"]
    BB2["Block 2\n0x3b6320\n0x3b6324"]
    BB3["Block 3\n0x3b6324\n0x3b6324"]
    BB4["Block 4\n0x3b6324\n0x3b632c"]
    BB5["Block 5\n0x3b6684\n0x3b6698"]
    BB6["Block 6\n0x3b669c\n0x3b66a4"]
    BB7["Block 7\n0x3b6768\n0x3b676c"]
    BB8["Block 8\n0x3b66a8\n0x3b66bc"]
    BB9["Block 9\n0x3b66c0\n0x3b66c8"]
    BB10["Block 10\n0x3b66cc\n0x3b66d4"]
    BB11["Block 11\n0x3b6330\n0x3b6334"]
    BB12["Block 12\n0x3b6350\n0x3b6354"]
    BB13["Block 13\n0x3b6580\n0x3b65a4"]
    BB14["Block 14\n0x3b65a8\n0x3b65e8"]
    BB15["Block 15\n0x3b65ec\n0x3b660c"]
    BB16["Block 16\n0x3b6660\n0x3b6660"]
    BB17["Block 17\n0x3b6610\n0x3b6654"]
    BB18["Block 18\n0x3b6358\n0x3b637c"]
    BB19["Block 19\n0x3b6380\n0x3b63c0"]
    BB20["Block 20\n0x3b63c4\n0x3b63e0"]
    BB21["Block 21\n0x3b6658\n0x3b665c"]
    BB22["Block 22\n0x3b63e4\n0x3b6428"]
    BB23["Block 23\n0x3b6338\n0x3b633c"]
    BB24["Block 24\n0x3b642c\n0x3b6454"]
    BB25["Block 25\n0x3b6458\n0x3b6498"]
    BB26["Block 26\n0x3b649c\n0x3b64a0"]
    BB27["Block 27\n0x3b6340\n0x3b634c"]
    BB28["Block 28\n0x3b64a4\n0x3b64c4"]
    BB29["Block 29\n0x3b64c8\n0x3b6508"]
    BB30["Block 30\n0x3b650c\n0x3b652c"]
    BB31["Block 31\n0x3b6578\n0x3b657c"]
    BB32["Block 32\n0x3b6530\n0x3b6574"]
    BB33["Block 33\n0x3b6664\n0x3b6664"]
    BB34["Block 34\n0x3b66d8\n0x3b66e8"]
    BB35["Block 35\n0x3b66ec\n0x3b670c"]
    BB36["Block 36\n0x3b6710\n0x3b6750"]
    BB37["Block 37\n0x3b6754\n0x3b6760"]
    BB38["Block 38\n0x3b6668\n0x3b666c"]
    BB39["Block 39\n0x3b666c\n0x3b6670"]
    BB40["Block 40\n0x3b6674\n0x3b6674"]
    BB41["Block 41\n0x3b6674\n0x3b6674"]
    BB42["Block 42\n0x3b6674\n0x3b667c"]
    BB43["Block 43\n0x3b667c\n0x3b667c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB34
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB5
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b62f0 | 0x3b6320 | 0 | 2 |
| 1 | 0x3b6320 | 0x3b6320 | 1 | 1 |
| 2 | 0x3b6320 | 0x3b6324 | 2 | 2 |
| 3 | 0x3b6324 | 0x3b6324 | 1 | 1 |
| 4 | 0x3b6324 | 0x3b632c | 2 | 1 |
| 5 | 0x3b6684 | 0x3b6698 | 3 | 1 |
| 6 | 0x3b669c | 0x3b66a4 | 2 | 2 |
| 7 | 0x3b6768 | 0x3b676c | 1 | 0 |
| 8 | 0x3b66a8 | 0x3b66bc | 1 | 2 |
| 9 | 0x3b66c0 | 0x3b66c8 | 1 | 2 |
| 10 | 0x3b66cc | 0x3b66d4 | 2 | 2 |
| 11 | 0x3b6330 | 0x3b6334 | 1 | 2 |
| 12 | 0x3b6350 | 0x3b6354 | 1 | 2 |
| 13 | 0x3b6580 | 0x3b65a4 | 1 | 2 |
| 14 | 0x3b65a8 | 0x3b65e8 | 1 | 1 |
| 15 | 0x3b65ec | 0x3b660c | 2 | 2 |
| 16 | 0x3b6660 | 0x3b6660 | 1 | 1 |
| 17 | 0x3b6610 | 0x3b6654 | 1 | 1 |
| 18 | 0x3b6358 | 0x3b637c | 1 | 2 |
| 19 | 0x3b6380 | 0x3b63c0 | 1 | 1 |
| 20 | 0x3b63c4 | 0x3b63e0 | 2 | 2 |
| 21 | 0x3b6658 | 0x3b665c | 1 | 1 |
| 22 | 0x3b63e4 | 0x3b6428 | 1 | 1 |
| 23 | 0x3b6338 | 0x3b633c | 1 | 2 |
| 24 | 0x3b642c | 0x3b6454 | 1 | 2 |
| 25 | 0x3b6458 | 0x3b6498 | 1 | 1 |
| 26 | 0x3b649c | 0x3b64a0 | 2 | 1 |
| 27 | 0x3b6340 | 0x3b634c | 1 | 1 |
| 28 | 0x3b64a4 | 0x3b64c4 | 2 | 2 |
| 29 | 0x3b64c8 | 0x3b6508 | 1 | 1 |
| 30 | 0x3b650c | 0x3b652c | 2 | 2 |
| 31 | 0x3b6578 | 0x3b657c | 1 | 1 |
| 32 | 0x3b6530 | 0x3b6574 | 1 | 1 |
| 33 | 0x3b6664 | 0x3b6664 | 6 | 1 |
| 34 | 0x3b66d8 | 0x3b66e8 | 1 | 1 |
| 35 | 0x3b66ec | 0x3b670c | 2 | 2 |
| 36 | 0x3b6710 | 0x3b6750 | 1 | 1 |
| 37 | 0x3b6754 | 0x3b6760 | 2 | 2 |
| 38 | 0x3b6668 | 0x3b666c | 2 | 2 |
| 39 | 0x3b666c | 0x3b6670 | 1 | 1 |
| 40 | 0x3b6674 | 0x3b6674 | 2 | 2 |
| 41 | 0x3b6674 | 0x3b6674 | 1 | 1 |
| 42 | 0x3b6674 | 0x3b667c | 2 | 2 |
| 43 | 0x3b667c | 0x3b667c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3b62f0\n0x3b632f"]
    BB1["Block 1\n0x3b6330\n0x3b6337"]
    BB2["Block 2\n0x3b6338\n0x3b633f"]
    BB3["Block 3\n0x3b6340\n0x3b634f"]
    BB4["Block 4\n0x3b6350\n0x3b6357"]
    BB5["Block 5\n0x3b6358\n0x3b637f"]
    BB6["Block 6\n0x3b6380\n0x3b63c3"]
    BB7["Block 7\n0x3b63c4\n0x3b63e3"]
    BB8["Block 8\n0x3b63e4\n0x3b642b"]
    BB9["Block 9\n0x3b642c\n0x3b6457"]
    BB10["Block 10\n0x3b6458\n0x3b649b"]
    BB11["Block 11\n0x3b649c\n0x3b64a3"]
    BB12["Block 12\n0x3b64a4\n0x3b64c7"]
    BB13["Block 13\n0x3b64c8\n0x3b650b"]
    BB14["Block 14\n0x3b650c\n0x3b652f"]
    BB15["Block 15\n0x3b6530\n0x3b6577"]
    BB16["Block 16\n0x3b6578\n0x3b657f"]
    BB17["Block 17\n0x3b6580\n0x3b65a7"]
    BB18["Block 18\n0x3b65a8\n0x3b65eb"]
    BB19["Block 19\n0x3b65ec\n0x3b660f"]
    BB20["Block 20\n0x3b6610\n0x3b6657"]
    BB21["Block 21\n0x3b6658\n0x3b665f"]
    BB22["Block 22\n0x3b6660\n0x3b6663"]
    BB23["Block 23\n0x3b6664\n0x3b6667"]
    BB24["Block 24\n0x3b6668\n0x3b6683"]
    BB25["Block 25\n0x3b6684\n0x3b669b"]
    BB26["Block 26\n0x3b669c\n0x3b66a7"]
    BB27["Block 27\n0x3b66a8\n0x3b66bf"]
    BB28["Block 28\n0x3b66c0\n0x3b66cb"]
    BB29["Block 29\n0x3b66cc\n0x3b66d7"]
    BB30["Block 30\n0x3b66d8\n0x3b66eb"]
    BB31["Block 31\n0x3b66ec\n0x3b670f"]
    BB32["Block 32\n0x3b6710\n0x3b6753"]
    BB33["Block 33\n0x3b6754\n0x3b6763"]
    BB34["Block 34\n0x3b6764\n0x3b6767"]
    BB35["Block 35\n0x3b6768\n0x3b676f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB25
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b62f0 | 0x3b632f | 16 |
| 1 | 0x3b6330 | 0x3b6337 | 2 |
| 2 | 0x3b6338 | 0x3b633f | 2 |
| 3 | 0x3b6340 | 0x3b634f | 4 |
| 4 | 0x3b6350 | 0x3b6357 | 2 |
| 5 | 0x3b6358 | 0x3b637f | 10 |
| 6 | 0x3b6380 | 0x3b63c3 | 17 |
| 7 | 0x3b63c4 | 0x3b63e3 | 8 |
| 8 | 0x3b63e4 | 0x3b642b | 18 |
| 9 | 0x3b642c | 0x3b6457 | 11 |
| 10 | 0x3b6458 | 0x3b649b | 17 |
| 11 | 0x3b649c | 0x3b64a3 | 2 |
| 12 | 0x3b64a4 | 0x3b64c7 | 9 |
| 13 | 0x3b64c8 | 0x3b650b | 17 |
| 14 | 0x3b650c | 0x3b652f | 9 |
| 15 | 0x3b6530 | 0x3b6577 | 18 |
| 16 | 0x3b6578 | 0x3b657f | 2 |
| 17 | 0x3b6580 | 0x3b65a7 | 10 |
| 18 | 0x3b65a8 | 0x3b65eb | 17 |
| 19 | 0x3b65ec | 0x3b660f | 9 |
| 20 | 0x3b6610 | 0x3b6657 | 18 |
| 21 | 0x3b6658 | 0x3b665f | 2 |
| 22 | 0x3b6660 | 0x3b6663 | 1 |
| 23 | 0x3b6664 | 0x3b6667 | 1 |
| 24 | 0x3b6668 | 0x3b6683 | 7 |
| 25 | 0x3b6684 | 0x3b669b | 6 |
| 26 | 0x3b669c | 0x3b66a7 | 3 |
| 27 | 0x3b66a8 | 0x3b66bf | 6 |
| 28 | 0x3b66c0 | 0x3b66cb | 3 |
| 29 | 0x3b66cc | 0x3b66d7 | 3 |
| 30 | 0x3b66d8 | 0x3b66eb | 5 |
| 31 | 0x3b66ec | 0x3b670f | 9 |
| 32 | 0x3b6710 | 0x3b6753 | 17 |
| 33 | 0x3b6754 | 0x3b6763 | 4 |
| 34 | 0x3b6764 | 0x3b6767 | 1 |
| 35 | 0x3b6768 | 0x3b676f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 11 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 11 | 33 |
| 10 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 10 | 38 |
| 38 | 39 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | tree | ct_data * |
| parameter | max_code | int |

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
| global_write | addr: (unique, 0xbe00, 8) |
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
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    send_tree["send_tree"]
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> send_tree
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_flush_block` | `—` | `0x3b4f94` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab78` | — | — | INDIRECTION | No | Yes |
| `0x8978b0` | — | — | DATA | No | Yes |
| `0x3b5758` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b576c` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | send_tree | — | WRITE | Yes | Yes |
