# Function: `build_tree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b5810` |
| **Signature** | `void build_tree(deflate_state * s, tree_desc * desc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 359 |
| **Body Range** | `0x3b5810` .. `0x3b5dab` |

## Function Metadata

**Comment:**

trees.c:620
DWARF DIE: 19a0c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b5810
 * Signature: void build_tree(deflate_state * s, tree_desc * desc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pqdownheap @ 0x3b6200 | (global)
 * TYPE: ushort[4] | ushort[4
 * TYPE: ush * | ush
 * TYPE: deflate_state * | deflate_state
 * TYPE: bool | bool
 * TYPE: tree_desc * | tree_desc
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: intf * | intf
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: anon_union_2_2_43a7fb4f_for_dl * | anon_union_2_2_43a7fb4f_for_dl
 * TYPE: ulong | ulong
 * TYPE: ct_data * | ct_data
 * TYPE: static_tree_desc.conflict * | static_tree_desc.conflict
 * TYPE: typedef intf int | typedef intf int
 * TYPE: typedef ush ushort | typedef ush ushort
 */

/* trees.c:620
   DWARF DIE: 19a0c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void build_tree(deflate_state *s,tree_desc *desc)

{
  bool bVar1;
  ush *puVar2;
  long lVar3;
  intf *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ct_data *pcVar11;
  ct_data *pcVar12;
  ulong uVar13;
  anon_union_2_2_43a7fb4f_for_dl *paVar14;
  static_tree_desc_conflict *psVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  ush uVar23;
  ush *puVar24;
  intf iVar25;
  ct_data *tree;
  ulong uVar26;
  ushort auStack_80 [4];
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  short local_6a;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  
                    /* Unresolved local var: ct_data * tree@[???]
                       Unresolved local var: int max_code@[???]
                       Unresolved local var: ct_data * stree@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int elems@[???]
                       Unresolved local var: int node@[???]
                       Unresolved local var: int m@[???] */
  tree = desc->dyn_tree;
  uVar21 = desc->stat_desc->elems;
  pcVar11 = desc->stat_desc->static_tree;
  s->heap_len = 0;
  s->heap_max = 0x23d;
  if ((int)uVar21 < 1) {
    iVar17 = 0;
    uVar26 = 0xffffffff;
  }
  else {
    uVar13 = 0;
    paVar14 = &tree->dl;
    uVar26 = 0xffffffff;
    do {
      if ((((ct_data *)(paVar14 + -1))->fc).freq == 0) {
        paVar14->dad = 0;
      }
      else {
        iVar17 = s->heap_len;
        uVar26 = uVar13 & 0xffffffff;
        s->heap_len = iVar17 + 1;
        s->heap[(long)iVar17 + 1] = (int)uVar13;
        s->depth[uVar13] = '\0';
      }
      uVar19 = (uint)uVar26;
      uVar13 = uVar13 + 1;
      paVar14 = paVar14 + 2;
    } while (uVar21 != uVar13);
    iVar17 = s->heap_len;
    if (1 < iVar17) goto LAB_003b5938;
  }
  do {
    uVar19 = (uint)uVar26;
    uVar20 = 0;
    if ((int)uVar19 < 2) {
      uVar20 = uVar19 + 1;
    }
    s->heap_len = iVar17 + 1;
    s->heap[(long)iVar17 + 1] = uVar20;
    *(undefined2 *)
     ((long)&tree->fc + (-(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2)) = 1;
    s->depth[(int)uVar20] = '\0';
    if ((int)uVar19 < 2) {
      uVar19 = uVar19 + 1;
    }
    uVar26 = (ulong)uVar19;
    s->opt_len = s->opt_len - 1;
    if (pcVar11 != (ct_data *)0x0) {
      s->static_len = s->static_len - (ulong)pcVar11[(int)uVar20].dl.dad;
    }
    iVar17 = s->heap_len;
  } while (iVar17 < 2);
LAB_003b5938:
  desc->max_code = uVar19;
  uVar20 = s->heap_len;
  if (1 < (int)uVar20) {
    iVar17 = (uVar20 >> 1) + 1;
    do {
      iVar17 = iVar17 + -1;
      pqdownheap(s,tree,iVar17);
    } while (1 < iVar17);
    uVar20 = s->heap_len;
  }
  pcVar11 = tree + (int)uVar21;
  lVar16 = (long)(int)uVar21;
  do {
    s->heap_len = uVar20 - 1;
    iVar6 = s->heap[1];
    s->heap[1] = s->heap[(int)uVar20];
    pqdownheap(s,tree,1);
    iVar17 = s->heap_max;
    iVar7 = s->heap[1];
    s->heap_max = iVar17 + -1;
    s->heap[(long)iVar17 + -1] = iVar6;
    iVar17 = s->heap_max;
    s->heap_max = iVar17 + -1;
    s->heap[(long)iVar17 + -1] = iVar7;
    (pcVar11->fc).freq = tree[iVar7].fc.freq + tree[iVar6].fc.freq;
    iVar17 = iVar6;
    if (s->depth[iVar6] < s->depth[iVar7]) {
      iVar17 = iVar7;
    }
    s->depth[lVar16] = s->depth[iVar17] + '\x01';
    tree[iVar7].dl.dad = (ush)lVar16;
    tree[iVar6].dl.dad = (ush)lVar16;
    s->heap[1] = (int)lVar16;
    pqdownheap(s,tree,1);
    uVar20 = s->heap_len;
    pcVar11 = pcVar11 + 1;
    lVar16 = lVar16 + 1;
  } while (1 < (int)uVar20);
  iVar6 = s->heap_max;
  iVar17 = s->heap[1];
                    /* Begin: inline void gen_bitlen(deflate_state * s, tree_desc * desc)
                       Unresolved local var: ct_data * tree@[???]
                       Unresolved local var: int max_code@[???]
                       Unresolved local var: ct_data * stree@[???]
                       Unresolved local var: intf * extra@[???]
                       Unresolved local var: int base@[???]
                       Unresolved local var: int bits@[???]
                       Unresolved local var: int overflow@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int xbits@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: int m@[???] */
  s->heap_max = iVar6 + -1;
  s->heap[(long)iVar6 + -1] = iVar17;
  psVar15 = desc->stat_desc;
  pcVar12 = desc->dyn_tree;
  iVar17 = desc->max_code;
  pcVar11 = psVar15->static_tree;
  piVar4 = psVar15->extra_bits;
  iVar6 = psVar15->extra_base;
  iVar7 = psVar15->max_length;
  lVar16 = (long)iVar7;
  s->bl_count[0xc] = 0;
  s->bl_count[0xd] = 0;
  s->bl_count[0xe] = 0;
  s->bl_count[0xf] = 0;
  s->bl_count[8] = 0;
  s->bl_count[9] = 0;
  s->bl_count[10] = 0;
  s->bl_count[0xb] = 0;
  s->bl_count[4] = 0;
  s->bl_count[5] = 0;
  s->bl_count[6] = 0;
  s->bl_count[7] = 0;
  s->bl_count[0] = 0;
  s->bl_count[1] = 0;
  s->bl_count[2] = 0;
  s->bl_count[3] = 0;
  pcVar12[s->heap[s->heap_max]].dl.dad = 0;
  if (s->heap_max < 0x23c) {
    iVar18 = 0;
    lVar22 = (long)s->heap_max + 0x2eb;
    do {
      iVar8 = *(int *)((long)&s->strm + lVar22 * 4);
      if ((int)(uint)pcVar12[pcVar12[iVar8].dl.dad].dl.dad < iVar7) {
        iVar10 = pcVar12[pcVar12[iVar8].dl.dad].dl.dad + 1;
      }
      else {
        iVar18 = iVar18 + 1;
        iVar10 = iVar7;
      }
      pcVar12[iVar8].dl.dad = (ush)iVar10;
      if (iVar8 <= iVar17) {
        s->bl_count[iVar10] = s->bl_count[iVar10] + 1;
        if (iVar8 < iVar6) {
          iVar25 = 0;
        }
        else {
          iVar25 = piVar4[iVar8 - iVar6];
        }
        uVar5 = pcVar12[iVar8].fc.freq;
        s->opt_len = s->opt_len + (ulong)uVar5 * (long)(iVar25 + iVar10);
        if (pcVar11 != (ct_data *)0x0) {
          s->static_len =
               s->static_len + ((ulong)pcVar11[iVar8].dl.dad + (long)iVar25) * (ulong)uVar5;
        }
      }
      lVar22 = lVar22 + 1;
    } while (lVar22 != 0x527);
    if (iVar18 != 0) {
      puVar2 = s->bl_count + lVar16;
      lVar3 = (lVar16 << 0x20) + 0x100000000;
      puVar24 = puVar2;
      lVar22 = lVar3;
      do {
        do {
          puVar24 = puVar24 + -1;
          lVar22 = lVar22 + -0x100000000;
        } while (*puVar24 == 0);
        lVar22 = lVar22 >> 0x1f;
        *puVar24 = *puVar24 - 1;
        iVar6 = iVar18 + -2;
        *(short *)((long)s->bl_count + lVar22) = *(short *)((long)s->bl_count + lVar22) + 2;
        uVar23 = *puVar2 - 1;
        *puVar2 = uVar23;
        bVar1 = 1 < iVar18;
        puVar24 = puVar2;
        lVar22 = lVar3;
        iVar18 = iVar6;
      } while (iVar6 != 0 && bVar1);
      if (iVar7 != 0) {
        uVar26 = 0x23d;
LAB_003b5bac:
        uVar21 = (uint)uVar23;
        do {
          lVar22 = 0;
          do {
            if (uVar21 == 0) {
              if ((int)(lVar16 + -1) == 0) goto LAB_003b5c08;
              uVar23 = s->bl_count[lVar16 + -1];
              uVar26 = uVar26 & 0xffffffff;
              lVar16 = lVar16 + -1;
              goto LAB_003b5bac;
            }
            iVar6 = s->heap[(long)(int)uVar26 + lVar22 + -1];
            lVar22 = lVar22 + -1;
          } while (iVar17 < iVar6);
          uVar5 = pcVar12[iVar6].dl.dad;
          uVar26 = lVar22 + (uVar26 & 0xffffffff);
          if ((uint)lVar16 != (uint)uVar5) {
            s->opt_len = s->opt_len + (lVar16 - (ulong)uVar5) * (ulong)pcVar12[iVar6].fc.freq;
            pcVar12[iVar6].dl.dad = (ush)lVar16;
          }
          uVar21 = uVar21 - 1;
        } while( true );
      }
    }
  }
LAB_003b5c08:
                    /* Begin: inline void gen_codes(ct_data * tree, int max_code, ushf * bl_count)
                       Unresolved local var: ush[16] next_code@[DW_OP_breg31(sp): 0]
                       Unresolved local var: ush code@[???]
                       Unresolved local var: int n@[???] */
  auStack_80[1] = s->bl_count[0] * 2;
  auStack_80[2] = (auStack_80[1] + s->bl_count[1]) * 2;
  auStack_80[3] = (auStack_80[2] + s->bl_count[2]) * 2;
  local_78 = (auStack_80[3] + s->bl_count[3]) * 2;
  local_76 = (local_78 + s->bl_count[4]) * 2;
  local_74 = (local_76 + s->bl_count[5]) * 2;
  local_72 = (local_74 + s->bl_count[6]) * 2;
  local_70 = (local_72 + s->bl_count[7]) * 2;
  local_6e = (local_70 + s->bl_count[8]) * 2;
  local_6c = (local_6e + s->bl_count[9]) * 2;
  local_6a = (local_6c + s->bl_count[10]) * 2;
  local_68 = (local_6a + s->bl_count[0xb]) * 2;
  local_66 = (local_68 + s->bl_count[0xc]) * 2;
  local_64 = (local_66 + s->bl_count[0xd]) * 2;
  local_62 = (local_64 + s->bl_count[0xe]) * 2;
  if (-1 < (int)uVar19) {
    uVar26 = 0;
    do {
      uVar5 = tree[uVar26].dl.dad;
      if (uVar5 != 0) {
        uVar20 = (uint)auStack_80[uVar5];
        uVar21 = 0;
                    /* Begin: inline uint bi_reverse(uint code, int len)
                       Unresolved local var: uint res@[???] */
        iVar17 = uVar5 + 1;
        auStack_80[uVar5] = auStack_80[uVar5] + 1;
        do {
          iVar17 = iVar17 + -1;
          uVar9 = uVar21 | uVar20 & 1;
          uVar20 = uVar20 >> 1;
          uVar21 = uVar9 << 1;
        } while (1 < iVar17);
        tree[uVar26].fc.freq = (ush)uVar9;
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar19 + 1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b5834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b5834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b5838` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 3 | `0x3b5838` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b5844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3b5844` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3b5844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b5848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 8 | `0x3b5848` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b5850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3b5850` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b5850` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b5850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0x23d, 4)` | Store value to memory address |
| 13 | `0x3b5858` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000ba8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 14 | `0x3b5858` | **CBRANCH** | `` | `(ram, 0x3b58bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b5858` | **CAST** | `(unique, 0x10000ba8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x3b5860` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3b5864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b586c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x3b5870` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 20 | `0x3b5870` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3b5870` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3b5870` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3b5870` | **PTRADD** | `(unique, 0x10000bac, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3b5870` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b5870` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bac, 8)` | Type cast without changing bit representation |
| 26 | `0x3b5870` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b5874` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x3b5874` | **CBRANCH** | `` | `(ram, 0x3b5898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3b5878` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b5878` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3b5878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b587c` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 33 | `0x3b5880` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x3b5884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 35 | `0x3b5884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 37 | `0x3b588c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3b588c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b588c` | **INT_ADD** | `(unique, 0x100007e4, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x3b588c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100007e4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3b5890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x3b5890` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b5890` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3b5894` | **BRANCH** | `` | `(ram, 0x3b589c, 1)` | Unconditional jump to target address |
| 45 | `0x3b5898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x3b5898` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b589c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x3b589c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3b589c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x3b58a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 51 | `0x3b58a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3b58a8` | **CBRANCH** | `` | `(ram, 0x3b5870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3b58ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x3b58ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b58b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 56 | `0x3b58b4` | **CBRANCH** | `` | `(ram, 0x3b58c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b58bc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3b58c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 59 | `0x3b58d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x3b58d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3b58d0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3b58d4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3b58d8` | **INT_ADD** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x3b58dc` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x10000bc4, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 65 | `0x3b58dc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x3b58dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3b58dc` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x3b58dc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3b58dc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3b58dc` | **CAST** | `(unique, 0x10000bc4, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 71 | `0x3b58e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 72 | `0x3b58e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b58e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 74 | `0x3b58e8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b58e8` | **INT_ADD** | `(unique, 0x100007f4, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x3b58e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (unique, 0x100007f4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3b58ec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000bd8, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3b58ec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000be0, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x3b58ec` | **CAST** | `(unique, 0x10000bd8, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 80 | `0x3b58ec` | **CAST** | `(unique, 0x10000be0, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 81 | `0x3b58f0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 82 | `0x3b58f0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000053, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3b58f0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 84 | `0x3b58f0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 85 | `0x3b58f0` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 86 | `0x3b58f0` | **INT_RIGHT** | `(unique, 0x10000053, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 87 | `0x3b58f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2)` | Store value to memory address |
| 88 | `0x3b58f4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b58f4` | **INT_ADD** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (register, 0x4068, 8)` | Integer addition |
| 90 | `0x3b58f4` | **CAST** | `(unique, 0x10000bc8, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 91 | `0x3b58f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd0, 8)` | Type cast without changing bit representation |
| 92 | `0x3b58fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x3b58fc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b58fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3b5900` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3b5900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b5904` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x10000bdc, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 98 | `0x3b5904` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3b5904` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x3b5904` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3b5904` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3b5904` | **CAST** | `(unique, 0x10000bdc, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 103 | `0x3b5908` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 104 | `0x3b590c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 105 | `0x3b590c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b5910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3b5910` | **CBRANCH** | `` | `(ram, 0x3b5928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3b5918` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8)` | Load value from memory address |
| 109 | `0x3b5918` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3b5918` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3b5918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b5918` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b591c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x3b591c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3b5920` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer subtraction |
| 116 | `0x3b5924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 117 | `0x3b5924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b5928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3b5928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b5934` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 121 | `0x3b5934` | **CBRANCH** | `` | `(ram, 0x3b58d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3b5938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 123 | `0x3b5938` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x34700, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3b5938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b593c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x3b593c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b5944` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000bec, 4)` | Signed integer less-than (<) |
| 128 | `0x3b5944` | **CBRANCH** | `` | `(ram, 0x3b5970, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3b5944` | **CAST** | `(unique, 0x10000bec, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 130 | `0x3b5948` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3b594c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x3b5950` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x3b5950` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3b5960` | **CALL** | `` | `(ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (un...` | Direct function call |
| 135 | `0x3b5968` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 136 | `0x3b5968` | **CBRANCH** | `` | `(ram, 0x3b5950, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3b596c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x3b596c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3b5970` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3b5974` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000bf0, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x3b5974` | **CAST** | `(unique, 0x10000bf0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 142 | `0x3b5978` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000bf4, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x3b5978` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3b5978` | **CAST** | `(unique, 0x10000bf4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 145 | `0x3b597c` | **COPY** | `(unique, 0x10000b74, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 146 | `0x3b597c` | **COPY** | `(unique, 0x10000b84, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 147 | `0x3b5980` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 148 | `0x3b5980` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000b74, 8), (unique, 0x10000b7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3b5980` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000b84, 8), (unique, 0x10000b8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3b5980` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3b5984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 152 | `0x3b5984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b598c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000bf8, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x3b598c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x3b598c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3b598c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d4, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3b598c` | **CAST** | `(unique, 0x10000bf8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 158 | `0x3b5990` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x3b5990` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b5990` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3b5990` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x3b5990` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x3b59a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 164 | `0x3b59a0` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3b59a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3b59a4` | **CALL** | `` | `(ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 167 | `0x3b59a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x3b59a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x3b59a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3b59ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x3b59ac` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3b59ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3b59ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x3b59ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x3b59b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3b59b8` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 177 | `0x3b59bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 178 | `0x3b59bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b59c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 180 | `0x3b59c0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3b59c0` | **INT_ADD** | `(unique, 0x1000083c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 182 | `0x3b59c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000083c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3b59c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3b59c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x3b59c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b59c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3b59d4` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x3b59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 189 | `0x3b59d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 191 | `0x3b59dc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3b59dc` | **INT_ADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 193 | `0x3b59dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8), (unique, 0x1000084c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3b59e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 195 | `0x3b59e0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b59e0` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b59e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8)` | Load value from memory address |
| 198 | `0x3b59e4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3b59e4` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b59ec` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer addition |
| 201 | `0x3b59f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x23d00, 2)` | Store value to memory address |
| 202 | `0x3b59f0` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3b59f0` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b59f0` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x3b59f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x3b59f4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b59f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c4, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3b59f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x3b59f8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b59f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003dc, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3b59fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than (<) |
| 212 | `0x3b5a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3b5a00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b2c, 4), (unique, 0x10000b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3b5a00` | **COPY** | `(unique, 0x10000b2c, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 215 | `0x3b5a00` | **COPY** | `(unique, 0x10000b30, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 216 | `0x3b5a04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x3b5a04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x3b5a04` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3b5a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f4, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3b5a08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x3b5a0c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 222 | `0x3b5a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 223 | `0x3b5a10` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b5a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040c, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3b5a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c14, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 226 | `0x3b5a14` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3b5a14` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x3b5a14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b5a14` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x3b5a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 231 | `0x3b5a18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b5a18` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b5a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 234 | `0x3b5a1c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3b5a1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3b5a20` | **CALL** | `` | `(ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 237 | `0x3b5a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x3b5a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3b5a30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x10000c24, 4)` | Signed integer less-than (<) |
| 240 | `0x3b5a30` | **CBRANCH** | `` | `(ram, 0x3b5980, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3b5a30` | **COPY** | `(unique, 0x10000b7c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 242 | `0x3b5a30` | **COPY** | `(unique, 0x10000b8c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 243 | `0x3b5a30` | **CAST** | `(unique, 0x10000c24, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 244 | `0x3b5a34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x3b5a34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x3b5a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3b5a38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x3b5a38` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3b5a38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3b5a44` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 251 | `0x3b5a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 252 | `0x3b5a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3b5a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 254 | `0x3b5a4c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3b5a4c` | **INT_ADD** | `(unique, 0x10000874, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 256 | `0x3b5a4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048c, 8), (unique, 0x10000874, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3b5a50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x3b5a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b5a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 260 | `0x3b5a58` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b5a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x3b5a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3b5a60` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 264 | `0x3b5a60` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 265 | `0x3b5a60` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3b5a60` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b5a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x3b5a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3b5a68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x3b5a68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x3b5a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0x0, 2)` | Store value to memory address |
| 273 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8), (const, 0x0, 2)` | Store value to memory address |
| 274 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a5c, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a44, 8), (const, 0x0, 2)` | Store value to memory address |
| 283 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 2)` | Store value to memory address |
| 284 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 2)` | Store value to memory address |
| 285 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a8c, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3b5a6c` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b5a6c` | **PTRADD** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a9c, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8), (const, 0x0, 2)` | Store value to memory address |
| 294 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a94, 8), (const, 0x0, 2)` | Store value to memory address |
| 295 | `0x3b5a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8), (const, 0x0, 2)` | Store value to memory address |
| 296 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8), (const, 0x0, 2)` | Store value to memory address |
| 297 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af4, 8), (const, 0x0, 2)` | Store value to memory address |
| 298 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000acc, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8), (const, 0x0, 2)` | Store value to memory address |
| 307 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8), (const, 0x0, 2)` | Store value to memory address |
| 308 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8), (const, 0x0, 2)` | Store value to memory address |
| 309 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000afc, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3b5a70` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3b5a70` | **PTRADD** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000b1c, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8), (const, 0x0, 2)` | Store value to memory address |
| 318 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8), (const, 0x0, 2)` | Store value to memory address |
| 319 | `0x3b5a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8), (const, 0x0, 2)` | Store value to memory address |
| 320 | `0x3b5a74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x3b5a74` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 322 | `0x3b5a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b5a78` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 324 | `0x3b5a78` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x3b5a78` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3b5a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000504, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3b5a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c28, 8), (const, 0x0, 2)` | Store value to memory address |
| 328 | `0x3b5a80` | **PTRADD** | `(unique, 0x100008a4, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3b5a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3b5a80` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x3b5a84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x3b5a84` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 333 | `0x3b5a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14a0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3b5a8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x23c, 4)` | Signed integer less-than (<) |
| 335 | `0x3b5a8c` | **CBRANCH** | `` | `(ram, 0x3b5c08, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 336 | `0x3b5a90` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x3b5a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2eb, 8)` | Integer addition |
| 338 | `0x3b5a98` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 339 | `0x3b5a98` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x3b5a98` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3b5a98` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3b5a98` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3b5a98` | **INT_ADD** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000c30, 8), (unique, 0xda00, 8)` | Integer addition |
| 344 | `0x3b5a98` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x3b5a98` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x3b5a98` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x3b5a98` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 348 | `0x3b5a98` | **CAST** | `(unique, 0x10000c30, 8)` | `(unique, 0x1000051c, 8)` | Type cast without changing bit representation |
| 349 | `0x3b5a98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c38, 8)` | Type cast without changing bit representation |
| 350 | `0x3b5aa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c40, 8)` | Load value from memory address |
| 351 | `0x3b5aa0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3b5aa0` | **PTRADD** | `(unique, 0x100008d4, 8)` | `(register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3b5aa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3b5aa0` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x3b5aa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8)` | Load value from memory address |
| 356 | `0x3b5aa8` | **PTRADD** | `(unique, 0x100008ec, 8)` | `(register, 0x4040, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3b5aa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3b5aa8` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x3b5aac` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3b5ab0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(unique, 0x10000c50, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 361 | `0x3b5ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3b5ab0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 363 | `0x3b5ab0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3b5ab0` | **COPY** | `(unique, 0x10000b94, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 365 | `0x3b5ab0` | **CAST** | `(unique, 0x10000c50, 4)` | `(register, 0x4088, 4)` | Type cast without changing bit representation |
| 366 | `0x3b5ab4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 367 | `0x3b5ab4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b5ab4` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x10000b94, 4), (unique, 0x10000b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3b5ab4` | **COPY** | `(unique, 0x10000b98, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 370 | `0x3b5abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c54, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 371 | `0x3b5abc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000121, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x3b5abc` | **PTRADD** | `(unique, 0x100008fc, 8)` | `(register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x3b5abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008fc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3b5abc` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x3b5ac0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4d100, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 376 | `0x3b5ac0` | **CBRANCH** | `` | `(ram, 0x3b5b24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3b5ac4` | **INT_SEXT** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000121, 4)` | Sign-extend integer to a larger bit-width |
| 378 | `0x3b5ac4` | **INT_SEXT** | `(unique, 0x10000554, 8)` | `(unique, 0x10000121, 4)` | Sign-extend integer to a larger bit-width |
| 379 | `0x3b5ac8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 380 | `0x3b5ac8` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3b5ac8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000564, 8), (unique, 0x1000054c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3b5ad0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 383 | `0x3b5ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 384 | `0x3b5ad4` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3b5ad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000057c, 8), (unique, 0x10000554, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3b5ad8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4d100, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 387 | `0x3b5ad8` | **CBRANCH** | `` | `(ram, 0x3b5ae4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3b5adc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 389 | `0x3b5ae0` | **BRANCH** | `` | `(ram, 0x3b5aec, 1)` | Unconditional jump to target address |
| 390 | `0x3b5ae4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4d100, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 391 | `0x3b5ae8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 392 | `0x3b5ae8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 393 | `0x3b5ae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x3b5aec` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3b5af0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8)` | Load value from memory address |
| 396 | `0x3b5af0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 397 | `0x3b5af0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3b5af0` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3b5af0` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b5af4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x3b5af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3b5af8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x10000121, 4)` | Integer addition |
| 403 | `0x3b5afc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 404 | `0x3b5b00` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4000, 8), (register, 0x4088, 8)` | Integer multiplication |
| 405 | `0x3b5b00` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4008, 8), (unique, 0x51700, 8)` | Integer addition |
| 406 | `0x3b5b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4088, 8)` | Store value to memory address |
| 407 | `0x3b5b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3b5b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 409 | `0x3b5b08` | **CBRANCH** | `` | `(ram, 0x3b5b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3b5b10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c64, 8)` | Load value from memory address |
| 411 | `0x3b5b10` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3b5b10` | **PTRADD** | `(unique, 0x10000934, 8)` | `(unique, 0x48400, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x3b5b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000934, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3b5b10` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x3b5b14` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x3b5b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3b5b18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4090, 4)` | Sign-extend integer to a larger bit-width |
| 418 | `0x3b5b18` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8)` | Integer addition |
| 419 | `0x3b5b1c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x22800, 8), (register, 0x4000, 8)` | Integer multiplication |
| 420 | `0x3b5b1c` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x51700, 8)` | Integer addition |
| 421 | `0x3b5b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 422 | `0x3b5b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x3b5b24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 424 | `0x3b5b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x527, 8)` | Integer inequality comparison (!=) |
| 425 | `0x3b5b2c` | **CBRANCH** | `` | `(ram, 0x3b5a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3b5b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x34700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x3b5b30` | **CBRANCH** | `` | `(ram, 0x3b5c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 428 | `0x3b5b3c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3b5b3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005c4, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x3b5b40` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Left bit shift |
| 431 | `0x3b5b40` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 432 | `0x3b5b44` | **COPY** | `(unique, 0x10000b4c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 433 | `0x3b5b44` | **COPY** | `(unique, 0x10000b64, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 434 | `0x3b5b44` | **COPY** | `(unique, 0x10000ba0, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 435 | `0x3b5b50` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 436 | `0x3b5b50` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000b44, 8), (unique, 0x10000b4c, 8), (unique, 0x10000b54...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3b5b50` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000b5c, 8), (unique, 0x10000b64, 8), (unique, 0x10000b6c...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3b5b50` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4), (unique, 0x10000ba4...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3b5b50` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3b5b54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 441 | `0x3b5b58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 442 | `0x3b5b58` | **CBRANCH** | `` | `(ram, 0x3b5b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3b5b58` | **COPY** | `(unique, 0x10000b44, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 444 | `0x3b5b58` | **COPY** | `(unique, 0x10000b5c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 445 | `0x3b5b58` | **COPY** | `(unique, 0x10000b9c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 446 | `0x3b5b5c` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 2)` | Integer subtraction |
| 447 | `0x3b5b60` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 448 | `0x3b5b64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 449 | `0x3b5b68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 450 | `0x3b5b68` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3b5b68` | **INT_ADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c6c, 8), (unique, 0x8c00, 8)` | Integer addition |
| 452 | `0x3b5b68` | **CAST** | `(unique, 0x10000c6c, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 453 | `0x3b5b68` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c74, 8)` | Type cast without changing bit representation |
| 454 | `0x3b5b6c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4058, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 455 | `0x3b5b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x3b5b70` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer addition |
| 457 | `0x3b5b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 458 | `0x3b5b74` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3b5b74` | **INT_ADD** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c7c, 8), (unique, 0x8c00, 8)` | Integer addition |
| 460 | `0x3b5b74` | **CAST** | `(unique, 0x10000c7c, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 461 | `0x3b5b74` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c84, 8)` | Type cast without changing bit representation |
| 462 | `0x3b5b78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 463 | `0x3b5b7c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 464 | `0x3b5b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 2)` | Store value to memory address |
| 465 | `0x3b5b84` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(const, 0x1, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 466 | `0x3b5b84` | **BOOL_AND** | `(unique, 0x2800, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean AND |
| 467 | `0x3b5b84` | **CBRANCH** | `` | `(ram, 0x3b5b48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3b5b84` | **COPY** | `(unique, 0x10000b54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 469 | `0x3b5b84` | **COPY** | `(unique, 0x10000b6c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 470 | `0x3b5b84` | **COPY** | `(unique, 0x10000ba4, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 471 | `0x3b5b88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 472 | `0x3b5b88` | **CBRANCH** | `` | `(ram, 0x3b5c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3b5b90` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x23d, 8)` | Direct copy/assignment of a value |
| 474 | `0x3b5b94` | **BRANCH** | `` | `(ram, 0x3b5bac, 1)` | Unconditional jump to target address |
| 475 | `0x3b5b94` | **COPY** | `(unique, 0x10000b34, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 476 | `0x3b5b98` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 477 | `0x3b5b9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x3b5b9c` | **CBRANCH** | `` | `(ram, 0x3b5c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3b5b9c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x3b5ba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 481 | `0x3b5ba4` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3b5ba4` | **INT_ADD** | `(unique, 0x1000094c, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 483 | `0x3b5ba4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000063c, 8), (unique, 0x1000094c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3b5ba8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 485 | `0x3b5ba8` | **COPY** | `(unique, 0x10000b3c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 486 | `0x3b5bac` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(register, 0x4078, 2)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3b5bac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000b34, 8), (unique, 0x10000b3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3b5bac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3b5bac` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(unique, 0x78c00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3b5bb0` | **BRANCH** | `` | `(ram, 0x3b5be8, 1)` | Unconditional jump to target address |
| 491 | `0x3b5bb8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c8c, 8)` | Load value from memory address |
| 492 | `0x3b5bb8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 493 | `0x3b5bb8` | **PTRADD** | `(unique, 0x10000964, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3b5bb8` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x10000964, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3b5bb8` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x3b5bbc` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 497 | `0x3b5bbc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8)` | Integer addition |
| 498 | `0x3b5bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4088, 4)` | Integer inequality comparison (!=) |
| 499 | `0x3b5bc0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x3b5bc0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 501 | `0x3b5bc4` | **CBRANCH** | `` | `(ram, 0x3b5be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x3b5bcc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x3b5bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3b5bd0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c94, 8)` | Load value from memory address |
| 505 | `0x3b5bd0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 506 | `0x3b5bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x3b5bd0` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3b5bd0` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x3b5bd4` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4050, 8), (register, 0x4088, 8)` | Integer subtraction |
| 510 | `0x3b5bd8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4088, 8), (register, 0x4070, 8)` | Integer multiplication |
| 511 | `0x3b5bd8` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 512 | `0x3b5bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8)` | Store value to memory address |
| 513 | `0x3b5bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3b5be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 515 | `0x3b5be0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x3b5be0` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x3b5be4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 518 | `0x3b5be8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 519 | `0x3b5be8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3b5be8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24300, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3b5bec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 522 | `0x3b5bec` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x3b5bf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x3b5bf0` | **CBRANCH** | `` | `(ram, 0x3b5b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 525 | `0x3b5bf0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3b5bf4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 527 | `0x3b5bf4` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3b5bf4` | **INT_ADD** | `(unique, 0x10000984, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 529 | `0x3b5bf4` | **INT_ADD** | `(unique, 0x1000098c, 8)` | `(unique, 0xb700, 8), (unique, 0x10000984, 8)` | Integer addition |
| 530 | `0x3b5bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000066c, 8), (unique, 0x1000098c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3b5bf4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 532 | `0x3b5bf4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 533 | `0x3b5bf8` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 534 | `0x3b5c00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 535 | `0x3b5c00` | **CBRANCH** | `` | `(ram, 0x3b5bf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 536 | `0x3b5c08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 537 | `0x3b5c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3b5c0c` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer multiplication |
| 539 | `0x3b5c10` | **COPY** | `(stack, 0xffffffffffffff82, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 540 | `0x3b5c14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 541 | `0x3b5c14` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3b5c14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000684, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x3b5c1c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 544 | `0x3b5c20` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 545 | `0x3b5c24` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 546 | `0x3b5c28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 547 | `0x3b5c28` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3b5c28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000694, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3b5c30` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 550 | `0x3b5c34` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 551 | `0x3b5c38` | **COPY** | `(stack, 0xffffffffffffff86, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 552 | `0x3b5c3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 553 | `0x3b5c3c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x3b5c3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a4, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3b5c44` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 556 | `0x3b5c48` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 557 | `0x3b5c4c` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 558 | `0x3b5c50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 559 | `0x3b5c50` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x3b5c50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3b5c58` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 562 | `0x3b5c5c` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 563 | `0x3b5c60` | **COPY** | `(stack, 0xffffffffffffff8a, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 564 | `0x3b5c64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 565 | `0x3b5c64` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3b5c64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c4, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x3b5c6c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 568 | `0x3b5c70` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 569 | `0x3b5c74` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 570 | `0x3b5c78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 571 | `0x3b5c78` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3b5c78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d4, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3b5c80` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 574 | `0x3b5c84` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 575 | `0x3b5c88` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 576 | `0x3b5c8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 577 | `0x3b5c8c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3b5c8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e4, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3b5c94` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 580 | `0x3b5c98` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 581 | `0x3b5c9c` | **COPY** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 582 | `0x3b5ca0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 583 | `0x3b5ca0` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3b5ca0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f4, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3b5ca8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 586 | `0x3b5cac` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 587 | `0x3b5cb0` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 588 | `0x3b5cb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 589 | `0x3b5cb4` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x3b5cb4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000704, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3b5cbc` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 592 | `0x3b5cc0` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 593 | `0x3b5cc4` | **COPY** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 594 | `0x3b5cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 595 | `0x3b5cc8` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3b5cc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000714, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3b5cd0` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 598 | `0x3b5cd4` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 599 | `0x3b5cd8` | **COPY** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 600 | `0x3b5cdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 601 | `0x3b5cdc` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3b5cdc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000724, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3b5ce4` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 604 | `0x3b5ce8` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 605 | `0x3b5cec` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 606 | `0x3b5cf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 607 | `0x3b5cf0` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x3b5cf0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000734, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x3b5cf8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 610 | `0x3b5cfc` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 611 | `0x3b5d00` | **COPY** | `(stack, 0xffffffffffffff9a, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 612 | `0x3b5d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 613 | `0x3b5d04` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3b5d04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000744, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x3b5d0c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 616 | `0x3b5d10` | **INT_MULT** | `(unique, 0x4fd00, 2)` | `(unique, 0x23d00, 2), (const, 0x2, 2)` | Integer multiplication |
| 617 | `0x3b5d14` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(unique, 0x4fd00, 2)` | Direct copy/assignment of a value |
| 618 | `0x3b5d18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 619 | `0x3b5d18` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x3b5d18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000754, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3b5d1c` | **INT_ADD** | `(unique, 0x1000010d, 2)` | `(unique, 0x4fd00, 2), (unique, 0x4a500, 2)` | Integer addition |
| 622 | `0x3b5d20` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000010d, 2), (const, 0x2, 2)` | Integer multiplication |
| 623 | `0x3b5d24` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 624 | `0x3b5d28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000ca4, 4)` | Signed integer less-than (<) |
| 625 | `0x3b5d28` | **CBRANCH** | `` | `(ram, 0x3b5d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3b5d28` | **CAST** | `(unique, 0x10000ca4, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 627 | `0x3b5d2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 628 | `0x3b5d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 629 | `0x3b5d30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x3b5d38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x3b5d3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ca8, 8)` | Load value from memory address |
| 632 | `0x3b5d3c` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x3b5d3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000076c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x3b5d3c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 635 | `0x3b5d3c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 636 | `0x3b5d3c` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x3b5d40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 638 | `0x3b5d40` | **CBRANCH** | `` | `(ram, 0x3b5d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 639 | `0x3b5d40` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 640 | `0x3b5d48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 641 | `0x3b5d48` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 642 | `0x3b5d48` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x3b5d48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000784, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3b5d4c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x3b5d50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 646 | `0x3b5d54` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 647 | `0x3b5d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 648 | `0x3b5d58` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x3b5d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000079c, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x3b5d5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Bitwise AND |
| 651 | `0x3b5d5c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3b5d5c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3b5d5c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3b5d60` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 655 | `0x3b5d64` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4058, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 656 | `0x3b5d68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 657 | `0x3b5d70` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Left bit shift |
| 658 | `0x3b5d74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 659 | `0x3b5d74` | **CBRANCH** | `` | `(ram, 0x3b5d5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 660 | `0x3b5d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 661 | `0x3b5d7c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 662 | `0x3b5d7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x3b5d7c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x3b5d7c` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x100007b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 665 | `0x3b5d80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 666 | `0x3b5d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 667 | `0x3b5d88` | **CBRANCH** | `` | `(ram, 0x3b5d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 668 | `0x3b5da8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auStack_80 | (unique, 0x4fd00, 2) | ? | — | 903 | 2901 | 1998 |
| auStack_80 | (stack, 0xffffffffffffff82, 2) | ? | — | 903 | 903 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 772 | 3586 | 2814 |
| s | (register, 0x4000, 8) | ? | — | 202 | 3567 | 3365 |
| bVar1 | (unique, 0x2600, 1) | ? | — | 780 | 781 | 1 |
| desc | (register, 0x4008, 8) | ? | — | 3231 | 3340 | 109 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 463 | 1290 | 827 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 257 | 3580 | 3323 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 416 | 435 | 19 |
| iVar6 | (unique, 0x4d100, 4) | ? | — | 814 | 3577 | 2763 |
| iVar6 | (unique, 0x7a800, 4) | ? | — | 753 | 3598 | 2845 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1163 | 3579 | 2416 |
| uVar5 | (unique, 0x4a700, 2) | ? | — | 840 | 2564 | 1724 |
| uVar5 | (unique, 0x4a900, 2) | ? | — | 627 | 628 | 1 |
| piVar4 | (unique, 0x48700, 8) | ? | — | 459 | 3368 | 2909 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 714 | 3589 | 2875 |
| iVar10 | (unique, 0x10000121, 4) | ? | — | 634 | 3361 | 2727 |
| iVar10 | (unique, 0x10000b94, 4) | ? | — | 2907 | 3594 | 687 |
| iVar10 | (unique, 0x10000b98, 4) | ? | — | 2907 | 3595 | 688 |
| uVar9 | (unique, 0x5a100, 4) | ? | — | 1200 | 1957 | 757 |
| iVar8 | (unique, 0x4d100, 4) | ? | — | 523 | 3575 | 3052 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 270 | 3581 | 3311 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 466 | 3595 | 3129 |
| local_76 | (unique, 0x4fd00, 2) | ? | — | 971 | 2881 | 1910 |
| local_76 | (stack, 0xffffffffffffff8a, 2) | ? | — | 971 | 971 | 0 |
| paVar14 | (unique, 0x23700, 8) | ? | — | 2375 | 3236 | 861 |
| paVar14 | (unique, 0x23700, 8) | ? | — | 2375 | 3250 | 875 |
| paVar14 | (register, 0x4050, 8) | ? | — | 2375 | 3602 | 1227 |
| local_74 | (unique, 0x4fd00, 2) | ? | — | 988 | 2876 | 1888 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 988 | 988 | 0 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 131 | 2353 | 2222 |
| uVar13 | (register, 0x4048, 8) | ? | — | 100 | 3249 | 3149 |
| uVar13 | (register, 0x4048, 8) | ? | — | 76 | 2353 | 2277 |
| pcVar12 | (register, 0x4040, 8) | ? | — | 452 | 3498 | 3046 |
| local_78 | (unique, 0x4fd00, 2) | ? | — | 954 | 2886 | 1932 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 954 | 954 | 0 |
| pcVar11 | (unique, 0x48400, 8) | ? | — | 457 | 3490 | 3033 |
| pcVar11 | (unique, 0x10000b74, 8) | ? | — | 2619 | 3590 | 971 |
| pcVar11 | (unique, 0x10000b7c, 8) | ? | — | 2619 | 3591 | 972 |
| pcVar11 | (register, 0x4040, 8) | ? | — | 55 | 3453 | 3398 |
| pcVar11 | (register, 0x40c0, 8) | ? | — | 2619 | 3309 | 690 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 691 | 3597 | 2906 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 567 | 1757 | 1190 |
| iVar18 | (unique, 0x10000b9c, 4) | ? | — | 3228 | 3596 | 368 |
| iVar18 | (unique, 0x10000ba0, 4) | ? | — | 3228 | 3597 | 369 |
| iVar18 | (unique, 0x10000ba4, 4) | ? | — | 3228 | 3598 | 370 |
| iVar18 | (register, 0x4058, 4) | ? | — | 753 | 3596 | 2843 |
| iVar18 | (register, 0x4058, 4) | ? | — | 567 | 2721 | 2154 |
| iVar18 | (register, 0x4058, 4) | ? | — | 2720 | 2721 | 1 |
| local_6e | (unique, 0x4fd00, 2) | ? | — | 1039 | 2861 | 1822 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 1039 | 1039 | 0 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 192 | 2685 | 2493 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1179 | 2816 | 1637 |
| iVar17 | (unique, 0x3b200, 4) | ? | — | 361 | 1803 | 1442 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 1403 | 2659 | 1256 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 154 | 2659 | 2505 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 419 | 443 | 24 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 454 | 828 | 374 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 98 | 104 | 6 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 267 | 287 | 20 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 297 | 309 | 12 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 196 | 2685 | 2489 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 1198 | 2816 | 1618 |
| iVar17 | (unique, 0x10000b2c, 4) | ? | — | 1803 | 3580 | 1777 |
| iVar17 | (unique, 0x10000b30, 4) | ? | — | 1803 | 3581 | 1778 |
| iVar17 | (register, 0x4058, 4) | ? | — | 1301 | 2659 | 1358 |
| iVar17 | (register, 0x4058, 4) | ? | — | 2659 | 2661 | 2 |
| iVar17 | (register, 0x4068, 4) | ? | — | 1198 | 2816 | 1618 |
| iVar17 | (register, 0x40b0, 4) | ? | — | 196 | 2685 | 2489 |
| local_6c | (unique, 0x4fd00, 2) | ? | — | 1056 | 2856 | 1800 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 1056 | 1056 | 0 |
| lVar16 | (unique, 0x10000b34, 8) | ? | — | 2370 | 3582 | 1212 |
| lVar16 | (unique, 0x10000b3c, 8) | ? | — | 2370 | 3583 | 1213 |
| lVar16 | (unique, 0x10000b84, 8) | ? | — | 2623 | 3592 | 969 |
| lVar16 | (unique, 0x10000b8c, 8) | ? | — | 2623 | 3593 | 970 |
| lVar16 | (register, 0x4050, 8) | ? | — | 871 | 3493 | 2622 |
| lVar16 | (register, 0x4050, 8) | ? | — | 467 | 3582 | 3115 |
| lVar16 | (register, 0x40d8, 8) | ? | — | 370 | 3321 | 2951 |
| local_72 | (unique, 0x4fd00, 2) | ? | — | 1005 | 2871 | 1866 |
| local_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1005 | 1005 | 0 |
| local_70 | (unique, 0x4fd00, 2) | ? | — | 1022 | 2866 | 1844 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 1022 | 1022 | 0 |
| psVar15 | (register, 0x4050, 8) | ? | — | 445 | 3344 | 2899 |
| lVar22 | (unique, 0x8c00, 8) | ? | — | 736 | 3385 | 2649 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 515 | 2524 | 2009 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 675 | 2524 | 1849 |
| lVar22 | (unique, 0x24100, 8) | ? | — | 728 | 3587 | 2859 |
| lVar22 | (unique, 0x10000b5c, 8) | ? | — | 2545 | 3587 | 1042 |
| lVar22 | (unique, 0x10000b64, 8) | ? | — | 2545 | 3588 | 1043 |
| lVar22 | (unique, 0x10000b6c, 8) | ? | — | 2545 | 3589 | 1044 |
| lVar22 | (register, 0x4070, 8) | ? | — | 816 | 3500 | 2684 |
| lVar22 | (register, 0x4070, 8) | ? | — | 797 | 2490 | 1693 |
| lVar22 | (register, 0x4070, 8) | ? | — | 816 | 2490 | 1674 |
| lVar22 | (register, 0x4078, 8) | ? | — | 521 | 2524 | 2003 |
| lVar22 | (register, 0x4080, 8) | ? | — | 728 | 2545 | 1817 |
| local_66 | (unique, 0x4fd00, 2) | ? | — | 1107 | 2841 | 1734 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 1107 | 1107 | 0 |
| local_64 | (unique, 0x4fd00, 2) | ? | — | 1124 | 2836 | 1712 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1124 | 1124 | 0 |
| uVar21 | (unique, 0x24300, 4) | ? | — | 794 | 2763 | 1969 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 52 | 3612 | 3560 |
| uVar21 | (unique, 0x4fd00, 4) | ? | — | 1214 | 2813 | 1599 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 879 | 2763 | 1884 |
| uVar21 | (register, 0x4058, 4) | ? | — | 1200 | 2813 | 1613 |
| uVar21 | (register, 0x4058, 4) | ? | — | 2812 | 2813 | 1 |
| uVar21 | (register, 0x4068, 4) | ? | — | 808 | 2763 | 1955 |
| local_6a | (unique, 0x4fd00, 2) | ? | — | 1073 | 2851 | 1778 |
| local_6a | (stack, 0xffffffffffffff96, 2) | ? | — | 1073 | 1073 | 0 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1324 | 3608 | 2284 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1321 | 1808 | 487 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1323 | 1808 | 485 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 2679 | 2689 | 10 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 398 | 3619 | 3221 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 173 | 3610 | 3437 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 218 | 2689 | 2471 |
| uVar20 | (unique, 0x50c00, 4) | ? | — | 1202 | 2821 | 1619 |
| uVar20 | (register, 0x4040, 4) | ? | — | 239 | 3613 | 3374 |
| uVar20 | (register, 0x4060, 4) | ? | — | 1196 | 2821 | 1625 |
| uVar20 | (register, 0x4060, 4) | ? | — | 1173 | 2821 | 1648 |
| local_68 | (unique, 0x4fd00, 2) | ? | — | 1090 | 2846 | 1756 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 1090 | 1090 | 0 |
| uVar19 | (unique, 0x34700, 4) | ? | — | 1380 | 2676 | 1296 |
| uVar19 | (unique, 0x34700, 4) | ? | — | 1379 | 1760 | 381 |
| uVar19 | (register, 0x4060, 4) | ? | — | 1323 | 3607 | 2284 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 171 | 3636 | 3465 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 2674 | 2676 | 2 |
| tree | (register, 0x4098, 8) | ? | — | 48 | 3436 | 3388 |
| iVar25 | (unique, 0x49a00, 4) | ? | — | 1296 | 2740 | 1444 |
| iVar25 | (register, 0x4090, 4) | ? | — | 634 | 2740 | 2106 |
| iVar25 | (register, 0x4090, 4) | ? | — | 2739 | 2740 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 2) | ? | — | 1139 | 1139 | 0 |
| puVar24 | (unique, 0x10000b44, 8) | ? | — | 2523 | 3584 | 1061 |
| puVar24 | (unique, 0x10000b4c, 8) | ? | — | 2523 | 3585 | 1062 |
| puVar24 | (unique, 0x10000b54, 8) | ? | — | 2523 | 3586 | 1063 |
| puVar24 | (register, 0x4078, 8) | ? | — | 2523 | 3377 | 854 |
| puVar24 | (register, 0x4078, 8) | ? | — | 723 | 3584 | 2861 |
| uVar23 | (unique, 0x4a500, 2) | ? | — | 893 | 3222 | 2329 |
| uVar23 | (unique, 0x78c00, 2) | ? | — | 778 | 3222 | 2444 |
| uVar23 | (register, 0x4078, 2) | ? | — | 794 | 3222 | 2428 |
| uVar26 | (unique, 0x22800, 8) | ? | — | 848 | 2435 | 1587 |
| uVar26 | (unique, 0x23700, 8) | ? | — | 1230 | 2315 | 1085 |
| uVar26 | (register, 0x4040, 8) | ? | — | 1230 | 3436 | 2206 |
| uVar26 | (register, 0x4040, 8) | ? | — | 1145 | 2315 | 1170 |
| uVar26 | (register, 0x4060, 8) | ? | — | 2427 | 2443 | 16 |
| uVar26 | (register, 0x4060, 8) | ? | — | 842 | 2435 | 1593 |
| uVar26 | (register, 0x4060, 8) | ? | — | 2435 | 2436 | 1 |
| uVar26 | (register, 0x4060, 8) | ? | — | 792 | 2436 | 1644 |
| uVar26 | (register, 0x4060, 8) | ? | — | 895 | 2436 | 1541 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 1380 | 2443 | 1063 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 2443 | 2674 | 231 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 1424 | 2443 | 1019 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 100 | 2611 | 2511 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 2611 | 2612 | 1 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 91 | 2612 | 2521 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| desc | tree_desc * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (unique, 0x10000121, 4) | 0x3b5ab4 | SUBPIECE@0x3b5abc, INT_SEXT@0x3b5ac4, INT_SEXT@0x3b5ac4, INT_ADD@0x3b5af8 |
| paVar14 | (register, 0x4050, 8) | 0x3b5870 | PTRADD@0x3b5870, PTRSUB@0x3b5898, PTRADD@0x3b58a4 |
| uVar13 | (register, 0x4048, 8) | 0x3b5870 | INT_AND@0x3b587c, SUBPIECE@0x3b588c, PTRADD@0x3b5890, INT_ADD@0x3b589c |
| pcVar11 | (register, 0x40c0, 8) | 0x3b5980 | PTRADD@0x3b59f0, PTRSUB@0x3b59f0 |
| iVar18 | (unique, 0x34700, 4) | 0x3b5ab4 | MULTIEQUAL@0x3b5a98, INT_NOTEQUAL@0x3b5b30, COPY@0x3b5b44 |
| iVar18 | (register, 0x4058, 4) | 0x3b5b50 | COPY@0x3b5b58, INT_ADD@0x3b5b6c, INT_SLESS@0x3b5b84 |
| iVar18 | (register, 0x4058, 4) | 0x3b5a98 | INT_ADD@0x3b5ab4, MULTIEQUAL@0x3b5ab4 |
| iVar17 | (unique, 0x3b200, 4) | 0x3b5a00 | INT_SEXT@0x3b5a04 |
| iVar17 | (register, 0x4058, 4) | 0x3b58d0 | INT_SEXT@0x3b58d0, INT_ADD@0x3b58d8 |
| iVar17 | (register, 0x4068, 4) | 0x3b5d5c | INT_ADD@0x3b5d60 |
| iVar17 | (register, 0x40b0, 4) | 0x3b5950 | INT_ADD@0x3b5950 |
| lVar16 | (register, 0x4050, 8) | 0x3b5bac | INT_ADD@0x3b5b98, INT_ADD@0x3b5ba4, SUBPIECE@0x3b5bc0, INT_SUB@0x3b5bd4, SUBPIECE@0x3b5be0 |
| lVar16 | (register, 0x40d8, 8) | 0x3b5980 | INT_ADD@0x3b5a08, PTRADD@0x3b5a10, SUBPIECE@0x3b5a14, SUBPIECE@0x3b5a14 |
| lVar22 | (register, 0x4070, 8) | 0x3b5bf0 | INT_ADD@0x3b5bf4, INT_ADD@0x3b5bf8 |
| lVar22 | (register, 0x4078, 8) | 0x3b5a98 | INT_MULT@0x3b5a98, INT_ADD@0x3b5b24 |
| lVar22 | (register, 0x4080, 8) | 0x3b5b50 | INT_ADD@0x3b5b54 |
| uVar21 | (register, 0x4058, 4) | 0x3b5d5c | INT_OR@0x3b5d64 |
| uVar21 | (register, 0x4068, 4) | 0x3b5be8 | INT_EQUAL@0x3b5bf0, INT_SUB@0x3b5be4 |
| uVar20 | (unique, 0x3c500, 4) | 0x3b58dc | INT_ZEXT@0x3b58dc, STORE@0x3b58e8, INT_RIGHT@0x3b58f0, CAST@0x3b58ec, CAST@0x3b58ec |
| uVar20 | (unique, 0x48f00, 4) | 0x3b5970 | MULTIEQUAL@0x3b5980 |
| uVar20 | (register, 0x4040, 4) | 0x3b5980 | INT_SUB@0x3b5980, CAST@0x3b598c |
| uVar20 | (register, 0x4060, 4) | 0x3b5d5c | INT_AND@0x3b5d5c, INT_RIGHT@0x3b5d68 |
| uVar19 | (unique, 0x34700, 4) | 0x3b5904 | INT_ZEXT@0x3b5904, MULTIEQUAL@0x3b5938 |
| uVar19 | (register, 0x40b8, 4) | 0x3b5938 | STORE@0x3b5938, CAST@0x3b5d28, INT_ADD@0x3b5d30 |
| iVar25 | (register, 0x4090, 4) | 0x3b5aec | INT_ADD@0x3b5af8, INT_SEXT@0x3b5b18 |
| puVar24 | (register, 0x4078, 8) | 0x3b5b50 | PTRADD@0x3b5b50 |
| uVar23 | (register, 0x4078, 2) | 0x3b5bac | INT_ZEXT@0x3b5bac |
| uVar26 | (register, 0x4040, 8) | 0x3b5d38 | PTRADD@0x3b5d3c, PTRADD@0x3b5d7c, INT_ADD@0x3b5d80 |
| uVar26 | (register, 0x4060, 8) | 0x3b58d0 | SUBPIECE@0x3b58d4 |
| uVar26 | (register, 0x4060, 8) | 0x3b5be8 | SUBPIECE@0x3b5bec, INT_AND@0x3b5ba8, INT_AND@0x3b5bbc |
| uVar26 | (register, 0x4060, 8) | 0x3b5bac | MULTIEQUAL@0x3b5be8 |
| uVar26 | (register, 0x40b8, 8) | 0x3b589c | MULTIEQUAL@0x3b5870, SUBPIECE@0x3b589c, MULTIEQUAL@0x3b58d0 |
| uVar26 | (register, 0x40b8, 8) | 0x3b5870 | MULTIEQUAL@0x3b589c |

### SSA Def-Use Graph

Nodes: 154 | Edges: 517

## Decompiler AST

Nodes: 1397 | Edges: 1396

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b5810 | — |
| block_1 | BlockNode | B1 | 0x3b58bc | — |
| block_2 | BlockNode | B2 | 0x3b585c | — |
| block_3 | BlockNode | B3 | 0x3b5870 | — |
| block_4 | BlockNode | B4 | 0x3b5898 | — |
| block_5 | BlockNode | B5 | 0x3b5878 | — |
| block_6 | BlockNode | B6 | 0x3b589c | — |
| block_7 | BlockNode | B7 | 0x3b58ac | — |
| block_8 | BlockNode | B8 | 0x3b58d0 | — |
| block_9 | BlockNode | B9 | 0x3b58dc | — |
| block_10 | BlockNode | B10 | 0x3b58dc | — |
| block_11 | BlockNode | B11 | 0x3b5904 | — |
| block_12 | BlockNode | B12 | 0x3b5904 | — |
| block_13 | BlockNode | B13 | 0x3b5914 | — |
| block_14 | BlockNode | B14 | 0x3b5928 | — |
| block_15 | BlockNode | B15 | 0x3b5938 | — |
| block_16 | BlockNode | B16 | 0x3b5948 | — |
| block_17 | BlockNode | B17 | 0x3b5950 | — |
| block_18 | BlockNode | B18 | 0x3b596c | — |
| block_19 | BlockNode | B19 | 0x3b5970 | — |
| block_20 | BlockNode | B20 | 0x3b5980 | — |
| block_21 | BlockNode | B21 | 0x3b5a00 | — |
| block_22 | BlockNode | B22 | 0x3b5a00 | — |
| block_23 | BlockNode | B23 | 0x3b5a34 | — |
| block_24 | BlockNode | B24 | 0x3b5a90 | — |
| block_25 | BlockNode | B25 | 0x3b5a98 | — |
| block_26 | BlockNode | B26 | 0x3b5ab0 | — |
| block_27 | BlockNode | B27 | 0x3b5ab4 | — |
| block_28 | BlockNode | B28 | 0x3b5ab4 | — |
| block_29 | BlockNode | B29 | 0x3b5ac4 | — |
| block_30 | BlockNode | B30 | 0x3b5ae4 | — |
| block_31 | BlockNode | B31 | 0x3b5adc | — |
| block_32 | BlockNode | B32 | 0x3b5aec | — |
| block_33 | BlockNode | B33 | 0x3b5b0c | — |
| block_34 | BlockNode | B34 | 0x3b5b24 | — |
| block_35 | BlockNode | B35 | 0x3b5b30 | — |
| block_36 | BlockNode | B36 | 0x3b5b34 | — |
| block_37 | BlockNode | B37 | 0x3b5b50 | — |
| block_38 | BlockNode | B38 | 0x3b5b5c | — |
| block_39 | BlockNode | B39 | 0x3b5b88 | — |
| block_40 | BlockNode | B40 | 0x3b5b8c | — |
| block_41 | BlockNode | B41 | 0x3b5bac | — |
| block_42 | BlockNode | B42 | 0x3b5be8 | — |
| block_43 | BlockNode | B43 | 0x3b5bf0 | — |
| block_44 | BlockNode | B44 | 0x3b5b98 | — |
| block_45 | BlockNode | B45 | 0x3b5ba0 | — |
| block_46 | BlockNode | B46 | 0x3b5bf4 | — |
| block_47 | BlockNode | B47 | 0x3b5bb4 | — |
| block_48 | BlockNode | B48 | 0x3b5bc8 | — |
| block_49 | BlockNode | B49 | 0x3b5be4 | — |
| block_50 | BlockNode | B50 | 0x3b5c08 | — |
| block_51 | BlockNode | B51 | 0x3b5d2c | — |
| block_52 | BlockNode | B52 | 0x3b5d38 | — |
| block_53 | BlockNode | B53 | 0x3b5d44 | — |
| block_54 | BlockNode | B54 | 0x3b5d5c | — |
| block_55 | BlockNode | B55 | 0x3b5d78 | — |
| block_56 | BlockNode | B56 | 0x3b5d80 | — |
| block_57 | BlockNode | B57 | 0x3b5d8c | — |
| stmt_0 | StmtNode | load | 0x3b5834 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b5834 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b5838 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b5838 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b5844 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b5844 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b5844 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b5848 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b5848 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3b5850 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b5850 | 10 |
| expr_21 | ExprNode | (unique, 0x10000a1c, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b5850 | 11 |
| expr_23 | ExprNode | (unique, 0x10000a24, 8) (register, 0x4000, 8), (const, 0x14a0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3b5850 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0x23d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b5858 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000ba8, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b5858 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b58bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b5858 | 15 |
| expr_31 | ExprNode | (unique, 0x10000ba8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b5860 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b5864 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b586c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b5870 | 19 |
| expr_39 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000bb4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b5870 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b5870 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b5870 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b5870 | 23 |
| expr_47 | ExprNode | (unique, 0x10000bac, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x3b5870 | 24 |
| expr_49 | ExprNode | (unique, 0x10000184, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b5870 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000bac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b5870 | 26 |
| expr_53 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b5874 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x3b5874 | 28 |
| expr_57 | ExprNode | None (ram, 0x3b5898, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3b5878 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b5878 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b5878 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b587c | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b5880 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3b5884 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b5884 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b588c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b588c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b588c | 38 |
| expr_77 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b588c | 39 |
| expr_79 | ExprNode | (unique, 0x100007e4, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b588c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (unique, 0x100007e4, 8), (const,... | — | — |
| stmt_82 | StmtNode | store | 0x3b5890 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b5890 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b5890 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | branch | 0x3b5894 | 44 |
| expr_89 | ExprNode | None (ram, 0x3b589c, 1) | — | — |
| stmt_90 | StmtNode | store | 0x3b5898 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bbc, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b5898 | 46 |
| expr_93 | ExprNode | (unique, 0x10000bbc, 8) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b589c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b589c | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b589c | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b58a0 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b58a4 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3b58a8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3b5870, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x3b58ac | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b58ac | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b58b4 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3b58b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3b58c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b58bc | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b58c0 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b58d0 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b58d0 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x3b58d0 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x3b58d4 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b58d8 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b58dc | 64 |
| expr_129 | ExprNode | (unique, 0x3b00, 1) (unique, 0x10000bc4, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b58dc | 65 |
| expr_131 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3b58dc | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b58dc | 67 |
| expr_135 | ExprNode | (unique, 0x3c500, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b58dc | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (unique, 0x3c500, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b58dc | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b58dc | 70 |
| expr_141 | ExprNode | (unique, 0x10000bc4, 4) (register, 0x4060, 4) | — | — |
| stmt_142 | StmtNode | store | 0x3b58e0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b58e0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3b58e8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b58e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b58e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100007f4, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b58e8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (unique, 0x100007f4, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x3b58ec | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (unique, 0x10000bd8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b58ec | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (unique, 0x10000be0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b58ec | 79 |
| expr_159 | ExprNode | (unique, 0x10000bd8, 4) (unique, 0x3c500, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b58ec | 80 |
| expr_161 | ExprNode | (unique, 0x10000be0, 4) (unique, 0x3c500, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b58f0 | 81 |
| expr_163 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b58f0 | 82 |
| expr_165 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000053, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b58f0 | 83 |
| expr_167 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b58f0 | 84 |
| expr_169 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b58f0 | 85 |
| expr_171 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b58f0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000053, 4) (unique, 0x3c500, 4), (const, 0x1f, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3b58f4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b58f4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b58f4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000bd0, 8) (unique, 0x10000bc8, 8), (register, 0x4068, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b58f4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000bc8, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b58f4 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000bd0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3b58fc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b58fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b58fc | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | load | 0x3b5900 | 95 |
| expr_191 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b5900 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b5904 | 97 |
| expr_195 | ExprNode | (unique, 0x5600, 1) (unique, 0x10000bdc, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3b5904 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x5600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b5904 | 99 |
| expr_199 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b5904 | 100 |
| expr_201 | ExprNode | (register, 0x40b8, 8) (unique, 0x34700, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b5904 | 101 |
| expr_203 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b5904 | 102 |
| expr_205 | ExprNode | (unique, 0x10000bdc, 4) (register, 0x4060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b5908 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3b590c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b590c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b5910 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3b5910 | 107 |
| expr_215 | ExprNode | None (ram, 0x3b5928, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3b5918 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000be4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b5918 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b5918 | 110 |
| expr_221 | ExprNode | (unique, 0x1000080c, 8) (register, 0x4040, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_222 | StmtNode | assignment | 0x3b5918 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000080c, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b5918 | 112 |
| expr_225 | ExprNode | (unique, 0x10000be4, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x3b591c | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b591c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1708, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b5920 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3b5924 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b5924 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1708, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3b5928 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b5928 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b5934 | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3b5934 | 121 |
| expr_243 | ExprNode | None (ram, 0x3b58d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3b5938 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b5938 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 4) (unique, 0x34700, 4), (register, 0x40b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b5938 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3b593c | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b593c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b5944 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000bec, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3b5944 | 128 |
| expr_257 | ExprNode | None (ram, 0x3b5970, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b5944 | 129 |
| expr_259 | ExprNode | (unique, 0x10000bec, 4) (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b5948 | 130 |
| expr_261 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b594c | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b5950 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b5950 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3b5960 | 134 |
| expr_269 | ExprNode | None (ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (uniqu... | — | — |
| stmt_270 | StmtNode | assignment | 0x3b5968 | 135 |
| expr_271 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3b5968 | 136 |
| expr_273 | ExprNode | None (ram, 0x3b5950, 1), (unique, 0x2800, 1) | — | — |
| stmt_274 | StmtNode | load | 0x3b596c | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b596c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b5970 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b5974 | 140 |
| expr_281 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000bf0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b5974 | 141 |
| expr_283 | ExprNode | (unique, 0x10000bf0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b5978 | 142 |
| expr_285 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000bf4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b5978 | 143 |
| expr_287 | ExprNode | (unique, 0x22800, 8) (register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b5978 | 144 |
| expr_289 | ExprNode | (unique, 0x10000bf4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b597c | 145 |
| expr_291 | ExprNode | (unique, 0x10000b74, 8) (unique, 0x22800, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b597c | 146 |
| expr_293 | ExprNode | (unique, 0x10000b84, 8) (register, 0x40d8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b5980 | 147 |
| expr_295 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b5980 | 148 |
| expr_297 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000b74, 8), (unique, 0x10000b7c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b5980 | 149 |
| expr_299 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000b84, 8), (unique, 0x10000b8c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b5980 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | store | 0x3b5984 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b5984 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b598c | 153 |
| expr_307 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000bf8, 4) | — | — |
| stmt_308 | StmtNode | load | 0x3b598c | 154 |
| expr_309 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b598c | 155 |
| expr_311 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b598c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002d4, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x3b598c | 157 |
| expr_315 | ExprNode | (unique, 0x10000bf8, 4) (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | load | 0x3b5990 | 158 |
| expr_317 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b5990 | 159 |
| expr_319 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b5990 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b5990 | 161 |
| expr_323 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b5990 | 162 |
| expr_325 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_326 | StmtNode | store | 0x3b59a0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b59a0 | 164 |
| expr_329 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b59a0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | call | 0x3b59a4 | 166 |
| expr_333 | ExprNode | None (ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_334 | StmtNode | load | 0x3b59a8 | 167 |
| expr_335 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b59a8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b59a8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14a0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3b59ac | 170 |
| expr_341 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b59ac | 171 |
| expr_343 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b59ac | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b59ac | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b59ac | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b59b0 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x3b59b8 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3b59bc | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b59bc | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14a0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3b59c0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b59c0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b59c0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000083c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b59c0 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000354, 8), (unique, 0x1000083c, 8), (const,... | — | — |
| stmt_366 | StmtNode | load | 0x3b59c4 | 183 |
| expr_367 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b59c4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b59c4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14a0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b59c8 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x3b59d4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3b59d8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b59d8 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14a0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3b59dc | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b59dc | 191 |
| expr_383 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b59dc | 192 |
| expr_385 | ExprNode | (unique, 0x1000084c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b59dc | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038c, 8), (unique, 0x1000084c, 8), (const,... | — | — |
| stmt_388 | StmtNode | load | 0x3b59e0 | 194 |
| expr_389 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000bfc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b59e0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b59e0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000bfc, 8) (unique, 0x1000039c, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | load | 0x3b59e4 | 197 |
| expr_395 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000c04, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b59e4 | 198 |
| expr_397 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b59e4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000c04, 8) (unique, 0x100003a4, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b59ec | 200 |
| expr_401 | ExprNode | (unique, 0x23d00, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_402 | StmtNode | store | 0x3b59f0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x23d00, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b59f0 | 202 |
| expr_405 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b59f0 | 203 |
| expr_407 | ExprNode | (unique, 0x100003b4, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b59f0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000c0c, 8) (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3b59f4 | 205 |
| expr_411 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b59f4 | 206 |
| expr_413 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b59f4 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003c4, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_416 | StmtNode | load | 0x3b59f8 | 208 |
| expr_417 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b59f8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b59f8 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003dc, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x3b59fc | 211 |
| expr_423 | ExprNode | (register, 0x105, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x3b5a00 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b5a00 | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000b2c, 4), (unique, 0x10000b30, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b5a00 | 214 |
| expr_429 | ExprNode | (unique, 0x10000b2c, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b5a00 | 215 |
| expr_431 | ExprNode | (unique, 0x10000b30, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b5a04 | 216 |
| expr_433 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | load | 0x3b5a04 | 217 |
| expr_435 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b5a04 | 218 |
| expr_437 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b5a04 | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003f4, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_440 | StmtNode | assignment | 0x3b5a08 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b5834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b5834 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3b5838 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 3 | 0x3b5838 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b5844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3b5844 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x3b5844 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 7 | 0x3b5848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 8 | 0x3b5848 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b5850 | *((unique, 0x10000a1c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x0, 4) | exact |
| 10 | 0x3b5850 | (unique, 0x10000a1c, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0x10000a1c, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 11 | 0x3b5850 | (unique, 0x10000a24, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0x10000a24, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 12 | 0x3b5850 | *((unique, 0x10000a24, 8)) = (const, 0x23d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0x23d, 4) | exact |
| 13 | 0x3b5858 | (unique, 0x2400, 1) = int_sless((unique, 0x10000ba8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000ba8, 4), (const, 0x1, 4) | inferred |
| 14 | 0x3b5858 | if ((unique, 0x2400, 1)) goto (ram, 0x3b58bc, 1) |  | (ram, 0x3b58bc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x3b5858 | (unique, 0x10000ba8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ba8, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x3b5860 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3b5864 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 18 | 0x3b586c | (register, 0x40b8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffff, 8) | inferred |
| 19 | 0x3b5870 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000bb4, 8) | exact |
| 20 | 0x3b5870 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x3b5870 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x3b5870 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 23 | 0x3b5870 | (unique, 0x10000bac, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000bac, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 24 | 0x3b5870 | (unique, 0x10000184, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b5870 | (unique, 0xcb00, 8) = cast((unique, 0x10000bac, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bac, 8) | inferred |
| 26 | 0x3b5870 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 4)) | (unique, 0x10000bb4, 8) | (unique, 0x10000184, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3b5874 | (unique, 0x31500, 1) = int_equal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 28 | 0x3b5874 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5898, 1) |  | (ram, 0x3b5898, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3b5878 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b5878 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x3b5878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 32 | 0x3b587c | (register, 0x40b8, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 33 | 0x3b5880 | (register, 0x4060, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4060, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 34 | 0x3b5884 | *((unique, 0xc000, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | exact |
| 35 | 0x3b5884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 36 | 0x3b588c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 37 | 0x3b588c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 38 | 0x3b588c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 39 | 0x3b588c | (unique, 0x100007e4, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x100007e4, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 40 | 0x3b588c | (unique, 0xc000, 8) = ptradd((unique, 0x100001b4, 8), (unique, 0x100007e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (unique, 0x100007e4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3b5890 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 42 | 0x3b5890 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 43 | 0x3b5890 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3b5894 | branch((ram, 0x3b589c, 1)) |  | (ram, 0x3b589c, 1) | inferred |
| 45 | 0x3b5898 | *((unique, 0x10000bbc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bbc, 8), (const, 0x0, 2) | exact |
| 46 | 0x3b5898 | (unique, 0x10000bbc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000bbc, 8) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3b589c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 48 | 0x3b589c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 49 | 0x3b589c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 50 | 0x3b58a0 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x3b58a4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 52 | 0x3b58a8 | if ((register, 0x108, 1)) goto (ram, 0x3b5870, 1) |  | (ram, 0x3b5870, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3b58ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x3b58ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 55 | 0x3b58b4 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x3b58b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b58c4, 1) |  | (ram, 0x3b58c4, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x3b58bc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3b58c0 | (register, 0x40b8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffff, 8) | inferred |
| 59 | 0x3b58d0 | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 60 | 0x3b58d0 | (register, 0x4060, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x4060, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 61 | 0x3b58d0 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 62 | 0x3b58d4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x3b58d8 | (register, 0x4058, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 64 | 0x3b58dc | (unique, 0x3b00, 1) = int_sless((unique, 0x10000bc4, 4), (const, 0x2, 4)) | (unique, 0x3b00, 1) | (unique, 0x10000bc4, 4), (const, 0x2, 4) | inferred |
| 65 | 0x3b58dc | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x3b58dc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 67 | 0x3b58dc | (unique, 0x3c500, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 68 | 0x3b58dc | (register, 0x4068, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4068, 8) | (unique, 0x3c500, 4) | inferred |
| 69 | 0x3b58dc | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 70 | 0x3b58dc | (unique, 0x10000bc4, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000bc4, 4) | (register, 0x4060, 4) | inferred |
| 71 | 0x3b58e0 | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 72 | 0x3b58e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 73 | 0x3b58e8 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 74 | 0x3b58e8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 75 | 0x3b58e8 | (unique, 0x100007f4, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x100007f4, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 76 | 0x3b58e8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020c, 8), (unique, 0x100007f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (unique, 0x100007f4, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3b58ec | (register, 0x4058, 8) = int_sext((unique, 0x10000bd8, 4)) | (register, 0x4058, 8) | (unique, 0x10000bd8, 4) | inferred |
| 78 | 0x3b58ec | (register, 0x4058, 8) = int_sext((unique, 0x10000be0, 4)) | (register, 0x4058, 8) | (unique, 0x10000be0, 4) | inferred |
| 79 | 0x3b58ec | (unique, 0x10000bd8, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000bd8, 4) | (unique, 0x3c500, 4) | inferred |
| 80 | 0x3b58ec | (unique, 0x10000be0, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000be0, 4) | (unique, 0x3c500, 4) | inferred |
| 81 | 0x3b58f0 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 82 | 0x3b58f0 | (unique, 0x67600, 8) = int_zext((unique, 0x10000053, 4)) | (unique, 0x67600, 8) | (unique, 0x10000053, 4) | inferred |
| 83 | 0x3b58f0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 84 | 0x3b58f0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 85 | 0x3b58f0 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 86 | 0x3b58f0 | (unique, 0x10000053, 4) = int_right((unique, 0x3c500, 4), (const, 0x1f, 8)) | (unique, 0x10000053, 4) | (unique, 0x3c500, 4), (const, 0x1f, 8) | inferred |
| 87 | 0x3b58f4 | *((unique, 0xe300, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | exact |
| 88 | 0x3b58f4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3b58f4 | (unique, 0x10000bd0, 8) = (unique, 0x10000bc8, 8) + (register, 0x4068, 8) | (unique, 0x10000bd0, 8) | (unique, 0x10000bc8, 8), (register, 0x4068, 8) | exact |
| 90 | 0x3b58f4 | (unique, 0x10000bc8, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x10000bc8, 8) | (unique, 0x1000021c, 8) | inferred |
| 91 | 0x3b58f4 | (unique, 0xe300, 8) = cast((unique, 0x10000bd0, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bd0, 8) | inferred |
| 92 | 0x3b58fc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 93 | 0x3b58fc | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 94 | 0x3b58fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023c, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3b5900 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3b5900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1700, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1700, 8) | inferred |
| 97 | 0x3b5904 | (unique, 0x5600, 1) = int_sless((unique, 0x10000bdc, 4), (const, 0x2, 4)) | (unique, 0x5600, 1) | (unique, 0x10000bdc, 4), (const, 0x2, 4) | inferred |
| 98 | 0x3b5904 | if ((unique, 0x5600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5600, 1) | inferred |
| 99 | 0x3b5904 | (unique, 0x34700, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 100 | 0x3b5904 | (register, 0x40b8, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x40b8, 8) | (unique, 0x34700, 4) | inferred |
| 101 | 0x3b5904 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 102 | 0x3b5904 | (unique, 0x10000bdc, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000bdc, 4) | (register, 0x4060, 4) | inferred |
| 103 | 0x3b5908 | (register, 0x4060, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 104 | 0x3b590c | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 105 | 0x3b590c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1700, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1700, 8) | inferred |
| 106 | 0x3b5910 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3b5910 | if ((unique, 0x31600, 1)) goto (ram, 0x3b5928, 1) |  | (ram, 0x3b5928, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x3b5918 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000be4, 8) | exact |
| 109 | 0x3b5918 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 110 | 0x3b5918 | (unique, 0x1000080c, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000080c, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 111 | 0x3b5918 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000080c, 8), (const, 0x2, 8) | inferred |
| 112 | 0x3b5918 | (unique, 0x10000be4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000be4, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3b591c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x3b591c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1708, 8) | inferred |
| 115 | 0x3b5920 | (register, 0x4058, 8) = (register, 0x4060, 8) - (register, 0x4058, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | exact |
| 116 | 0x3b5924 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 117 | 0x3b5924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1708, 8) | inferred |
| 118 | 0x3b5928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3b5928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 120 | 0x3b5934 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 121 | 0x3b5934 | if ((unique, 0x2400, 1)) goto (ram, 0x3b58d0, 1) |  | (ram, 0x3b58d0, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x3b5938 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 123 | 0x3b5938 | (register, 0x40b8, 4) = phi((unique, 0x34700, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x34700, 4), (register, 0x40b8, 4) | inferred |
| 124 | 0x3b5938 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3b593c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x3b593c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 127 | 0x3b5944 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000bec, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000bec, 4) | inferred |
| 128 | 0x3b5944 | if ((unique, 0x2400, 1)) goto (ram, 0x3b5970, 1) |  | (ram, 0x3b5970, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x3b5944 | (unique, 0x10000bec, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bec, 4) | (unique, 0x48f00, 4) | inferred |
| 130 | 0x3b5948 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 131 | 0x3b594c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 132 | 0x3b5950 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 133 | 0x3b5950 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 134 | 0x3b5960 | (ram, 0x3b6200, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x78c00, 4)) |  | (ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 135 | 0x3b5968 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 136 | 0x3b5968 | if ((unique, 0x2800, 1)) goto (ram, 0x3b5950, 1) |  | (ram, 0x3b5950, 1), (unique, 0x2800, 1) | inferred |
| 137 | 0x3b596c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x3b596c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 139 | 0x3b5970 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 140 | 0x3b5974 | (register, 0x40d8, 8) = int_sext((unique, 0x10000bf0, 4)) | (register, 0x40d8, 8) | (unique, 0x10000bf0, 4) | inferred |
| 141 | 0x3b5974 | (unique, 0x10000bf0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bf0, 4) | (unique, 0x48f00, 4) | inferred |
| 142 | 0x3b5978 | (unique, 0xb700, 8) = int_sext((unique, 0x10000bf4, 4)) | (unique, 0xb700, 8) | (unique, 0x10000bf4, 4) | inferred |
| 143 | 0x3b5978 | (unique, 0x22800, 8) = ptradd((register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 144 | 0x3b5978 | (unique, 0x10000bf4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bf4, 4) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x3b597c | (unique, 0x10000b74, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000b74, 8) | (unique, 0x22800, 8) | inferred |
| 146 | 0x3b597c | (unique, 0x10000b84, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000b84, 8) | (register, 0x40d8, 8) | inferred |
| 147 | 0x3b5980 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 148 | 0x3b5980 | (register, 0x40c0, 8) = phi((unique, 0x10000b74, 8), (unique, 0x10000b7c, 8)) | (register, 0x40c0, 8) | (unique, 0x10000b74, 8), (unique, 0x10000b7c, 8) | inferred |
| 149 | 0x3b5980 | (register, 0x40d8, 8) = phi((unique, 0x10000b84, 8), (unique, 0x10000b8c, 8)) | (register, 0x40d8, 8) | (unique, 0x10000b84, 8), (unique, 0x10000b8c, 8) | inferred |
| 150 | 0x3b5980 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x3b5984 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 152 | 0x3b5984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 153 | 0x3b598c | (unique, 0xb700, 8) = int_sext((unique, 0x10000bf8, 4)) | (unique, 0xb700, 8) | (unique, 0x10000bf8, 4) | inferred |
| 154 | 0x3b598c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x3b598c | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 156 | 0x3b598c | (unique, 0xe300, 8) = ptradd((unique, 0x100002d4, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d4, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 157 | 0x3b598c | (unique, 0x10000bf8, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000bf8, 4) | (register, 0x4040, 4) | inferred |
| 158 | 0x3b5990 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x3b5990 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 160 | 0x3b5990 | (unique, 0xc000, 8) = ptradd((unique, 0x100002e4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 161 | 0x3b5990 | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 162 | 0x3b5990 | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 163 | 0x3b59a0 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 164 | 0x3b59a0 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 165 | 0x3b59a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x3b59a4 | (ram, 0x3b6200, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x1, 4)) |  | (ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 167 | 0x3b59a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x3b59a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 169 | 0x3b59a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 170 | 0x3b59ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x3b59ac | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 172 | 0x3b59ac | (unique, 0xc000, 8) = ptradd((unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3b59ac | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 174 | 0x3b59ac | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 175 | 0x3b59b0 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 176 | 0x3b59b8 | (register, 0x4040, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 177 | 0x3b59bc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 178 | 0x3b59bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 179 | 0x3b59c0 | *((unique, 0xe300, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4) | exact |
| 180 | 0x3b59c0 | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 181 | 0x3b59c0 | (unique, 0x1000083c, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000083c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 182 | 0x3b59c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000354, 8), (unique, 0x1000083c, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000354, 8), (unique, 0x1000083c, 8), (const, 0x4, 8) | inferred |
| 183 | 0x3b59c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3b59c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 185 | 0x3b59c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 186 | 0x3b59c8 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3b59d4 | (register, 0x4040, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 188 | 0x3b59d8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 189 | 0x3b59d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 190 | 0x3b59dc | *((unique, 0xe300, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4cd00, 4) | exact |
| 191 | 0x3b59dc | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 192 | 0x3b59dc | (unique, 0x1000084c, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000084c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 193 | 0x3b59dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000038c, 8), (unique, 0x1000084c, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8), (unique, 0x1000084c, 8), (const, 0x4, 8) | inferred |
| 194 | 0x3b59e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bfc, 8) | exact |
| 195 | 0x3b59e0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b59e0 | (unique, 0x10000bfc, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 4)) | (unique, 0x10000bfc, 8) | (unique, 0x1000039c, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3b59e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c04, 8) | exact |
| 198 | 0x3b59e4 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3b59e4 | (unique, 0x10000c04, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 4)) | (unique, 0x10000c04, 8) | (unique, 0x100003a4, 8), (const, 0x0, 4) | inferred |
| 200 | 0x3b59ec | (unique, 0x23d00, 2) = (unique, 0x4a500, 2) + (unique, 0x4a500, 2) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | exact |
| 201 | 0x3b59f0 | *((unique, 0x10000c0c, 8)) = (unique, 0x23d00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x23d00, 2) | exact |
| 202 | 0x3b59f0 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x3b59f0 | (unique, 0x100003b4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3b59f0 | (unique, 0x10000c0c, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 4)) | (unique, 0x10000c0c, 8) | (unique, 0x100003b4, 8), (const, 0x0, 4) | inferred |
| 205 | 0x3b59f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x3b59f4 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 207 | 0x3b59f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003c4, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c4, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 208 | 0x3b59f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x3b59f8 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 210 | 0x3b59f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100003dc, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003dc, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 211 | 0x3b59fc | (register, 0x105, 1) = int_less((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (register, 0x105, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 212 | 0x3b5a00 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 213 | 0x3b5a00 | (unique, 0x3b200, 4) = phi((unique, 0x10000b2c, 4), (unique, 0x10000b30, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000b2c, 4), (unique, 0x10000b30, 4) | inferred |
| 214 | 0x3b5a00 | (unique, 0x10000b2c, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x10000b2c, 4) | (unique, 0x4cd00, 4) | inferred |
| 215 | 0x3b5a00 | (unique, 0x10000b30, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x10000b30, 4) | (unique, 0x4cd00, 4) | inferred |
| 216 | 0x3b5a04 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 217 | 0x3b5a04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x3b5a04 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 219 | 0x3b5a04 | (unique, 0xe300, 8) = ptradd((unique, 0x100003f4, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f4, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3b5a08 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 221 | 0x3b5a0c | (unique, 0x22f00, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 222 | 0x3b5a10 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 223 | 0x3b5a10 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 224 | 0x3b5a10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040c, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040c, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 225 | 0x3b5a14 | *((unique, 0x10000c14, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c14, 8), (unique, 0x74a00, 2) | exact |
| 226 | 0x3b5a14 | (unique, 0x74a00, 2) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3b5a14 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 228 | 0x3b5a14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 229 | 0x3b5a14 | (unique, 0x10000c14, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c14, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 230 | 0x3b5a18 | *((unique, 0x10000c1c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c1c, 8), (unique, 0x74a00, 2) | exact |
| 231 | 0x3b5a18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 232 | 0x3b5a18 | (unique, 0x10000c1c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c1c, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3b5a1c | *((unique, 0xc000, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d8, 4) | exact |
| 234 | 0x3b5a1c | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 235 | 0x3b5a1c | (unique, 0xc000, 8) = ptradd((unique, 0x1000042c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x3b5a20 | (ram, 0x3b6200, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x1, 4)) |  | (ram, 0x3b6200, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 237 | 0x3b5a24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x3b5a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 239 | 0x3b5a30 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x10000c24, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x10000c24, 4) | inferred |
| 240 | 0x3b5a30 | if ((unique, 0x2800, 1)) goto (ram, 0x3b5980, 1) |  | (ram, 0x3b5980, 1), (unique, 0x2800, 1) | inferred |
| 241 | 0x3b5a30 | (unique, 0x10000b7c, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b7c, 8) | (register, 0x40c0, 8) | inferred |
| 242 | 0x3b5a30 | (unique, 0x10000b8c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x3b5a30 | (unique, 0x10000c24, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c24, 4) | (unique, 0x48f00, 4) | inferred |
| 244 | 0x3b5a34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x3b5a34 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 246 | 0x3b5a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 247 | 0x3b5a38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x3b5a38 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 249 | 0x3b5a38 | (unique, 0xc000, 8) = ptradd((unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 250 | 0x3b5a44 | (register, 0x4040, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 251 | 0x3b5a48 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 252 | 0x3b5a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 253 | 0x3b5a4c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 254 | 0x3b5a4c | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 255 | 0x3b5a4c | (unique, 0x10000874, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000874, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 256 | 0x3b5a4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000048c, 8), (unique, 0x10000874, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048c, 8), (unique, 0x10000874, 8), (const, 0x4, 8) | inferred |
| 257 | 0x3b5a50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x3b5a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 259 | 0x3b5a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 260 | 0x3b5a58 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3b5a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x3b5a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3b5a60 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 264 | 0x3b5a60 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 265 | 0x3b5a60 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3b5a60 | (unique, 0x48500, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3b5a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x3b5a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 269 | 0x3b5a68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x3b5a68 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 271 | 0x3b5a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 272 | 0x3b5a6c | *((unique, 0x10000a34, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0x0, 2) | exact |
| 273 | 0x3b5a6c | *((unique, 0x10000a74, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a74, 8), (const, 0x0, 2) | exact |
| 274 | 0x3b5a6c | (unique, 0x10000a2c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 275 | 0x3b5a6c | (unique, 0x10000a34, 8) = ptradd((unique, 0x10000a2c, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 276 | 0x3b5a6c | (unique, 0x10000a3c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 277 | 0x3b5a6c | (unique, 0x10000a44, 8) = ptradd((unique, 0x10000a3c, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x10000a44, 8) | (unique, 0x10000a3c, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 278 | 0x3b5a6c | (unique, 0x10000a4c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 279 | 0x3b5a6c | (unique, 0x10000a54, 8) = ptradd((unique, 0x10000a4c, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 280 | 0x3b5a6c | (unique, 0x10000a5c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a5c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 281 | 0x3b5a6c | (unique, 0x10000a64, 8) = ptradd((unique, 0x10000a5c, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x10000a64, 8) | (unique, 0x10000a5c, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 282 | 0x3b5a6c | *((unique, 0x10000a44, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a44, 8), (const, 0x0, 2) | exact |
| 283 | 0x3b5a6c | *((unique, 0x10000a54, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 2) | exact |
| 284 | 0x3b5a6c | *((unique, 0x10000a64, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 2) | exact |
| 285 | 0x3b5a6c | (unique, 0x10000a6c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a6c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 286 | 0x3b5a6c | (unique, 0x10000a74, 8) = ptradd((unique, 0x10000a6c, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 287 | 0x3b5a6c | (unique, 0x10000a7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 288 | 0x3b5a6c | (unique, 0x10000a84, 8) = ptradd((unique, 0x10000a7c, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000a7c, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 289 | 0x3b5a6c | (unique, 0x10000a8c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 290 | 0x3b5a6c | (unique, 0x10000a94, 8) = ptradd((unique, 0x10000a8c, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000a8c, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 291 | 0x3b5a6c | (unique, 0x10000a9c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000a9c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 292 | 0x3b5a6c | (unique, 0x10000aa4, 8) = ptradd((unique, 0x10000a9c, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000a9c, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 293 | 0x3b5a6c | *((unique, 0x10000a84, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a84, 8), (const, 0x0, 2) | exact |
| 294 | 0x3b5a6c | *((unique, 0x10000a94, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a94, 8), (const, 0x0, 2) | exact |
| 295 | 0x3b5a6c | *((unique, 0x10000aa4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000aa4, 8), (const, 0x0, 2) | exact |
| 296 | 0x3b5a70 | *((unique, 0x10000ab4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ab4, 8), (const, 0x0, 2) | exact |
| 297 | 0x3b5a70 | *((unique, 0x10000af4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000af4, 8), (const, 0x0, 2) | exact |
| 298 | 0x3b5a70 | (unique, 0x10000aac, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000aac, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 299 | 0x3b5a70 | (unique, 0x10000ab4, 8) = ptradd((unique, 0x10000aac, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000aac, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 300 | 0x3b5a70 | (unique, 0x10000abc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000abc, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 301 | 0x3b5a70 | (unique, 0x10000ac4, 8) = ptradd((unique, 0x10000abc, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000abc, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 302 | 0x3b5a70 | (unique, 0x10000acc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000acc, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 303 | 0x3b5a70 | (unique, 0x10000ad4, 8) = ptradd((unique, 0x10000acc, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000acc, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 304 | 0x3b5a70 | (unique, 0x10000adc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000adc, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 305 | 0x3b5a70 | (unique, 0x10000ae4, 8) = ptradd((unique, 0x10000adc, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 306 | 0x3b5a70 | *((unique, 0x10000ac4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ac4, 8), (const, 0x0, 2) | exact |
| 307 | 0x3b5a70 | *((unique, 0x10000ad4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ad4, 8), (const, 0x0, 2) | exact |
| 308 | 0x3b5a70 | *((unique, 0x10000ae4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ae4, 8), (const, 0x0, 2) | exact |
| 309 | 0x3b5a70 | (unique, 0x10000aec, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000aec, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 310 | 0x3b5a70 | (unique, 0x10000af4, 8) = ptradd((unique, 0x10000aec, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000aec, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 311 | 0x3b5a70 | (unique, 0x10000afc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000afc, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 312 | 0x3b5a70 | (unique, 0x10000b04, 8) = ptradd((unique, 0x10000afc, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000afc, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 313 | 0x3b5a70 | (unique, 0x10000b0c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 314 | 0x3b5a70 | (unique, 0x10000b14, 8) = ptradd((unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000b14, 8) | (unique, 0x10000b0c, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 315 | 0x3b5a70 | (unique, 0x10000b1c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 316 | 0x3b5a70 | (unique, 0x10000b24, 8) = ptradd((unique, 0x10000b1c, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000b1c, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 317 | 0x3b5a70 | *((unique, 0x10000b04, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b04, 8), (const, 0x0, 2) | exact |
| 318 | 0x3b5a70 | *((unique, 0x10000b14, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b14, 8), (const, 0x0, 2) | exact |
| 319 | 0x3b5a70 | *((unique, 0x10000b24, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b24, 8), (const, 0x0, 2) | exact |
| 320 | 0x3b5a74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x3b5a74 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 322 | 0x3b5a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 323 | 0x3b5a78 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 324 | 0x3b5a78 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 325 | 0x3b5a78 | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 326 | 0x3b5a78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000504, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000504, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 327 | 0x3b5a80 | *((unique, 0x10000c28, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c28, 8), (const, 0x0, 2) | exact |
| 328 | 0x3b5a80 | (unique, 0x100008a4, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100008a4, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 329 | 0x3b5a80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008a4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008a4, 8), (const, 0x2, 8) | inferred |
| 330 | 0x3b5a80 | (unique, 0x10000c28, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c28, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 331 | 0x3b5a84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x3b5a84 | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 333 | 0x3b5a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14a0, 8) | inferred |
| 334 | 0x3b5a8c | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x23c, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x23c, 4) | inferred |
| 335 | 0x3b5a8c | if ((unique, 0x2800, 1)) goto (ram, 0x3b5c08, 1) |  | (ram, 0x3b5c08, 1), (unique, 0x2800, 1) | inferred |
| 336 | 0x3b5a90 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 337 | 0x3b5a94 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x2eb, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x2eb, 8) | exact |
| 338 | 0x3b5a98 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 339 | 0x3b5a98 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 340 | 0x3b5a98 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x3b5a98 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 342 | 0x3b5a98 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x3b5a98 | (unique, 0x10000c38, 8) = (unique, 0x10000c30, 8) + (unique, 0xda00, 8) | (unique, 0x10000c38, 8) | (unique, 0x10000c30, 8), (unique, 0xda00, 8) | exact |
| 344 | 0x3b5a98 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 345 | 0x3b5a98 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 346 | 0x3b5a98 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 347 | 0x3b5a98 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 348 | 0x3b5a98 | (unique, 0x10000c30, 8) = cast((unique, 0x1000051c, 8)) | (unique, 0x10000c30, 8) | (unique, 0x1000051c, 8) | inferred |
| 349 | 0x3b5a98 | (unique, 0xe300, 8) = cast((unique, 0x10000c38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c38, 8) | inferred |
| 350 | 0x3b5aa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c40, 8) | exact |
| 351 | 0x3b5aa0 | (register, 0x4088, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 8) | (unique, 0x4a500, 2) | inferred |
| 352 | 0x3b5aa0 | (unique, 0x100008d4, 8) = ptradd((register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100008d4, 8) | (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 353 | 0x3b5aa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008d4, 8), (const, 0x2, 8) | inferred |
| 354 | 0x3b5aa0 | (unique, 0x10000c40, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c40, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 355 | 0x3b5aa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c48, 8) | exact |
| 356 | 0x3b5aa8 | (unique, 0x100008ec, 8) = ptradd((register, 0x4040, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x100008ec, 8) | (register, 0x4040, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 357 | 0x3b5aa8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008ec, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008ec, 8), (const, 0x2, 8) | inferred |
| 358 | 0x3b5aa8 | (unique, 0x10000c48, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c48, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 359 | 0x3b5aac | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 360 | 0x3b5ab0 | (unique, 0x4400, 1) = int_sless((unique, 0x10000c50, 4), (unique, 0x4cd00, 4)) | (unique, 0x4400, 1) | (unique, 0x10000c50, 4), (unique, 0x4cd00, 4) | inferred |
| 361 | 0x3b5ab0 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 362 | 0x3b5ab0 | (unique, 0x3c500, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 363 | 0x3b5ab0 | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 364 | 0x3b5ab0 | (unique, 0x10000b94, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000b94, 4) | (unique, 0x3c500, 4) | inferred |
| 365 | 0x3b5ab0 | (unique, 0x10000c50, 4) = cast((register, 0x4088, 4)) | (unique, 0x10000c50, 4) | (register, 0x4088, 4) | inferred |
| 366 | 0x3b5ab4 | (unique, 0x34700, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 367 | 0x3b5ab4 | (unique, 0x34700, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 368 | 0x3b5ab4 | (unique, 0x10000121, 4) = phi((unique, 0x10000b94, 4), (unique, 0x10000b98, 4)) | (unique, 0x10000121, 4) | (unique, 0x10000b94, 4), (unique, 0x10000b98, 4) | inferred |
| 369 | 0x3b5ab4 | (unique, 0x10000b98, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x10000b98, 4) | (unique, 0x4cd00, 4) | inferred |
| 370 | 0x3b5abc | *((unique, 0x10000c54, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c54, 8), (unique, 0x74a00, 2) | exact |
| 371 | 0x3b5abc | (unique, 0x74a00, 2) = subpiece((unique, 0x10000121, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x10000121, 4), (const, 0x0, 4) | inferred |
| 372 | 0x3b5abc | (unique, 0x100008fc, 8) = ptradd((register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x100008fc, 8) | (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 373 | 0x3b5abc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008fc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008fc, 8), (const, 0x2, 8) | inferred |
| 374 | 0x3b5abc | (unique, 0x10000c54, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c54, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 375 | 0x3b5ac0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4d100, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x4d100, 4), (unique, 0x48f00, 4) | inferred |
| 376 | 0x3b5ac0 | if ((unique, 0x2800, 1)) goto (ram, 0x3b5b24, 1) |  | (ram, 0x3b5b24, 1), (unique, 0x2800, 1) | inferred |
| 377 | 0x3b5ac4 | (unique, 0x1000054c, 8) = int_sext((unique, 0x10000121, 4)) | (unique, 0x1000054c, 8) | (unique, 0x10000121, 4) | inferred |
| 378 | 0x3b5ac4 | (unique, 0x10000554, 8) = int_sext((unique, 0x10000121, 4)) | (unique, 0x10000554, 8) | (unique, 0x10000121, 4) | inferred |
| 379 | 0x3b5ac8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 380 | 0x3b5ac8 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 381 | 0x3b5ac8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000564, 8), (unique, 0x1000054c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000564, 8), (unique, 0x1000054c, 8), (const, 0x2, 8) | inferred |
| 382 | 0x3b5ad0 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 383 | 0x3b5ad4 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 384 | 0x3b5ad4 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 385 | 0x3b5ad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000057c, 8), (unique, 0x10000554, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000057c, 8), (unique, 0x10000554, 8), (const, 0x2, 8) | inferred |
| 386 | 0x3b5ad8 | (unique, 0x2200, 1) = int_sless((unique, 0x4d100, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x4d100, 4), (unique, 0x48f00, 4) | inferred |
| 387 | 0x3b5ad8 | if ((unique, 0x2200, 1)) goto (ram, 0x3b5ae4, 1) |  | (ram, 0x3b5ae4, 1), (unique, 0x2200, 1) | inferred |
| 388 | 0x3b5adc | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 389 | 0x3b5ae0 | branch((ram, 0x3b5aec, 1)) |  | (ram, 0x3b5aec, 1) | inferred |
| 390 | 0x3b5ae4 | (unique, 0x79a00, 4) = (unique, 0x4d100, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x4d100, 4), (unique, 0x48f00, 4) | exact |
| 391 | 0x3b5ae8 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 392 | 0x3b5ae8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 393 | 0x3b5ae8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 394 | 0x3b5aec | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x49a00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x49a00, 4) | inferred |
| 395 | 0x3b5af0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000c5c, 8) | exact |
| 396 | 0x3b5af0 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 397 | 0x3b5af0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 398 | 0x3b5af0 | (unique, 0x10000924, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000924, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 399 | 0x3b5af0 | (unique, 0x10000c5c, 8) = ptrsub((unique, 0x10000924, 8), (const, 0x0, 4)) | (unique, 0x10000c5c, 8) | (unique, 0x10000924, 8), (const, 0x0, 4) | inferred |
| 400 | 0x3b5af4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x3b5af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1700, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1700, 8) | inferred |
| 402 | 0x3b5af8 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x10000121, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x10000121, 4) | exact |
| 403 | 0x3b5afc | (register, 0x4088, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4088, 8) | (unique, 0x23d00, 4) | inferred |
| 404 | 0x3b5b00 | (unique, 0x51700, 8) = int_mult((register, 0x4000, 8), (register, 0x4088, 8)) | (unique, 0x51700, 8) | (register, 0x4000, 8), (register, 0x4088, 8) | inferred |
| 405 | 0x3b5b00 | (register, 0x4088, 8) = (register, 0x4008, 8) + (unique, 0x51700, 8) | (register, 0x4088, 8) | (register, 0x4008, 8), (unique, 0x51700, 8) | exact |
| 406 | 0x3b5b04 | *((unique, 0xc200, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4088, 8) | exact |
| 407 | 0x3b5b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1700, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1700, 8) | inferred |
| 408 | 0x3b5b08 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 409 | 0x3b5b08 | if ((unique, 0x31600, 1)) goto (ram, 0x3b5b24, 1) |  | (ram, 0x3b5b24, 1), (unique, 0x31600, 1) | inferred |
| 410 | 0x3b5b10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c64, 8) | exact |
| 411 | 0x3b5b10 | (register, 0x4080, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4080, 8) | (unique, 0x4a500, 2) | inferred |
| 412 | 0x3b5b10 | (unique, 0x10000934, 8) = ptradd((unique, 0x48400, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000934, 8) | (unique, 0x48400, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 413 | 0x3b5b10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000934, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000934, 8), (const, 0x2, 8) | inferred |
| 414 | 0x3b5b10 | (unique, 0x10000c64, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000c64, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 415 | 0x3b5b14 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x3b5b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1708, 8) | inferred |
| 417 | 0x3b5b18 | (unique, 0xb700, 8) = int_sext((register, 0x4090, 4)) | (unique, 0xb700, 8) | (register, 0x4090, 4) | inferred |
| 418 | 0x3b5b18 | (unique, 0x22800, 8) = (register, 0x4080, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4080, 8), (unique, 0xb700, 8) | exact |
| 419 | 0x3b5b1c | (unique, 0x51700, 8) = int_mult((unique, 0x22800, 8), (register, 0x4000, 8)) | (unique, 0x51700, 8) | (unique, 0x22800, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x3b5b1c | (register, 0x4080, 8) = (register, 0x4088, 8) + (unique, 0x51700, 8) | (register, 0x4080, 8) | (register, 0x4088, 8), (unique, 0x51700, 8) | exact |
| 421 | 0x3b5b20 | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 422 | 0x3b5b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1708, 8) | inferred |
| 423 | 0x3b5b24 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 424 | 0x3b5b28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x527, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x527, 8) | inferred |
| 425 | 0x3b5b2c | if ((register, 0x108, 1)) goto (ram, 0x3b5a98, 1) |  | (ram, 0x3b5a98, 1), (register, 0x108, 1) | inferred |
| 426 | 0x3b5b30 | (unique, 0x31500, 1) = int_notequal((unique, 0x34700, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x34700, 4), (const, 0x0, 4) | inferred |
| 427 | 0x3b5b30 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5c08, 1) |  | (ram, 0x3b5c08, 1), (unique, 0x31500, 1) | inferred |
| 428 | 0x3b5b3c | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 429 | 0x3b5b3c | (unique, 0x23700, 8) = ptradd((unique, 0x100005c4, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c4, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 430 | 0x3b5b40 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x20, 4) | inferred |
| 431 | 0x3b5b40 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 432 | 0x3b5b44 | (unique, 0x10000b4c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x3b5b44 | (unique, 0x10000b64, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b64, 8) | (unique, 0x24100, 8) | inferred |
| 434 | 0x3b5b44 | (unique, 0x10000ba0, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000ba0, 4) | (unique, 0x34700, 4) | inferred |
| 435 | 0x3b5b50 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 436 | 0x3b5b50 | (register, 0x4078, 8) = phi((unique, 0x10000b44, 8), (unique, 0x10000b4c, 8), (unique, 0x10000b54, 8)) | (register, 0x4078, 8) | (unique, 0x10000b44, 8), (unique, 0x10000b4c, 8), (unique, 0x10000b... | inferred |
| 437 | 0x3b5b50 | (register, 0x4080, 8) = phi((unique, 0x10000b5c, 8), (unique, 0x10000b64, 8), (unique, 0x10000b6c, 8)) | (register, 0x4080, 8) | (unique, 0x10000b5c, 8), (unique, 0x10000b64, 8), (unique, 0x10000b... | inferred |
| 438 | 0x3b5b50 | (register, 0x4058, 4) = phi((unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4), (unique, 0x10000ba4, 4)) | (register, 0x4058, 4) | (unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4), (unique, 0x10000b... | inferred |
| 439 | 0x3b5b50 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 440 | 0x3b5b54 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (const, 0xffffffff00000000, 8) | exact |
| 441 | 0x3b5b58 | (unique, 0x31500, 1) = int_equal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 442 | 0x3b5b58 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5b50, 1) |  | (ram, 0x3b5b50, 1), (unique, 0x31500, 1) | inferred |
| 443 | 0x3b5b58 | (unique, 0x10000b44, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000b44, 8) | (register, 0x4078, 8) | inferred |
| 444 | 0x3b5b58 | (unique, 0x10000b5c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x24100, 8) | inferred |
| 445 | 0x3b5b58 | (unique, 0x10000b9c, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000b9c, 4) | (register, 0x4058, 4) | inferred |
| 446 | 0x3b5b5c | (unique, 0x74a00, 2) = (unique, 0x4a700, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a700, 2), (const, 0x1, 2) | exact |
| 447 | 0x3b5b60 | (unique, 0x8c00, 8) = int_sright((unique, 0x24100, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x24100, 8), (const, 0x1f, 4) | inferred |
| 448 | 0x3b5b64 | *((register, 0x4078, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74a00, 2) | exact |
| 449 | 0x3b5b68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 450 | 0x3b5b68 | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 451 | 0x3b5b68 | (unique, 0x10000c74, 8) = (unique, 0x10000c6c, 8) + (unique, 0x8c00, 8) | (unique, 0x10000c74, 8) | (unique, 0x10000c6c, 8), (unique, 0x8c00, 8) | exact |
| 452 | 0x3b5b68 | (unique, 0x10000c6c, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x100005f4, 8) | inferred |
| 453 | 0x3b5b68 | (unique, 0xbe00, 8) = cast((unique, 0x10000c74, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c74, 8) | inferred |
| 454 | 0x3b5b6c | (unique, 0x7a800, 4) = (register, 0x4058, 4) + (const, 0xfffffffe, 4) | (unique, 0x7a800, 4) | (register, 0x4058, 4), (const, 0xfffffffe, 4) | exact |
| 455 | 0x3b5b6c | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 456 | 0x3b5b70 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x2, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | exact |
| 457 | 0x3b5b74 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 458 | 0x3b5b74 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 459 | 0x3b5b74 | (unique, 0x10000c84, 8) = (unique, 0x10000c7c, 8) + (unique, 0x8c00, 8) | (unique, 0x10000c84, 8) | (unique, 0x10000c7c, 8), (unique, 0x8c00, 8) | exact |
| 460 | 0x3b5b74 | (unique, 0x10000c7c, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x1000060c, 8) | inferred |
| 461 | 0x3b5b74 | (unique, 0xbe00, 8) = cast((unique, 0x10000c84, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c84, 8) | inferred |
| 462 | 0x3b5b78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 463 | 0x3b5b7c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 464 | 0x3b5b80 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 2) | exact |
| 465 | 0x3b5b84 | (unique, 0x2600, 1) = int_sless((const, 0x1, 4), (register, 0x4058, 4)) | (unique, 0x2600, 1) | (const, 0x1, 4), (register, 0x4058, 4) | inferred |
| 466 | 0x3b5b84 | (unique, 0x2800, 1) = bool_and((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x2800, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 467 | 0x3b5b84 | if ((unique, 0x2800, 1)) goto (ram, 0x3b5b48, 1) |  | (ram, 0x3b5b48, 1), (unique, 0x2800, 1) | inferred |
| 468 | 0x3b5b84 | (unique, 0x10000b54, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b54, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x3b5b84 | (unique, 0x10000b6c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x24100, 8) | inferred |
| 470 | 0x3b5b84 | (unique, 0x10000ba4, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000ba4, 4) | (unique, 0x7a800, 4) | inferred |
| 471 | 0x3b5b88 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 472 | 0x3b5b88 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5c08, 1) |  | (ram, 0x3b5c08, 1), (unique, 0x31500, 1) | inferred |
| 473 | 0x3b5b90 | (register, 0x4060, 8) = copy((const, 0x23d, 8)) | (register, 0x4060, 8) | (const, 0x23d, 8) | inferred |
| 474 | 0x3b5b94 | branch((ram, 0x3b5bac, 1)) |  | (ram, 0x3b5bac, 1) | inferred |
| 475 | 0x3b5b94 | (unique, 0x10000b34, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000b34, 8) | (register, 0x4050, 8) | inferred |
| 476 | 0x3b5b98 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 477 | 0x3b5b9c | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 478 | 0x3b5b9c | if ((unique, 0x31500, 1)) goto (ram, 0x3b5c08, 1) |  | (ram, 0x3b5c08, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x3b5b9c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 480 | 0x3b5ba4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 481 | 0x3b5ba4 | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 482 | 0x3b5ba4 | (unique, 0x1000094c, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000094c, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 483 | 0x3b5ba4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000063c, 8), (unique, 0x1000094c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000063c, 8), (unique, 0x1000094c, 8), (const, 0x2, 8) | inferred |
| 484 | 0x3b5ba8 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0xffffffff, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffff, 8) | inferred |
| 485 | 0x3b5ba8 | (unique, 0x10000b3c, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4050, 8) | inferred |
| 486 | 0x3b5bac | (unique, 0x24300, 4) = int_zext((register, 0x4078, 2)) | (unique, 0x24300, 4) | (register, 0x4078, 2) | inferred |
| 487 | 0x3b5bac | (register, 0x4050, 8) = phi((unique, 0x10000b34, 8), (unique, 0x10000b3c, 8)) | (register, 0x4050, 8) | (unique, 0x10000b34, 8), (unique, 0x10000b3c, 8) | inferred |
| 488 | 0x3b5bac | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 489 | 0x3b5bac | (register, 0x4078, 2) = phi((unique, 0x78c00, 2), (unique, 0x4a500, 2)) | (register, 0x4078, 2) | (unique, 0x78c00, 2), (unique, 0x4a500, 2) | inferred |
| 490 | 0x3b5bb0 | branch((ram, 0x3b5be8, 1)) |  | (ram, 0x3b5be8, 1) | inferred |
| 491 | 0x3b5bb8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000c8c, 8) | exact |
| 492 | 0x3b5bb8 | (register, 0x4088, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4088, 8) | (unique, 0x4a700, 2) | inferred |
| 493 | 0x3b5bb8 | (unique, 0x10000964, 8) = ptradd((register, 0x4040, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x10000964, 8) | (register, 0x4040, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 494 | 0x3b5bb8 | (register, 0x4080, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x2, 8)) | (register, 0x4080, 8) | (unique, 0x10000964, 8), (const, 0x2, 8) | inferred |
| 495 | 0x3b5bb8 | (unique, 0x10000c8c, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 4)) | (unique, 0x10000c8c, 8) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 496 | 0x3b5bbc | (unique, 0xab00, 8) = int_and((register, 0x4060, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4060, 8), (const, 0xffffffff, 8) | inferred |
| 497 | 0x3b5bbc | (unique, 0x22800, 8) = (register, 0x4070, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xab00, 8) | exact |
| 498 | 0x3b5bc0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4088, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4088, 4) | inferred |
| 499 | 0x3b5bc0 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -126 | local_7e | undefined2 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined2 | local | 0 | 0 | 0 |
| -122 | local_7a | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined2 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined2 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x3b5810\n0x3b5858"]
    BB1["Block 1\n0x3b58bc\n0x3b58c0"]
    BB2["Block 2\n0x3b585c\n0x3b586c"]
    BB3["Block 3\n0x3b5870\n0x3b5874"]
    BB4["Block 4\n0x3b5898\n0x3b5898"]
    BB5["Block 5\n0x3b5878\n0x3b5894"]
    BB6["Block 6\n0x3b589c\n0x3b58a8"]
    BB7["Block 7\n0x3b58ac\n0x3b58b4"]
    BB8["Block 8\n0x3b58d0\n0x3b58dc"]
    BB9["Block 9\n0x3b58dc\n0x3b58dc"]
    BB10["Block 10\n0x3b58dc\n0x3b5904"]
    BB11["Block 11\n0x3b5904\n0x3b5904"]
    BB12["Block 12\n0x3b5904\n0x3b5910"]
    BB13["Block 13\n0x3b5914\n0x3b5924"]
    BB14["Block 14\n0x3b5928\n0x3b5934"]
    BB15["Block 15\n0x3b5938\n0x3b5944"]
    BB16["Block 16\n0x3b5948\n0x3b594c"]
    BB17["Block 17\n0x3b5950\n0x3b5968"]
    BB18["Block 18\n0x3b596c\n0x3b596c"]
    BB19["Block 19\n0x3b5970\n0x3b597c"]
    BB20["Block 20\n0x3b5980\n0x3b5a00"]
    BB21["Block 21\n0x3b5a00\n0x3b5a00"]
    BB22["Block 22\n0x3b5a00\n0x3b5a30"]
    BB23["Block 23\n0x3b5a34\n0x3b5a8c"]
    BB24["Block 24\n0x3b5a90\n0x3b5a94"]
    BB25["Block 25\n0x3b5a98\n0x3b5ab0"]
    BB26["Block 26\n0x3b5ab0\n0x3b5ab0"]
    BB27["Block 27\n0x3b5ab4\n0x3b5ab4"]
    BB28["Block 28\n0x3b5ab4\n0x3b5ac0"]
    BB29["Block 29\n0x3b5ac4\n0x3b5ad8"]
    BB30["Block 30\n0x3b5ae4\n0x3b5ae8"]
    BB31["Block 31\n0x3b5adc\n0x3b5ae0"]
    BB32["Block 32\n0x3b5aec\n0x3b5b08"]
    BB33["Block 33\n0x3b5b0c\n0x3b5b20"]
    BB34["Block 34\n0x3b5b24\n0x3b5b2c"]
    BB35["Block 35\n0x3b5b30\n0x3b5b30"]
    BB36["Block 36\n0x3b5b34\n0x3b5b44"]
    BB37["Block 37\n0x3b5b50\n0x3b5b58"]
    BB38["Block 38\n0x3b5b5c\n0x3b5b84"]
    BB39["Block 39\n0x3b5b88\n0x3b5b88"]
    BB40["Block 40\n0x3b5b8c\n0x3b5b94"]
    BB41["Block 41\n0x3b5bac\n0x3b5bb0"]
    BB42["Block 42\n0x3b5be8\n0x3b5bec"]
    BB43["Block 43\n0x3b5bf0\n0x3b5bf0"]
    BB44["Block 44\n0x3b5b98\n0x3b5b9c"]
    BB45["Block 45\n0x3b5ba0\n0x3b5ba8"]
    BB46["Block 46\n0x3b5bf4\n0x3b5c00"]
    BB47["Block 47\n0x3b5bb4\n0x3b5c04"]
    BB48["Block 48\n0x3b5bc8\n0x3b5be0"]
    BB49["Block 49\n0x3b5be4\n0x3b5be4"]
    BB50["Block 50\n0x3b5c08\n0x3b5d28"]
    BB51["Block 51\n0x3b5d2c\n0x3b5d34"]
    BB52["Block 52\n0x3b5d38\n0x3b5d40"]
    BB53["Block 53\n0x3b5d44\n0x3b5d58"]
    BB54["Block 54\n0x3b5d5c\n0x3b5d74"]
    BB55["Block 55\n0x3b5d78\n0x3b5d7c"]
    BB56["Block 56\n0x3b5d80\n0x3b5d88"]
    BB57["Block 57\n0x3b5d8c\n0x3b5da8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB50
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB25
    BB35 -->|"branch false"| BB50
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB37
    BB39 -->|"branch false"| BB50
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB50
    BB45 -->|"fallthrough"| BB41
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB42
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB54
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b5810 | 0x3b5858 | 0 | 2 |
| 1 | 0x3b58bc | 0x3b58c0 | 1 | 1 |
| 2 | 0x3b585c | 0x3b586c | 1 | 1 |
| 3 | 0x3b5870 | 0x3b5874 | 2 | 2 |
| 4 | 0x3b5898 | 0x3b5898 | 1 | 1 |
| 5 | 0x3b5878 | 0x3b5894 | 1 | 1 |
| 6 | 0x3b589c | 0x3b58a8 | 2 | 2 |
| 7 | 0x3b58ac | 0x3b58b4 | 1 | 2 |
| 8 | 0x3b58d0 | 0x3b58dc | 3 | 2 |
| 9 | 0x3b58dc | 0x3b58dc | 1 | 1 |
| 10 | 0x3b58dc | 0x3b5904 | 2 | 2 |
| 11 | 0x3b5904 | 0x3b5904 | 1 | 1 |
| 12 | 0x3b5904 | 0x3b5910 | 2 | 2 |
| 13 | 0x3b5914 | 0x3b5924 | 1 | 1 |
| 14 | 0x3b5928 | 0x3b5934 | 2 | 2 |
| 15 | 0x3b5938 | 0x3b5944 | 2 | 2 |
| 16 | 0x3b5948 | 0x3b594c | 1 | 1 |
| 17 | 0x3b5950 | 0x3b5968 | 2 | 2 |
| 18 | 0x3b596c | 0x3b596c | 1 | 1 |
| 19 | 0x3b5970 | 0x3b597c | 2 | 1 |
| 20 | 0x3b5980 | 0x3b5a00 | 2 | 2 |
| 21 | 0x3b5a00 | 0x3b5a00 | 1 | 1 |
| 22 | 0x3b5a00 | 0x3b5a30 | 2 | 2 |
| 23 | 0x3b5a34 | 0x3b5a8c | 1 | 2 |
| 24 | 0x3b5a90 | 0x3b5a94 | 1 | 1 |
| 25 | 0x3b5a98 | 0x3b5ab0 | 2 | 2 |
| 26 | 0x3b5ab0 | 0x3b5ab0 | 1 | 1 |
| 27 | 0x3b5ab4 | 0x3b5ab4 | 1 | 1 |
| 28 | 0x3b5ab4 | 0x3b5ac0 | 2 | 2 |
| 29 | 0x3b5ac4 | 0x3b5ad8 | 1 | 2 |
| 30 | 0x3b5ae4 | 0x3b5ae8 | 1 | 1 |
| 31 | 0x3b5adc | 0x3b5ae0 | 1 | 1 |
| 32 | 0x3b5aec | 0x3b5b08 | 2 | 2 |
| 33 | 0x3b5b0c | 0x3b5b20 | 1 | 1 |
| 34 | 0x3b5b24 | 0x3b5b2c | 3 | 2 |
| 35 | 0x3b5b30 | 0x3b5b30 | 1 | 2 |
| 36 | 0x3b5b34 | 0x3b5b44 | 1 | 1 |
| 37 | 0x3b5b50 | 0x3b5b58 | 3 | 2 |
| 38 | 0x3b5b5c | 0x3b5b84 | 1 | 2 |
| 39 | 0x3b5b88 | 0x3b5b88 | 1 | 2 |
| 40 | 0x3b5b8c | 0x3b5b94 | 1 | 1 |
| 41 | 0x3b5bac | 0x3b5bb0 | 2 | 1 |
| 42 | 0x3b5be8 | 0x3b5bec | 2 | 1 |
| 43 | 0x3b5bf0 | 0x3b5bf0 | 2 | 2 |
| 44 | 0x3b5b98 | 0x3b5b9c | 1 | 2 |
| 45 | 0x3b5ba0 | 0x3b5ba8 | 1 | 1 |
| 46 | 0x3b5bf4 | 0x3b5c00 | 1 | 2 |
| 47 | 0x3b5bb4 | 0x3b5c04 | 1 | 2 |
| 48 | 0x3b5bc8 | 0x3b5be0 | 1 | 1 |
| 49 | 0x3b5be4 | 0x3b5be4 | 2 | 1 |
| 50 | 0x3b5c08 | 0x3b5d28 | 4 | 2 |
| 51 | 0x3b5d2c | 0x3b5d34 | 1 | 1 |
| 52 | 0x3b5d38 | 0x3b5d40 | 2 | 2 |
| 53 | 0x3b5d44 | 0x3b5d58 | 1 | 1 |
| 54 | 0x3b5d5c | 0x3b5d74 | 2 | 2 |
| 55 | 0x3b5d78 | 0x3b5d7c | 1 | 1 |
| 56 | 0x3b5d80 | 0x3b5d88 | 2 | 2 |
| 57 | 0x3b5d8c | 0x3b5da8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x3b5810\n0x3b585b"]
    BB1["Block 1\n0x3b585c\n0x3b586f"]
    BB2["Block 2\n0x3b5870\n0x3b5877"]
    BB3["Block 3\n0x3b5878\n0x3b5897"]
    BB4["Block 4\n0x3b5898\n0x3b589b"]
    BB5["Block 5\n0x3b589c\n0x3b58ab"]
    BB6["Block 6\n0x3b58ac\n0x3b58b7"]
    BB7["Block 7\n0x3b58b8\n0x3b58bb"]
    BB8["Block 8\n0x3b58bc\n0x3b58c3"]
    BB9["Block 9\n0x3b58c4\n0x3b58cf"]
    BB10["Block 10\n0x3b58d0\n0x3b5913"]
    BB11["Block 11\n0x3b5914\n0x3b5927"]
    BB12["Block 12\n0x3b5928\n0x3b5937"]
    BB13["Block 13\n0x3b5938\n0x3b5947"]
    BB14["Block 14\n0x3b5948\n0x3b594f"]
    BB15["Block 15\n0x3b5950\n0x3b596b"]
    BB16["Block 16\n0x3b596c\n0x3b596f"]
    BB17["Block 17\n0x3b5970\n0x3b597f"]
    BB18["Block 18\n0x3b5980\n0x3b5a33"]
    BB19["Block 19\n0x3b5a34\n0x3b5a8f"]
    BB20["Block 20\n0x3b5a90\n0x3b5a97"]
    BB21["Block 21\n0x3b5a98\n0x3b5ac3"]
    BB22["Block 22\n0x3b5ac4\n0x3b5adb"]
    BB23["Block 23\n0x3b5adc\n0x3b5ae3"]
    BB24["Block 24\n0x3b5ae4\n0x3b5aeb"]
    BB25["Block 25\n0x3b5aec\n0x3b5b0b"]
    BB26["Block 26\n0x3b5b0c\n0x3b5b23"]
    BB27["Block 27\n0x3b5b24\n0x3b5b2f"]
    BB28["Block 28\n0x3b5b30\n0x3b5b33"]
    BB29["Block 29\n0x3b5b34\n0x3b5b47"]
    BB30["Block 30\n0x3b5b48\n0x3b5b4f"]
    BB31["Block 31\n0x3b5b50\n0x3b5b5b"]
    BB32["Block 32\n0x3b5b5c\n0x3b5b87"]
    BB33["Block 33\n0x3b5b88\n0x3b5b8b"]
    BB34["Block 34\n0x3b5b8c\n0x3b5b97"]
    BB35["Block 35\n0x3b5b98\n0x3b5b9f"]
    BB36["Block 36\n0x3b5ba0\n0x3b5bab"]
    BB37["Block 37\n0x3b5bac\n0x3b5bb3"]
    BB38["Block 38\n0x3b5bb4\n0x3b5bc7"]
    BB39["Block 39\n0x3b5bc8\n0x3b5be3"]
    BB40["Block 40\n0x3b5be4\n0x3b5be7"]
    BB41["Block 41\n0x3b5be8\n0x3b5bef"]
    BB42["Block 42\n0x3b5bf0\n0x3b5bf3"]
    BB43["Block 43\n0x3b5bf4\n0x3b5c03"]
    BB44["Block 44\n0x3b5c04\n0x3b5c07"]
    BB45["Block 45\n0x3b5c08\n0x3b5d2b"]
    BB46["Block 46\n0x3b5d2c\n0x3b5d37"]
    BB47["Block 47\n0x3b5d38\n0x3b5d43"]
    BB48["Block 48\n0x3b5d44\n0x3b5d5b"]
    BB49["Block 49\n0x3b5d5c\n0x3b5d77"]
    BB50["Block 50\n0x3b5d78\n0x3b5d7f"]
    BB51["Block 51\n0x3b5d80\n0x3b5d8b"]
    BB52["Block 52\n0x3b5d8c\n0x3b5dab"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB45
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB21
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB45
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB35
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB38
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB47
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b5810 | 0x3b585b | 19 |
| 1 | 0x3b585c | 0x3b586f | 5 |
| 2 | 0x3b5870 | 0x3b5877 | 2 |
| 3 | 0x3b5878 | 0x3b5897 | 8 |
| 4 | 0x3b5898 | 0x3b589b | 1 |
| 5 | 0x3b589c | 0x3b58ab | 4 |
| 6 | 0x3b58ac | 0x3b58b7 | 3 |
| 7 | 0x3b58b8 | 0x3b58bb | 1 |
| 8 | 0x3b58bc | 0x3b58c3 | 2 |
| 9 | 0x3b58c4 | 0x3b58cf | 3 |
| 10 | 0x3b58d0 | 0x3b5913 | 17 |
| 11 | 0x3b5914 | 0x3b5927 | 5 |
| 12 | 0x3b5928 | 0x3b5937 | 4 |
| 13 | 0x3b5938 | 0x3b5947 | 4 |
| 14 | 0x3b5948 | 0x3b594f | 2 |
| 15 | 0x3b5950 | 0x3b596b | 7 |
| 16 | 0x3b596c | 0x3b596f | 1 |
| 17 | 0x3b5970 | 0x3b597f | 4 |
| 18 | 0x3b5980 | 0x3b5a33 | 45 |
| 19 | 0x3b5a34 | 0x3b5a8f | 23 |
| 20 | 0x3b5a90 | 0x3b5a97 | 2 |
| 21 | 0x3b5a98 | 0x3b5ac3 | 11 |
| 22 | 0x3b5ac4 | 0x3b5adb | 6 |
| 23 | 0x3b5adc | 0x3b5ae3 | 2 |
| 24 | 0x3b5ae4 | 0x3b5aeb | 2 |
| 25 | 0x3b5aec | 0x3b5b0b | 8 |
| 26 | 0x3b5b0c | 0x3b5b23 | 6 |
| 27 | 0x3b5b24 | 0x3b5b2f | 3 |
| 28 | 0x3b5b30 | 0x3b5b33 | 1 |
| 29 | 0x3b5b34 | 0x3b5b47 | 5 |
| 30 | 0x3b5b48 | 0x3b5b4f | 2 |
| 31 | 0x3b5b50 | 0x3b5b5b | 3 |
| 32 | 0x3b5b5c | 0x3b5b87 | 11 |
| 33 | 0x3b5b88 | 0x3b5b8b | 1 |
| 34 | 0x3b5b8c | 0x3b5b97 | 3 |
| 35 | 0x3b5b98 | 0x3b5b9f | 2 |
| 36 | 0x3b5ba0 | 0x3b5bab | 3 |
| 37 | 0x3b5bac | 0x3b5bb3 | 2 |
| 38 | 0x3b5bb4 | 0x3b5bc7 | 5 |
| 39 | 0x3b5bc8 | 0x3b5be3 | 7 |
| 40 | 0x3b5be4 | 0x3b5be7 | 1 |
| 41 | 0x3b5be8 | 0x3b5bef | 2 |
| 42 | 0x3b5bf0 | 0x3b5bf3 | 1 |
| 43 | 0x3b5bf4 | 0x3b5c03 | 4 |
| 44 | 0x3b5c04 | 0x3b5c07 | 1 |
| 45 | 0x3b5c08 | 0x3b5d2b | 73 |
| 46 | 0x3b5d2c | 0x3b5d37 | 3 |
| 47 | 0x3b5d38 | 0x3b5d43 | 3 |
| 48 | 0x3b5d44 | 0x3b5d5b | 6 |
| 49 | 0x3b5d5c | 0x3b5d77 | 7 |
| 50 | 0x3b5d78 | 0x3b5d7f | 2 |
| 51 | 0x3b5d80 | 0x3b5d8b | 3 |
| 52 | 0x3b5d8c | 0x3b5dab | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 22 | 23 |
| 23 | 24 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 28 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 50 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | desc | tree_desc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000a1c, 8) |
| global_write | addr: (unique, 0x10000a24, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000bbc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b6200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b6200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000c0c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000c14, 8) |
| global_write | addr: (unique, 0x10000c1c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b6200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000a34, 8) |

## Call Graph

```mermaid
flowchart LR
    build_tree["build_tree"]
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> build_tree
    pqdownheap_callee["pqdownheap"]
    build_tree -->|"call"| pqdownheap_callee
    pqdownheap_callee["pqdownheap"]
    build_tree -->|"call"| pqdownheap_callee
    pqdownheap_callee["pqdownheap"]
    build_tree -->|"call"| pqdownheap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_flush_block` | `—` | `0x3b4f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pqdownheap` | `—` | `0x3b6200` | `0x3b5960` | No | No |  |
| `pqdownheap` | `—` | `0x3b6200` | `0x3b59a4` | No | No |  |
| `pqdownheap` | `—` | `0x3b6200` | `0x3b5a20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab58` | — | — | INDIRECTION | No | Yes |
| `0x897830` | — | — | DATA | No | Yes |
| `0x3b50d0` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b50dc` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b52dc` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
