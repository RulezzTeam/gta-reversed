# Function: `_tr_flush_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4f94` |
| **Signature** | `void _tr_flush_block(deflate_state * s, charf * buf, ulg stored_len, int eof)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 543 |
| **Body Range** | `0x3b4f94` .. `0x3b580f` |

## Function Metadata

**Comment:**

trees.c:921
DWARF DIE: 199cf4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4f94
 * Signature: void _tr_flush_block(deflate_state * s, charf * buf, ulg stored_len, int eof)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: build_tree @ 0x3b5810 | (global)
 * CALLEE: _tr_stored_block @ 0x3b4b90 | (global)
 * CALLEE: send_tree @ 0x3b62f0 | (global)
 * CALLEE: compress_block @ 0x3b5dac | (global)
 * CALLEE: init_block @ 0x3b4a94 | (global)
 * TYPE: uint | uint
 * TYPE: typedef ulg ulong | typedef ulg ulong
 * TYPE: ushort | ushort
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: long | long
 * TYPE: deflate_state * | deflate_state
 * TYPE: charf * | charf
 * TYPE: ct_data_s * | ct_data_s
 * TYPE: int | int
 * TYPE: ct_data * | ct_data
 * TYPE: ulong | ulong
 * TYPE: uch * | uch
 */

/* trees.c:921
   DWARF DIE: 199cf4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _tr_flush_block(deflate_state *s,charf *buf,ulg stored_len,int eof)

{
  ct_data_s *pcVar1;
  ulg uVar2;
  uint max_code;
  Bytef BVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ct_data *tree;
  ct_data *tree_00;
  ushort *puVar9;
  ulong uVar10;
  uch *puVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ct_data_s *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  
                    /* Unresolved local var: int max_blindex@[???]
                       Unresolved local var: ulg static_lenb@[???]
                       Unresolved local var: ulg opt_lenb@[???] */
  if (0 < s->level) {
    if (s->data_type == '\x02') {
                    /* Begin: inline void set_data_type(deflate_state * s)
                       Unresolved local var: uint ascii_freq@[???]
                       Unresolved local var: uint bin_freq@[???]
                       Unresolved local var: int n@[???] */
      lVar15 = 0;
      iVar17 = 0;
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      do {
        puVar9 = (ushort *)((long)&s->dyn_ltree[7].fc + lVar15);
        lVar15 = lVar15 + 0x10;
        iVar17 = iVar17 + (uint)*puVar9;
        iVar19 = iVar19 + (uint)puVar9[2];
        iVar21 = iVar21 + (uint)puVar9[4];
        iVar23 = iVar23 + (uint)puVar9[6];
      } while (lVar15 != 0x1e0);
      iVar22 = 0;
      iVar24 = 0;
      iVar18 = (uint)s->dyn_ltree[1].fc.freq + (uint)s->dyn_ltree[0].fc.freq +
               (uint)s->dyn_ltree[2].fc.freq + (uint)s->dyn_ltree[3].fc.freq +
               (uint)s->dyn_ltree[4].fc.freq + (uint)s->dyn_ltree[5].fc.freq +
               (uint)s->dyn_ltree[6].fc.freq;
      iVar25 = 0;
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar20 = 0;
      lVar15 = 0x2cc;
      do {
        puVar9 = (ushort *)((long)&s->strm + lVar15);
        lVar15 = lVar15 + 0x20;
        iVar18 = iVar18 + (uint)puVar9[-8];
        iVar20 = iVar20 + (uint)puVar9[-6];
        iVar22 = iVar22 + (uint)puVar9[-4];
        iVar24 = iVar24 + (uint)puVar9[-2];
        iVar25 = iVar25 + (uint)*puVar9;
        iVar26 = iVar26 + (uint)puVar9[2];
        iVar27 = iVar27 + (uint)puVar9[4];
        iVar28 = iVar28 + (uint)puVar9[6];
      } while (lVar15 != 0x4ac);
      s->data_type = iVar25 + iVar18 + iVar26 + iVar20 + iVar27 + iVar22 + iVar28 + iVar24 +
                     (uint)s->dyn_ltree[0xf8].fc.freq + (uint)s->dyn_ltree[0xf9].fc.freq +
                     (uint)s->dyn_ltree[0xfa].fc.freq + (uint)s->dyn_ltree[0xfb].fc.freq +
                     (uint)s->dyn_ltree[0xfc].fc.freq + (uint)s->dyn_ltree[0xfd].fc.freq +
                     (uint)s->dyn_ltree[0xfe].fc.freq + (uint)s->dyn_ltree[0xff].fc.freq <=
                     iVar17 + iVar19 + iVar21 + iVar23 + (uint)s->dyn_ltree[0x7f].fc.freq >> 2;
    }
    build_tree(s,&s->l_desc);
    build_tree(s,&s->d_desc);
                    /* Begin: inline int build_bl_tree(deflate_state * s)
                       Unresolved local var: int max_blindex@[???] */
    lVar12 = (long)(s->l_desc).max_code;
                    /* Begin: inline void scan_tree(deflate_state * s, ct_data * tree, int max_code)
                       Unresolved local var: int prevlen@[???]
                       Unresolved local var: int nextlen@[???]
                       Unresolved local var: int min_count@[???]
                       Unresolved local var: int max_count@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int n@[???] */
    uVar4 = s->dyn_ltree[0].dl.dad;
    lVar15 = 0;
    pcVar1 = s->bl_tree + 0x10;
    iVar17 = 0x8a;
    if (uVar4 != 0) {
      iVar17 = 7;
    }
    s->dyn_ltree[lVar12 + 1].dl.dad = 0xffff;
    iVar19 = 3;
    if (uVar4 != 0) {
      iVar19 = 4;
    }
    uVar10 = 0xffffffff;
    do {
      uVar14 = (ulong)uVar4;
      lVar8 = lVar15 << 0x20;
      lVar15 = (long)(int)lVar15;
      puVar9 = (ushort *)((long)&s->dyn_ltree[1].dl + (lVar8 >> 0x1e));
      iVar21 = 0;
      do {
        iVar23 = iVar21;
        if (lVar12 < lVar15) {
                    /* Begin: inline void scan_tree(deflate_state * s, ct_data * tree, int max_code)
                       Unresolved local var: int nextlen@[???]
                       Unresolved local var: int prevlen@[???]
                       Unresolved local var: int min_count@[???]
                       Unresolved local var: int max_count@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int n@[???] */
          uVar4 = s->dyn_dtree[0].dl.dad;
          lVar12 = (long)(s->d_desc).max_code;
          lVar15 = 0;
          iVar17 = 3;
          iVar19 = 0x8a;
          if (uVar4 != 0) {
            iVar19 = 7;
            iVar17 = 4;
          }
          s->dyn_dtree[lVar12 + 1].dl.dad = 0xffff;
          uVar10 = 0xffffffff;
          goto LAB_003b529c;
        }
        uVar5 = *puVar9;
        iVar21 = iVar23 + 1;
        lVar15 = lVar15 + 1;
        uVar13 = (uint)uVar4;
        uVar7 = (uint)uVar5;
      } while ((iVar21 < iVar17) && (puVar9 = puVar9 + 2, uVar13 == uVar7));
      if (iVar21 < iVar19) {
        s->bl_tree[uVar14].fc.freq = s->bl_tree[uVar14].fc.freq + (short)iVar21;
      }
      else {
        if (uVar13 == 0) {
          pcVar16 = s->bl_tree + 0x11;
          if (9 < iVar23) {
            pcVar16 = s->bl_tree + 0x12;
          }
        }
        else {
          pcVar16 = pcVar1;
          if (uVar13 != (uint)uVar10) {
            s->bl_tree[uVar14].fc.freq = s->bl_tree[uVar14].fc.freq + 1;
          }
        }
        (pcVar16->fc).freq = (pcVar16->fc).freq + 1;
      }
      iVar21 = 6;
      if (uVar13 != uVar7) {
        iVar21 = 7;
      }
      iVar19 = 3;
      if (uVar13 != uVar7 && uVar7 != 0) {
        iVar19 = 4;
      }
      uVar10 = uVar14;
      iVar17 = 0x8a;
      uVar4 = uVar5;
      if (uVar7 != 0) {
        iVar17 = iVar21;
      }
    } while( true );
  }
  uVar10 = stored_len + 5;
  iVar17 = 0;
  uVar14 = uVar10;
joined_r0x003b5424:
  if ((buf == (charf *)0x0) || (uVar14 < stored_len + 4)) {
    uVar7 = s->bi_valid;
    if (uVar10 == uVar14) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int val@[???] */
      uVar13 = eof + 2U << (ulong)(uVar7 & 0x1f) | (uint)s->bi_buf;
      s->bi_buf = (ush)uVar13;
      if ((int)uVar7 < 0xe) {
        iVar17 = uVar7 + 3;
      }
      else {
        iVar17 = s->pending;
        s->pending = iVar17 + 1;
        s->pending_buf[iVar17] = (Bytef)uVar13;
        iVar17 = s->pending;
        BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
        s->pending = iVar17 + 1;
        s->pending_buf[iVar17] = BVar3;
        s->bi_buf = (ush)((eof + 2U & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f));
        iVar17 = s->bi_valid + -0xd;
      }
      s->bi_valid = iVar17;
      tree = static_ltree;
      tree_00 = static_dtree;
    }
    else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int val@[???] */
      uVar13 = eof + 4U << (ulong)(uVar7 & 0x1f) | (uint)s->bi_buf;
      s->bi_buf = (ush)uVar13;
      if ((int)uVar7 < 0xe) {
        uVar7 = uVar7 + 3;
      }
      else {
        iVar19 = s->pending;
        s->pending = iVar19 + 1;
        s->pending_buf[iVar19] = (Bytef)uVar13;
        iVar19 = s->pending;
        BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
        s->pending = iVar19 + 1;
        s->pending_buf[iVar19] = BVar3;
        uVar13 = (eof + 4U & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
        s->bi_buf = (ush)uVar13;
        uVar7 = s->bi_valid - 0xd;
      }
      iVar19 = (s->l_desc).max_code;
      max_code = (s->d_desc).max_code;
                    /* Begin: inline void send_all_trees(deflate_state * s, int lcodes, int dcodes,
                       int blcodes)
                       Unresolved local var: int rank@[???]
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: int val@[???] */
      uVar6 = iVar19 - 0x100;
      uVar13 = uVar6 << (ulong)(uVar7 & 0x1f) | uVar13 & 0xffff;
      s->bi_valid = uVar7;
      s->bi_buf = (ush)uVar13;
      if ((int)uVar7 < 0xc) {
        uVar7 = uVar7 + 5;
      }
      else {
        iVar21 = s->pending;
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = (Bytef)uVar13;
        iVar21 = s->pending;
        BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = BVar3;
        uVar13 = (uVar6 & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
        s->bi_buf = (ush)uVar13;
        uVar7 = s->bi_valid - 0xb;
      }
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_4_1_0 - Disjoint
                       Unresolved local var: int val@[???] */
      uVar13 = max_code << (ulong)(uVar7 & 0x1f) | uVar13 & 0xffff;
      s->bi_valid = uVar7;
      s->bi_buf = (ush)uVar13;
      if ((int)uVar7 < 0xc) {
        uVar7 = uVar7 + 5;
      }
      else {
        iVar21 = s->pending;
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = (Bytef)uVar13;
        iVar21 = s->pending;
        BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = BVar3;
        uVar13 = (max_code & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
        s->bi_buf = (ush)uVar13;
        uVar7 = s->bi_valid - 0xb;
      }
                    /* Begin: lexical_block_4_2 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_4_2_0 - Disjoint
                       Unresolved local var: int val@[???] */
      uVar13 = iVar17 - 3U << (ulong)(uVar7 & 0x1f) | uVar13 & 0xffff;
      s->bi_valid = uVar7;
      s->bi_buf = (ush)uVar13;
      if ((int)uVar7 < 0xd) {
        uVar7 = uVar7 + 4;
      }
      else {
        iVar21 = s->pending;
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = (Bytef)uVar13;
        iVar21 = s->pending;
        BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
        s->pending = iVar21 + 1;
        s->pending_buf[iVar21] = BVar3;
        uVar13 = (iVar17 - 3U & 0xffff) >> (ulong)(0x10U - s->bi_valid & 0x1f);
        s->bi_buf = (ush)uVar13;
        uVar7 = s->bi_valid - 0xc;
      }
      uVar10 = (ulong)(iVar17 + 1);
      puVar11 = "\x10\x11\x12";
      s->bi_valid = uVar7;
      do {
                    /* Begin: lexical_block_4_3 - Disjoint
                       Unresolved local var: int len@[???]
                       Begin: lexical_block_4_3_0 - Disjoint
                       Unresolved local var: int val@[???] */
        uVar4 = s->bl_tree[*puVar11].dl.dad;
        uVar13 = (uint)uVar4 << (ulong)(uVar7 & 0x1f) | uVar13 & 0xffff;
        s->bi_buf = (ush)uVar13;
        if ((int)uVar7 < 0xe) {
          uVar7 = uVar7 + 3;
        }
        else {
          iVar17 = s->pending;
          s->pending = iVar17 + 1;
          s->pending_buf[iVar17] = (Bytef)uVar13;
          iVar17 = s->pending;
          BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
          s->pending = iVar17 + 1;
          s->pending_buf[iVar17] = BVar3;
          uVar4 = uVar4 >> (ulong)(0x10U - s->bi_valid & 0x1f);
          uVar13 = (uint)uVar4;
          s->bi_buf = uVar4;
          uVar7 = s->bi_valid - 0xd;
        }
        uVar10 = uVar10 - 1;
        puVar11 = puVar11 + 1;
        s->bi_valid = uVar7;
      } while (uVar10 != 0);
      tree = s->dyn_ltree;
      send_tree(s,tree,iVar19);
      tree_00 = s->dyn_dtree;
      send_tree(s,tree_00,max_code);
    }
    compress_block(s,tree,tree_00);
  }
  else {
    _tr_stored_block(s,buf,stored_len,eof);
  }
  init_block(s);
  if (eof == 0) {
    return;
  }
                    /* Begin: inline void bi_windup(deflate_state * s) */
  if (s->bi_valid < 9) {
    if (s->bi_valid < 1) goto LAB_003b57f4;
    BVar3 = (Bytef)s->bi_buf;
  }
  else {
    iVar17 = s->pending;
    s->pending = iVar17 + 1;
    s->pending_buf[iVar17] = (Bytef)s->bi_buf;
    BVar3 = *(Bytef *)((long)&s->bi_buf + 1);
  }
  iVar17 = s->pending;
  s->pending = iVar17 + 1;
  s->pending_buf[iVar17] = BVar3;
LAB_003b57f4:
  s->bi_buf = 0;
  s->bi_valid = 0;
  return;
LAB_003b529c:
  uVar14 = (ulong)uVar4;
  lVar8 = lVar15 << 0x20;
  lVar15 = (long)(int)lVar15;
  puVar9 = (ushort *)((long)&s->dyn_dtree[1].dl + (lVar8 >> 0x1e));
  iVar21 = 0;
  do {
    iVar23 = iVar21;
    if (lVar12 < lVar15) {
      build_tree(s,&s->bl_desc);
      if (s->bl_tree[0xf].dl.dad == 0) {
        if (s->bl_tree[1].dl.dad == 0) {
          if (s->bl_tree[0xe].dl.dad == 0) {
            if (s->bl_tree[2].dl.dad == 0) {
              if (s->bl_tree[0xd].dl.dad == 0) {
                if (s->bl_tree[3].dl.dad == 0) {
                  if (s->bl_tree[0xc].dl.dad == 0) {
                    if (s->bl_tree[4].dl.dad == 0) {
                      if (s->bl_tree[0xb].dl.dad == 0) {
                        if (s->bl_tree[5].dl.dad == 0) {
                          if (s->bl_tree[10].dl.dad == 0) {
                            if (s->bl_tree[6].dl.dad == 0) {
                              if (s->bl_tree[9].dl.dad == 0) {
                                if (s->bl_tree[7].dl.dad == 0) {
                                  if (s->bl_tree[8].dl.dad == 0) {
                                    iVar17 = 2;
                                    if (s->bl_tree[0].dl.dad != 0) {
                                      iVar17 = 3;
                                    }
                                  }
                                  else {
                                    iVar17 = 4;
                                  }
                                }
                                else {
                                  iVar17 = 5;
                                }
                              }
                              else {
                                iVar17 = 6;
                              }
                            }
                            else {
                              iVar17 = 7;
                            }
                          }
                          else {
                            iVar17 = 8;
                          }
                        }
                        else {
                          iVar17 = 9;
                        }
                      }
                      else {
                        iVar17 = 10;
                      }
                    }
                    else {
                      iVar17 = 0xb;
                    }
                  }
                  else {
                    iVar17 = 0xc;
                  }
                }
                else {
                  iVar17 = 0xd;
                }
              }
              else {
                iVar17 = 0xe;
              }
            }
            else {
              iVar17 = 0xf;
            }
          }
          else {
            iVar17 = 0x10;
          }
        }
        else {
          iVar17 = 0x11;
        }
      }
      else {
        iVar17 = 0x12;
      }
      uVar2 = s->opt_len + (ulong)(iVar17 * 3 + 0x11);
      s->opt_len = uVar2;
      uVar14 = uVar2 + 10 >> 3;
      uVar10 = s->static_len + 10 >> 3;
      if (uVar10 <= uVar14) {
        uVar14 = uVar10;
      }
      goto joined_r0x003b5424;
    }
    uVar5 = *puVar9;
    iVar21 = iVar23 + 1;
    lVar15 = lVar15 + 1;
    uVar13 = (uint)uVar4;
    uVar7 = (uint)uVar5;
  } while ((iVar21 < iVar19) && (puVar9 = puVar9 + 2, uVar13 == uVar7));
  if (iVar21 < iVar17) {
    s->bl_tree[uVar14].fc.freq = s->bl_tree[uVar14].fc.freq + (short)iVar21;
  }
  else {
    if (uVar13 == 0) {
      pcVar16 = s->bl_tree + 0x11;
      if (9 < iVar23) {
        pcVar16 = s->bl_tree + 0x12;
      }
    }
    else {
      pcVar16 = pcVar1;
      if (uVar13 != (uint)uVar10) {
        s->bl_tree[uVar14].fc.freq = s->bl_tree[uVar14].fc.freq + 1;
      }
    }
    (pcVar16->fc).freq = (pcVar16->fc).freq + 1;
  }
  iVar21 = 6;
  if (uVar13 != uVar7) {
    iVar21 = 7;
  }
  iVar17 = 3;
  if (uVar13 != uVar7 && uVar7 != 0) {
    iVar17 = 4;
  }
  uVar10 = uVar14;
  iVar19 = 0x8a;
  uVar4 = uVar5;
  if (uVar7 != 0) {
    iVar19 = iVar21;
  }
  goto LAB_003b529c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b4fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b4fc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x3b4fc0` | **CBRANCH** | `` | `(ram, 0x3b52f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b4fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3b4fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b4fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 7 | `0x3b4fcc` | **CBRANCH** | `` | `(ram, 0x3b50c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b4fd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8)` | Load value from memory address |
| 9 | `0x3b4fd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b4fd0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b4fd0` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b4fd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8)` | Load value from memory address |
| 13 | `0x3b4fd4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b4fd4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b4fd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3b4fd4` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b4fd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e54, 8)` | Load value from memory address |
| 18 | `0x3b4fd8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b4fd8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b4fd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3b4fd8` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b4fdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8)` | Load value from memory address |
| 23 | `0x3b4fdc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b4fdc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b4fdc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3b4fdc` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b4fe0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e64, 8)` | Load value from memory address |
| 28 | `0x3b4fe0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b4fe0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b4fe0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3b4fe0` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b4fe4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8)` | Load value from memory address |
| 33 | `0x3b4fe4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b4fe4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b4fe4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000232, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3b4fe4` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b4fe8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8)` | Load value from memory address |
| 38 | `0x3b4fe8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b4fe8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b4fe8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3b4fe8` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b4fec` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3b4ff4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x3b4ff4` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3b4ff4` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x3b4ff4` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3b4ff8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3b4ff8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3b4ff8` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3b4ff8` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3b4ff8` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b4ff8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b4ff8` | **PTRADD** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3b4ff8` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b4ff8` | **INT_ADD** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (register, 0x4078, 8)` | Integer addition |
| 56 | `0x3b4ff8` | **CAST** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000a8d, 8)` | Type cast without changing bit representation |
| 57 | `0x3b4ff8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 58 | `0x3b4ffc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 59 | `0x3b4ffc` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 60 | `0x3b4ffc` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 61 | `0x3b4ffc` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 62 | `0x3b4ffc` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3b4ffc` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b4ffc` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3b5000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Integer addition |
| 66 | `0x3b5004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1e0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3b5008` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5024, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3b5008` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5026, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3b5008` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000017a, 4)` | Integer addition |
| 70 | `0x3b5008` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x1000017e, 4)` | Integer addition |
| 71 | `0x3b5008` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x4808, 4)` | Integer addition |
| 72 | `0x3b5008` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x480c, 4)` | Integer addition |
| 73 | `0x3b5008` | **INT_ZEXT** | `(unique, 0x1000017e, 4)` | `(register, 0x5022, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3b5008` | **INT_ZEXT** | `(unique, 0x1000017a, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3b500c` | **CBRANCH** | `` | `(ram, 0x3b4ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3b5010` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e8c, 8)` | Load value from memory address |
| 77 | `0x3b5010` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b5010` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b5010` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029a, 8), (const, 0x7f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3b5010` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b5014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer addition |
| 82 | `0x3b5014` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3b5014` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3b5018` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 85 | `0x3b5018` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3b501c` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 87 | `0x3b501c` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 88 | `0x3b501c` | **INT_ADD** | `(register, 0x5040, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 89 | `0x3b5020` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 90 | `0x3b5020` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3b5028` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 92 | `0x3b5028` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x3b502c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x5040, 4), (register, 0x4078, 4)` | Integer addition |
| 94 | `0x3b502c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3b5030` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 96 | `0x3b5030` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3b5034` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x3b5034` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x3b5038` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x3b503c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 101 | `0x3b503c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3b5040` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x3b5040` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3b5040` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x3b5040` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x3b5044` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x3b5048` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2cc, 8)` | Direct copy/assignment of a value |
| 108 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3b504c` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3b504c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b504c` | **INT_ADD** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10000e94, 8), (register, 0x4048, 8)` | Integer addition |
| 119 | `0x3b504c` | **CAST** | `(unique, 0x10000e94, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 120 | `0x3b504c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e9c, 8)` | Type cast without changing bit representation |
| 121 | `0x3b5050` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3b5054` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 123 | `0x3b5054` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 124 | `0x3b5054` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x3b5054` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 126 | `0x3b5054` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3b5054` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3b5054` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3b5058` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 130 | `0x3b5058` | **LOAD** | `(register, 0x5082, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 131 | `0x3b5058` | **LOAD** | `(register, 0x5084, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 132 | `0x3b5058` | **LOAD** | `(register, 0x5086, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 133 | `0x3b5058` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3b5058` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3b5058` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3b505c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 137 | `0x3b5060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4ac, 8)` | Integer inequality comparison (!=) |
| 138 | `0x3b5064` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000007c, 4)` | Integer addition |
| 139 | `0x3b5064` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000080, 4)` | Integer addition |
| 140 | `0x3b5064` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (unique, 0x10000084, 4)` | Integer addition |
| 141 | `0x3b5064` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (unique, 0x10000088, 4)` | Integer addition |
| 142 | `0x3b5064` | **INT_ZEXT** | `(unique, 0x10000080, 4)` | `(register, 0x5042, 2)` | Zero-extend integer to a larger bit-width |
| 143 | `0x3b5064` | **INT_ZEXT** | `(unique, 0x10000088, 4)` | `(register, 0x5046, 2)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3b5064` | **INT_ZEXT** | `(unique, 0x1000007c, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x3b5064` | **INT_ZEXT** | `(unique, 0x10000084, 4)` | `(register, 0x5044, 2)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3b5068` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x3b5068` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x3b5068` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3b5068` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3b5068` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Integer addition |
| 151 | `0x3b5068` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Integer addition |
| 152 | `0x3b5068` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x4808, 4)` | Integer addition |
| 153 | `0x3b5068` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x480c, 4)` | Integer addition |
| 154 | `0x3b506c` | **CBRANCH** | `` | `(ram, 0x3b504c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3b5070` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ea4, 8)` | Load value from memory address |
| 156 | `0x3b5070` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b5070` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3b5070` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fa, 8), (const, 0xf8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3b5070` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b5074` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer addition |
| 161 | `0x3b5074` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Integer addition |
| 162 | `0x3b5074` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Integer addition |
| 163 | `0x3b5074` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Integer addition |
| 164 | `0x3b5078` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000eac, 8)` | Load value from memory address |
| 165 | `0x3b5078` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b5078` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b5078` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000312, 8), (const, 0xf9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3b5078` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b507c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000eb4, 8)` | Load value from memory address |
| 170 | `0x3b507c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b507c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3b507c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032a, 8), (const, 0xfa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3b507c` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b5080` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 175 | `0x3b5080` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 176 | `0x3b5080` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 177 | `0x3b5084` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ebc, 8)` | Load value from memory address |
| 178 | `0x3b5084` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b5084` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b5084` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000342, 8), (const, 0xfb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3b5084` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x3b508c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x5000, 4), (register, 0x4048, 4)` | Integer addition |
| 183 | `0x3b508c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3b5090` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ec4, 8)` | Load value from memory address |
| 185 | `0x3b5090` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b5090` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b5090` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035a, 8), (const, 0xfc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3b5090` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x3b5094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 190 | `0x3b5094` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3b5098` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ecc, 8)` | Load value from memory address |
| 192 | `0x3b5098` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b5098` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b5098` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000372, 8), (const, 0xfd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3b5098` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b509c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 197 | `0x3b509c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3b50a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ed4, 8)` | Load value from memory address |
| 199 | `0x3b50a0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b50a0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3b50a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038a, 8), (const, 0xfe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3b50a0` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x3b50a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 204 | `0x3b50a4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3b50a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 206 | `0x3b50a8` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b50a8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3b50a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a2, 8), (const, 0xff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3b50a8` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b50ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 211 | `0x3b50ac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 212 | `0x3b50b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 213 | `0x3b50b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x3b50b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 215 | `0x3b50b4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 216 | `0x3b50b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 217 | `0x3b50b8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 218 | `0x3b50c0` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 219 | `0x3b50c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5200, 1)` | Store value to memory address |
| 220 | `0x3b50c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3b50c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3b50d0` | **CALL** | `` | `(ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 223 | `0x3b50d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b50dc` | **CALL** | `` | `(ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x3b50e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3b50e0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x3b50e0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3b50e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b50e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ee4, 8)` | Load value from memory address |
| 230 | `0x3b50e4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 231 | `0x3b50e4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b50e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b50e4` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b50f0` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 235 | `0x3b50fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 236 | `0x3b5100` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x3b5104` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b5104` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003fa, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3b5108` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b5108` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000040a, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3b510c` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b510c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000041a, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3b5114` | **COPY** | `(register, 0x4090, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 244 | `0x3b5118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3b5118` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 246 | `0x3b5118` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d50, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3b5118` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 248 | `0x3b5118` | **COPY** | `(unique, 0x10000d50, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 249 | `0x3b511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eec, 8), (const, 0xffff, 2)` | Store value to memory address |
| 250 | `0x3b511c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3b511c` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 252 | `0x3b511c` | **PTRADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x1000043a, 8), (unique, 0x10000b0d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3b511c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b15, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3b511c` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x3b5120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3b5120` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 257 | `0x3b5120` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000d4c, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3b5120` | **COPY** | `(unique, 0x10000d4c, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 259 | `0x3b5124` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 260 | `0x3b5128` | **BRANCH** | `` | `(ram, 0x3b51a8, 1)` | Unconditional jump to target address |
| 261 | `0x3b5128` | **COPY** | `(unique, 0x10000dac, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 262 | `0x3b5128` | **COPY** | `(unique, 0x10000de4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 263 | `0x3b5128` | **COPY** | `(unique, 0x10000e14, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 264 | `0x3b5130` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 265 | `0x3b5130` | **CBRANCH** | `` | `(ram, 0x3b5148, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3b5138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ff4, 8)` | Load value from memory address |
| 267 | `0x3b5138` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3b5138` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000472, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3b5138` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3b5138` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000cfa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b513c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000184, 2)` | Integer addition |
| 272 | `0x3b5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ffc, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 273 | `0x3b5140` | **SUBPIECE** | `(unique, 0x10000184, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x3b5140` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b5140` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048a, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3b5140` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3b5140` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b5144` | **BRANCH** | `` | `(ram, 0x3b5188, 1)` | Unconditional jump to target address |
| 279 | `0x3b5148` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x3b5148` | **CBRANCH** | `` | `(ram, 0x3b5170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3b514c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4090, 4)` | Integer inequality comparison (!=) |
| 282 | `0x3b514c` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x3b5154` | **CBRANCH** | `` | `(ram, 0x3b517c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3b5154` | **COPY** | `(unique, 0x10000dc4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 285 | `0x3b515c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fd4, 8)` | Load value from memory address |
| 286 | `0x3b515c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b515c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c2, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3b515c` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3b515c` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000d0a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x3b5160` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 291 | `0x3b5164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 292 | `0x3b5164` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3b5164` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004da, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3b5164` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3b5164` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000d12, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x3b516c` | **BRANCH** | `` | `(ram, 0x3b517c, 1)` | Unconditional jump to target address |
| 297 | `0x3b5178` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x9, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 298 | `0x3b5178` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3b5178` | **COPY** | `(unique, 0x10000dd4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 300 | `0x3b5178` | **COPY** | `(unique, 0x10000ddc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 301 | `0x3b517c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fe4, 8)` | Load value from memory address |
| 302 | `0x3b517c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000dc4, 8), (unique, 0x10000dc4, 8), (unique, 0x10000dd4...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3b517c` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3b517c` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x3b5180` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 306 | `0x3b5184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fec, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 307 | `0x3b5184` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3b5184` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x3b5188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 310 | `0x3b518c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3b518c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 312 | `0x3b518c` | **COPY** | `(unique, 0x10000e28, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 313 | `0x3b5190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x3b5194` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3b5194` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 316 | `0x3b5194` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000d44, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3b5194` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x10000e28, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3b5194` | **BOOL_AND** | `(unique, 0x100001a1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 319 | `0x3b5194` | **COPY** | `(unique, 0x10000d44, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 320 | `0x3b5198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 321 | `0x3b519c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3b519c` | **COPY** | `(unique, 0x10000db4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 323 | `0x3b519c` | **COPY** | `(unique, 0x10000de8, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 324 | `0x3b519c` | **COPY** | `(unique, 0x10000dec, 4)` | `(unique, 0x10000196, 4)` | Direct copy/assignment of a value |
| 325 | `0x3b519c` | **COPY** | `(unique, 0x10000e16, 2)` | `(unique, 0x4a700, 2)` | Direct copy/assignment of a value |
| 326 | `0x3b51a8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Left bit shift |
| 327 | `0x3b51a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3b51a8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000dac, 8), (unique, 0x10000db4, 8), (unique, 0x10000db4...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3b51a8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000de4, 4), (unique, 0x10000de8, 4), (unique, 0x10000dec...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3b51a8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3b51a8` | **MULTIEQUAL** | `(unique, 0x10000176, 2)` | `(unique, 0x10000e14, 2), (unique, 0x10000e16, 2), (unique, 0x10000e16...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3b51ac` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x3b51b0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 334 | `0x3b51b0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x3b51b4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 336 | `0x3b51b4` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3b51b4` | **PTRADD** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3b51b4` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000b4d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3b51b4` | **INT_ADD** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000ef4, 8), (unique, 0x8c00, 8)` | Integer addition |
| 340 | `0x3b51b4` | **COPY** | `(unique, 0x10000d64, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 341 | `0x3b51b4` | **COPY** | `(unique, 0x10000df0, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 342 | `0x3b51b4` | **CAST** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 343 | `0x3b51b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000efc, 8)` | Type cast without changing bit representation |
| 344 | `0x3b51b8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000d64, 8), (unique, 0x10000d6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3b51b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3b51b8` | **MULTIEQUAL** | `(unique, 0x10000df8, 4)` | `(unique, 0x10000df0, 4), (unique, 0x10000df4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3b51b8` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x10000df8, 4)` | Direct copy/assignment of a value |
| 348 | `0x3b51bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 349 | `0x3b51bc` | **CBRANCH** | `` | `(ram, 0x3b51e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3b51c0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 351 | `0x3b51c0` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3b51c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 353 | `0x3b51cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 354 | `0x3b51d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 355 | `0x3b51d0` | **CBRANCH** | `` | `(ram, 0x3b512c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3b51d0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x3b51d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3b51d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 359 | `0x3b51d8` | **CBRANCH** | `` | `(ram, 0x3b51b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3b51d8` | **COPY** | `(unique, 0x10000d6c, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 361 | `0x3b51d8` | **COPY** | `(unique, 0x10000df4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 362 | `0x3b51e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f04, 8)` | Load value from memory address |
| 363 | `0x3b51e0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000178, 2)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3b51e0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3b51e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000051a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3b51e0` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x3b51e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x3b51e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x3b51e4` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3b51e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b51f0` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 372 | `0x3b51f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 373 | `0x3b51f8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 374 | `0x3b5204` | **COPY** | `(register, 0x4090, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 375 | `0x3b520c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x3b520c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 377 | `0x3b520c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 378 | `0x3b520c` | **COPY** | `(unique, 0x10000d48, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 379 | `0x3b520c` | **COPY** | `(unique, 0x10000e20, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 380 | `0x3b5210` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 381 | `0x3b5210` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000d48, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3b5210` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000e20, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3b5214` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 384 | `0x3b5218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 385 | `0x3b5218` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3b5218` | **INT_ADD** | `(unique, 0x10000b75, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 387 | `0x3b5218` | **PTRADD** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000552, 8), (unique, 0x10000b75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3b5218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3b5218` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x3b521c` | **BRANCH** | `` | `(ram, 0x3b529c, 1)` | Unconditional jump to target address |
| 391 | `0x3b521c` | **COPY** | `(unique, 0x10000d74, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 392 | `0x3b521c` | **COPY** | `(unique, 0x10000dfc, 4)` | `(unique, 0x1000018e, 4)` | Direct copy/assignment of a value |
| 393 | `0x3b521c` | **COPY** | `(unique, 0x10000e1a, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 394 | `0x3b5224` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 395 | `0x3b5224` | **CBRANCH** | `` | `(ram, 0x3b523c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3b522c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fc4, 8)` | Load value from memory address |
| 397 | `0x3b522c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3b522c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000058a, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x3b522c` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b522c` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000d1a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b5230` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000188, 2)` | Integer addition |
| 402 | `0x3b5234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 403 | `0x3b5234` | **SUBPIECE** | `(unique, 0x10000188, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x3b5234` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3b5234` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a2, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x3b5234` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3b5234` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000d22, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x3b5238` | **BRANCH** | `` | `(ram, 0x3b527c, 1)` | Unconditional jump to target address |
| 409 | `0x3b523c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 410 | `0x3b523c` | **CBRANCH** | `` | `(ram, 0x3b5264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 411 | `0x3b5240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4090, 4)` | Integer inequality comparison (!=) |
| 412 | `0x3b5240` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x3b5248` | **CBRANCH** | `` | `(ram, 0x3b5270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x3b5248` | **COPY** | `(unique, 0x10000d8c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 415 | `0x3b5250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8)` | Load value from memory address |
| 416 | `0x3b5250` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3b5250` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005da, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3b5250` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3b5250` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000d2a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x3b5254` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 421 | `0x3b5258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fac, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 422 | `0x3b5258` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x3b5258` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f2, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3b5258` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3b5258` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000d32, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x3b5260` | **BRANCH** | `` | `(ram, 0x3b5270, 1)` | Unconditional jump to target address |
| 427 | `0x3b526c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x9, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 428 | `0x3b526c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3b526c` | **COPY** | `(unique, 0x10000d9c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 430 | `0x3b526c` | **COPY** | `(unique, 0x10000da4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 431 | `0x3b5270` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fb4, 8)` | Load value from memory address |
| 432 | `0x3b5270` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000d8c, 8), (unique, 0x10000d8c, 8), (unique, 0x10000d9c...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3b5270` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3b5270` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x3b5274` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 436 | `0x3b5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbc, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 437 | `0x3b5278` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3b5278` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x3b527c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 440 | `0x3b5280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x3b5280` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 442 | `0x3b5280` | **COPY** | `(unique, 0x10000e24, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 443 | `0x3b5284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x3b5288` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 445 | `0x3b5288` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 446 | `0x3b5288` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000d40, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3b5288` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(unique, 0x10000e24, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3b5288` | **BOOL_AND** | `(unique, 0x100001a9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 449 | `0x3b5288` | **COPY** | `(unique, 0x10000d40, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 450 | `0x3b528c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 451 | `0x3b5290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x3b5290` | **COPY** | `(unique, 0x10000d7c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 453 | `0x3b5290` | **COPY** | `(unique, 0x10000e00, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 454 | `0x3b5290` | **COPY** | `(unique, 0x10000e04, 4)` | `(unique, 0x10000192, 4)` | Direct copy/assignment of a value |
| 455 | `0x3b5290` | **COPY** | `(unique, 0x10000e1c, 2)` | `(unique, 0x4a700, 2)` | Direct copy/assignment of a value |
| 456 | `0x3b529c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Left bit shift |
| 457 | `0x3b529c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3b529c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000d74, 8), (unique, 0x10000d7c, 8), (unique, 0x10000d7c...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3b529c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000dfc, 4), (unique, 0x10000e00, 4), (unique, 0x10000e04...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3b529c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3b529c` | **MULTIEQUAL** | `(unique, 0x10000178, 2)` | `(unique, 0x10000e1a, 2), (unique, 0x10000e1c, 2), (unique, 0x10000e1c...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3b52a0` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 463 | `0x3b52a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 464 | `0x3b52a4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 465 | `0x3b52a8` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 466 | `0x3b52a8` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3b52a8` | **PTRADD** | `(unique, 0x10000bb5, 8)` | `(unique, 0x1000061a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3b52a8` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bb5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3b52a8` | **INT_ADD** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000f14, 8), (unique, 0x8c00, 8)` | Integer addition |
| 470 | `0x3b52a8` | **COPY** | `(unique, 0x10000d54, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 471 | `0x3b52a8` | **COPY** | `(unique, 0x10000e08, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 472 | `0x3b52a8` | **CAST** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000bbd, 8)` | Type cast without changing bit representation |
| 473 | `0x3b52a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f1c, 8)` | Type cast without changing bit representation |
| 474 | `0x3b52ac` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000d54, 8), (unique, 0x10000d5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3b52ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3b52ac` | **MULTIEQUAL** | `(unique, 0x10000e10, 4)` | `(unique, 0x10000e08, 4), (unique, 0x10000e0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3b52ac` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x10000e10, 4)` | Direct copy/assignment of a value |
| 478 | `0x3b52b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 479 | `0x3b52b0` | **CBRANCH** | `` | `(ram, 0x3b52d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 480 | `0x3b52b4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 481 | `0x3b52b4` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3b52b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 483 | `0x3b52c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 484 | `0x3b52c4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 485 | `0x3b52c4` | **CBRANCH** | `` | `(ram, 0x3b5220, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3b52c4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000178, 2)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3b52c4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 488 | `0x3b52c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 489 | `0x3b52cc` | **CBRANCH** | `` | `(ram, 0x3b52ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3b52cc` | **COPY** | `(unique, 0x10000d5c, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 491 | `0x3b52cc` | **COPY** | `(unique, 0x10000e0c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 492 | `0x3b52d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3b52dc` | **CALL** | `` | `(ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 494 | `0x3b52e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8)` | Load value from memory address |
| 495 | `0x3b52e0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x3b52e0` | **PTRADD** | `(unique, 0x10000bcd, 8)` | `(unique, 0x1000063a, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3b52e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bcd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3b52e0` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x3b52e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 500 | `0x3b52e4` | **CBRANCH** | `` | `(ram, 0x3b5304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3b52e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 502 | `0x3b52ec` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 503 | `0x3b52f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x5, 8)` | Integer addition |
| 504 | `0x3b52f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x3b52fc` | **COPY** | `(unique, 0x10000e2c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 506 | `0x3b5304` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f2c, 8)` | Load value from memory address |
| 507 | `0x3b5304` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3b5304` | **PTRADD** | `(unique, 0x10000bdd, 8)` | `(unique, 0x1000064a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x3b5304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bdd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3b5304` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x3b5308` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 512 | `0x3b5308` | **CBRANCH** | `` | `(ram, 0x3b5314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x3b530c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 514 | `0x3b5310` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 515 | `0x3b5314` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8)` | Load value from memory address |
| 516 | `0x3b5314` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3b5314` | **PTRADD** | `(unique, 0x10000bed, 8)` | `(unique, 0x1000065a, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x3b5314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bed, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3b5314` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x3b5318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 521 | `0x3b5318` | **CBRANCH** | `` | `(ram, 0x3b5324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3b531c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 523 | `0x3b5320` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 524 | `0x3b5324` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8)` | Load value from memory address |
| 525 | `0x3b5324` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x3b5324` | **PTRADD** | `(unique, 0x10000bfd, 8)` | `(unique, 0x1000066a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3b5324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bfd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3b5324` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 529 | `0x3b5328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 530 | `0x3b5328` | **CBRANCH** | `` | `(ram, 0x3b5334, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 531 | `0x3b532c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 532 | `0x3b5330` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 533 | `0x3b5334` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 534 | `0x3b5334` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3b5334` | **PTRADD** | `(unique, 0x10000c0d, 8)` | `(unique, 0x1000067a, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3b5334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c0d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3b5334` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x3b5338` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 539 | `0x3b5338` | **CBRANCH** | `` | `(ram, 0x3b5344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x3b533c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 541 | `0x3b5340` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 542 | `0x3b5344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8)` | Load value from memory address |
| 543 | `0x3b5344` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3b5344` | **PTRADD** | `(unique, 0x10000c1d, 8)` | `(unique, 0x1000068a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x3b5344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c1d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3b5344` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x3b5348` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 548 | `0x3b5348` | **CBRANCH** | `` | `(ram, 0x3b5354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3b534c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 550 | `0x3b5350` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 551 | `0x3b5354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8)` | Load value from memory address |
| 552 | `0x3b5354` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x3b5354` | **PTRADD** | `(unique, 0x10000c2d, 8)` | `(unique, 0x1000069a, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3b5354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c2d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x3b5354` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0x3b5358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 557 | `0x3b5358` | **CBRANCH** | `` | `(ram, 0x3b5364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 558 | `0x3b535c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 559 | `0x3b5360` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 560 | `0x3b5364` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 561 | `0x3b5364` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3b5364` | **PTRADD** | `(unique, 0x10000c3d, 8)` | `(unique, 0x100006aa, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3b5364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c3d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3b5364` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 565 | `0x3b5368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 566 | `0x3b5368` | **CBRANCH** | `` | `(ram, 0x3b5374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 567 | `0x3b536c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 568 | `0x3b5370` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 569 | `0x3b5374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8)` | Load value from memory address |
| 570 | `0x3b5374` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x3b5374` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x100006ba, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3b5374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c4d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x3b5374` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 574 | `0x3b5378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 575 | `0x3b5378` | **CBRANCH** | `` | `(ram, 0x3b5384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 576 | `0x3b537c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 577 | `0x3b5380` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 578 | `0x3b5384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8)` | Load value from memory address |
| 579 | `0x3b5384` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3b5384` | **PTRADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x100006ca, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3b5384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c5d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3b5384` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x3b5388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 584 | `0x3b5388` | **CBRANCH** | `` | `(ram, 0x3b5394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 585 | `0x3b538c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 586 | `0x3b5390` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 587 | `0x3b5394` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8)` | Load value from memory address |
| 588 | `0x3b5394` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x3b5394` | **PTRADD** | `(unique, 0x10000c6d, 8)` | `(unique, 0x100006da, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x3b5394` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c6d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3b5394` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x3b5398` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 593 | `0x3b5398` | **CBRANCH** | `` | `(ram, 0x3b53a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x3b539c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 595 | `0x3b53a0` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 596 | `0x3b53a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f7c, 8)` | Load value from memory address |
| 597 | `0x3b53a4` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x3b53a4` | **PTRADD** | `(unique, 0x10000c7d, 8)` | `(unique, 0x100006ea, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3b53a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c7d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3b53a4` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x3b53a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 602 | `0x3b53a8` | **CBRANCH** | `` | `(ram, 0x3b53b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3b53ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 604 | `0x3b53b0` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 605 | `0x3b53b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f84, 8)` | Load value from memory address |
| 606 | `0x3b53b4` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3b53b4` | **PTRADD** | `(unique, 0x10000c8d, 8)` | `(unique, 0x100006fa, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3b53b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c8d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x3b53b4` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x3b53b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 611 | `0x3b53b8` | **CBRANCH** | `` | `(ram, 0x3b53c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 612 | `0x3b53bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 613 | `0x3b53c0` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 614 | `0x3b53c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8)` | Load value from memory address |
| 615 | `0x3b53c4` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3b53c4` | **PTRADD** | `(unique, 0x10000c9d, 8)` | `(unique, 0x1000070a, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x3b53c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c9d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3b53c4` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x3b53c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 620 | `0x3b53c8` | **CBRANCH** | `` | `(ram, 0x3b53d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3b53cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 622 | `0x3b53d0` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 623 | `0x3b53d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8)` | Load value from memory address |
| 624 | `0x3b53d4` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x3b53d4` | **PTRADD** | `(unique, 0x10000cad, 8)` | `(unique, 0x1000071a, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x3b53d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cad, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3b53d4` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x3b53d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 629 | `0x3b53d8` | **CBRANCH** | `` | `(ram, 0x3b53e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 630 | `0x3b53dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 631 | `0x3b53e0` | **BRANCH** | `` | `(ram, 0x3b53f4, 1)` | Unconditional jump to target address |
| 632 | `0x3b53e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8)` | Load value from memory address |
| 633 | `0x3b53e4` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x3b53e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x3b53e4` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x3b53e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 637 | `0x3b53f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x3b53f0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 639 | `0x3b53f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 640 | `0x3b53f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x3b53f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3b53f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x3b53f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x3b53f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3b53fc` | **INT_MULT** | `(unique, 0x1000018a, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer multiplication |
| 646 | `0x3b5400` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000018a, 4), (const, 0x11, 4)` | Integer addition |
| 647 | `0x3b5400` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 648 | `0x3b5404` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 649 | `0x3b5408` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer addition |
| 650 | `0x3b540c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 651 | `0x3b540c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x3b5410` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8)` | Integer addition |
| 653 | `0x3b5414` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 654 | `0x3b5418` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 655 | `0x3b5420` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 656 | `0x3b5420` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 657 | `0x3b5420` | **COPY** | `(unique, 0x10000e34, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 658 | `0x3b5420` | **COPY** | `(unique, 0x10000e3c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 659 | `0x3b5424` | **INT_EQUAL** | `(unique, 0x10000ced, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 660 | `0x3b5424` | **CBRANCH** | `` | `(ram, 0x3b544c, 1), (unique, 0x10000ced, 1)` | Conditional branch based on boolean condition |
| 661 | `0x3b5424` | **MULTIEQUAL** | `(unique, 0x10000ce5, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3b5424` | **MULTIEQUAL** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000e2c, 8), (unique, 0x10000e34, 8), (unique, 0x10000e3c...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3b5424` | **MULTIEQUAL** | `(unique, 0x10000cf6, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3b5428` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Integer addition |
| 665 | `0x3b5430` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000cee, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 666 | `0x3b5430` | **CBRANCH** | `` | `(ram, 0x3b544c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3b5444` | **CALL** | `` | `(ram, 0x3b4b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 668 | `0x3b5448` | **BRANCH** | `` | `(ram, 0x3b5780, 1)` | Unconditional jump to target address |
| 669 | `0x3b544c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 670 | `0x3b544c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x3b5450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000ce5, 8), (unique, 0x10000cee, 8)` | Integer equality comparison (==) |
| 672 | `0x3b5454` | **CBRANCH** | `` | `(ram, 0x3b54c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x3b5458` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 674 | `0x3b5458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x3b545c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer addition |
| 676 | `0x3b5460` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 677 | `0x3b5460` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 678 | `0x3b5460` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 679 | `0x3b5468` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise OR |
| 680 | `0x3b5468` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 681 | `0x3b546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 682 | `0x3b546c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 683 | `0x3b546c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3b5470` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001070, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 685 | `0x3b5470` | **CBRANCH** | `` | `(ram, 0x3b5530, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 686 | `0x3b5470` | **CAST** | `(unique, 0x10001070, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 687 | `0x3b5474` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x3b5474` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 689 | `0x3b5474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x3b5478` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x3b5478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3b547c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 693 | `0x3b5480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 694 | `0x3b5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 695 | `0x3b5484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x3b5488` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3b5488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 698 | `0x3b5488` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x3b5490` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 700 | `0x3b5490` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 701 | `0x3b5490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x3b5494` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 703 | `0x3b5494` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3b5494` | **INT_ADD** | `(unique, 0x1000107c, 8)` | `(unique, 0x10001074, 8), (const, 0x1, 8)` | Integer addition |
| 705 | `0x3b5494` | **CAST** | `(unique, 0x10001074, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 706 | `0x3b5494` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000107c, 8)` | Type cast without changing bit representation |
| 707 | `0x3b5498` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x3b5498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x3b549c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 710 | `0x3b54a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 711 | `0x3b54a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x3b54a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3b54a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 714 | `0x3b54a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 715 | `0x3b54a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3b54b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 717 | `0x3b54b4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 718 | `0x3b54b4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 719 | `0x3b54b4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 720 | `0x3b54b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 721 | `0x3b54b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x3b54b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x3b54bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 724 | `0x3b54c0` | **BRANCH** | `` | `(ram, 0x3b5534, 1)` | Unconditional jump to target address |
| 725 | `0x3b54c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 726 | `0x3b54c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x3b54c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer addition |
| 728 | `0x3b54cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 729 | `0x3b54cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 730 | `0x3b54cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 731 | `0x3b54d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise OR |
| 732 | `0x3b54d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 733 | `0x3b54d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 734 | `0x3b54d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 735 | `0x3b54d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x3b54dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001004, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 737 | `0x3b54dc` | **CBRANCH** | `` | `(ram, 0x3b5550, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 738 | `0x3b54dc` | **CAST** | `(unique, 0x10001004, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 739 | `0x3b54e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x3b54e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 741 | `0x3b54e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3b54e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 743 | `0x3b54e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x3b54e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 745 | `0x3b54ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 746 | `0x3b54ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3b54f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x3b54f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 749 | `0x3b54f0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x3b54f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x3b54f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 752 | `0x3b54f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x3b54fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 754 | `0x3b54fc` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x3b54fc` | **INT_ADD** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x1, 8)` | Integer addition |
| 756 | `0x3b54fc` | **CAST** | `(unique, 0x10001008, 8)` | `(unique, 0x100007ea, 8)` | Type cast without changing bit representation |
| 757 | `0x3b54fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001010, 8)` | Type cast without changing bit representation |
| 758 | `0x3b5500` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 759 | `0x3b5500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x3b5504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 761 | `0x3b5508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 762 | `0x3b5508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x3b550c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x3b550c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 765 | `0x3b5510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x3b5510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x3b5514` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 768 | `0x3b551c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 769 | `0x3b5520` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 770 | `0x3b5520` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 771 | `0x3b5520` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 772 | `0x3b5524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 773 | `0x3b5524` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x3b5524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x3b5528` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer subtraction |
| 776 | `0x3b552c` | **BRANCH** | `` | `(ram, 0x3b5554, 1)` | Unconditional jump to target address |
| 777 | `0x3b5530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 778 | `0x3b5534` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3b553c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 780 | `0x3b553c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x3b5540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x819a4c, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x3b5544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x819ecc, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3b554c` | **BRANCH** | `` | `(ram, 0x3b577c, 1)` | Unconditional jump to target address |
| 784 | `0x3b5550` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 785 | `0x3b5554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 786 | `0x3b5554` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3b5554` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3b5554` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x3b5554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000822, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x3b5558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x3b5558` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x3b5558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000832, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3b555c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 794 | `0x3b5564` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Integer subtraction |
| 795 | `0x3b5568` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 796 | `0x3b5568` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 797 | `0x3b5568` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 798 | `0x3b556c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 799 | `0x3b5570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 800 | `0x3b5570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x3b5574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 802 | `0x3b5574` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x3b5574` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x3b5578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001018, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 805 | `0x3b5578` | **CBRANCH** | `` | `(ram, 0x3b55cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 806 | `0x3b5578` | **CAST** | `(unique, 0x10001018, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 807 | `0x3b557c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x3b557c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 809 | `0x3b557c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x3b5580` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 811 | `0x3b5580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x3b5584` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 813 | `0x3b5588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 814 | `0x3b5588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x3b558c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3b558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 817 | `0x3b558c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 818 | `0x3b5594` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 819 | `0x3b5594` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 820 | `0x3b5594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x3b5598` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 822 | `0x3b5598` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x3b5598` | **INT_ADD** | `(unique, 0x10001024, 8)` | `(unique, 0x1000101c, 8), (const, 0x1, 8)` | Integer addition |
| 824 | `0x3b5598` | **CAST** | `(unique, 0x1000101c, 8)` | `(unique, 0x10000872, 8)` | Type cast without changing bit representation |
| 825 | `0x3b5598` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001024, 8)` | Type cast without changing bit representation |
| 826 | `0x3b559c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 827 | `0x3b559c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x3b55a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 829 | `0x3b55a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 830 | `0x3b55a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x3b55a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x3b55a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 833 | `0x3b55ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 834 | `0x3b55ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x3b55b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 836 | `0x3b55b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 837 | `0x3b55bc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 838 | `0x3b55bc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 839 | `0x3b55bc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 840 | `0x3b55c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 841 | `0x3b55c0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x3b55c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x3b55c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer subtraction |
| 844 | `0x3b55c8` | **BRANCH** | `` | `(ram, 0x3b55d0, 1)` | Unconditional jump to target address |
| 845 | `0x3b55cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer addition |
| 846 | `0x3b55d0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 847 | `0x3b55d0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 848 | `0x3b55d0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 849 | `0x3b55d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3b55d0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x3b55d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 852 | `0x3b55d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 853 | `0x3b55e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 854 | `0x3b55e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x3b55e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 856 | `0x3b55e4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 857 | `0x3b55e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x3b55e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000102c, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 859 | `0x3b55e8` | **CBRANCH** | `` | `(ram, 0x3b563c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 860 | `0x3b55e8` | **CAST** | `(unique, 0x1000102c, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 861 | `0x3b55ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 862 | `0x3b55ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 863 | `0x3b55ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x3b55f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 865 | `0x3b55f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x3b55f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 867 | `0x3b55f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 868 | `0x3b55f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x3b55fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x3b55fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 871 | `0x3b55fc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 872 | `0x3b5604` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x3b5604` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 874 | `0x3b5604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x3b5608` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 876 | `0x3b5608` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x3b5608` | **INT_ADD** | `(unique, 0x10001038, 8)` | `(unique, 0x10001030, 8), (const, 0x1, 8)` | Integer addition |
| 878 | `0x3b5608` | **CAST** | `(unique, 0x10001030, 8)` | `(unique, 0x100008d2, 8)` | Type cast without changing bit representation |
| 879 | `0x3b5608` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001038, 8)` | Type cast without changing bit representation |
| 880 | `0x3b560c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 881 | `0x3b560c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x3b5610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 883 | `0x3b5614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 884 | `0x3b5614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x3b5618` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x3b5618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 887 | `0x3b561c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 888 | `0x3b561c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x3b5624` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 890 | `0x3b5628` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 891 | `0x3b562c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 892 | `0x3b562c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 893 | `0x3b562c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 894 | `0x3b5630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 895 | `0x3b5630` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x3b5630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x3b5634` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer subtraction |
| 898 | `0x3b5638` | **BRANCH** | `` | `(ram, 0x3b5640, 1)` | Unconditional jump to target address |
| 899 | `0x3b563c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer addition |
| 900 | `0x3b5640` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000cf6, 4), (const, 0x3, 4)` | Integer subtraction |
| 901 | `0x3b5640` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x3b5640` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x3b5644` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000cf6, 4), (const, 0x1, 4)` | Integer addition |
| 904 | `0x3b5648` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Bitwise AND |
| 905 | `0x3b564c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 906 | `0x3b564c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 907 | `0x3b564c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 908 | `0x3b5650` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 909 | `0x3b5658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 910 | `0x3b5658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x3b565c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 912 | `0x3b565c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x3b565c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x3b5660` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001040, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 915 | `0x3b5660` | **CBRANCH** | `` | `(ram, 0x3b56b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 916 | `0x3b5660` | **CAST** | `(unique, 0x10001040, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 917 | `0x3b5664` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 918 | `0x3b5664` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 919 | `0x3b5664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x3b5668` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 921 | `0x3b5668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x3b566c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 923 | `0x3b5670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 924 | `0x3b5670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x3b5674` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x3b5674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 927 | `0x3b5674` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 928 | `0x3b567c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x3b567c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 930 | `0x3b567c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x3b5680` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 932 | `0x3b5680` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x3b5680` | **INT_ADD** | `(unique, 0x1000104c, 8)` | `(unique, 0x10001044, 8), (const, 0x1, 8)` | Integer addition |
| 934 | `0x3b5680` | **CAST** | `(unique, 0x10001044, 8)` | `(unique, 0x10000932, 8)` | Type cast without changing bit representation |
| 935 | `0x3b5680` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000104c, 8)` | Type cast without changing bit representation |
| 936 | `0x3b5684` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 937 | `0x3b5684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x3b5688` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 939 | `0x3b568c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 940 | `0x3b568c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x3b5690` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x3b5690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 943 | `0x3b5694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 944 | `0x3b5694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x3b5698` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 946 | `0x3b56a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 947 | `0x3b56a4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 948 | `0x3b56a4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 949 | `0x3b56a4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 950 | `0x3b56a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 951 | `0x3b56a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x3b56a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x3b56ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer subtraction |
| 954 | `0x3b56b0` | **BRANCH** | `` | `(ram, 0x3b56b8, 1)` | Unconditional jump to target address |
| 955 | `0x3b56b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x4, 4)` | Integer addition |
| 956 | `0x3b56b8` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3b56b8` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3b56bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 959 | `0x3b56c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81a07c, 8)` | Direct copy/assignment of a value |
| 960 | `0x3b56cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000154, 4)` | Store value to memory address |
| 961 | `0x3b56cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x3b56d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 963 | `0x3b56d0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 964 | `0x3b56d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3b56d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3b56d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000150, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3b56d0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000154, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3b56d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 969 | `0x3b56e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001054, 8)` | Load value from memory address |
| 970 | `0x3b56e0` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x3b56e0` | **PTRADD** | `(unique, 0x10000cd5, 8)` | `(unique, 0x1000097a, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x3b56e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cd5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x3b56e0` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x3b56e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 975 | `0x3b56e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 976 | `0x3b56e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4070, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 977 | `0x3b56e4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 978 | `0x3b56e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 979 | `0x3b56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 980 | `0x3b56ec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 981 | `0x3b56ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x3b56f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000105c, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 983 | `0x3b56f0` | **CBRANCH** | `` | `(ram, 0x3b5738, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 984 | `0x3b56f0` | **CAST** | `(unique, 0x1000105c, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 985 | `0x3b56f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 986 | `0x3b56f4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 987 | `0x3b56f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x3b56f8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 989 | `0x3b56f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x3b56fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 991 | `0x3b5700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 992 | `0x3b5700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x3b5704` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x3b5704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 995 | `0x3b5704` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 996 | `0x3b5708` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 997 | `0x3b5708` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 998 | `0x3b5708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x3b570c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1000 | `0x3b570c` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x3b570c` | **INT_ADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10001060, 8), (const, 0x1, 8)` | Integer addition |
| 1002 | `0x3b570c` | **CAST** | `(unique, 0x10001060, 8)` | `(unique, 0x100009b2, 8)` | Type cast without changing bit representation |
| 1003 | `0x3b570c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001068, 8)` | Type cast without changing bit representation |
| 1004 | `0x3b5710` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1005 | `0x3b5710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x3b5714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 1007 | `0x3b5718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1008 | `0x3b5718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x3b571c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x3b571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1011 | `0x3b5720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1012 | `0x3b5720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x3b5724` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1014 | `0x3b5728` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1015 | `0x3b5728` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1016 | `0x3b5728` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000160, 2)` | Zero-extend integer to a larger bit-width |
| 1017 | `0x3b5728` | **INT_RIGHT** | `(unique, 0x10000160, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1018 | `0x3b572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000160, 2)` | Store value to memory address |
| 1019 | `0x3b572c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x3b5730` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer subtraction |
| 1021 | `0x3b5734` | **BRANCH** | `` | `(ram, 0x3b573c, 1)` | Unconditional jump to target address |
| 1022 | `0x3b5738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer addition |
| 1023 | `0x3b573c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 1024 | `0x3b573c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x50400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3b573c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3b5740` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x3b5744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 1028 | `0x3b5744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x3b5748` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1030 | `0x3b5748` | **CBRANCH** | `` | `(ram, 0x3b56d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x3b574c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x3b5758` | **CALL** | `` | `(ram, 0x3b62f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1033 | `0x3b575c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x3b576c` | **CALL** | `` | `(ram, 0x3b62f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1035 | `0x3b577c` | **CALL** | `` | `(ram, 0x3b5dac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1036 | `0x3b577c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3b577c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3b5784` | **CALL** | `` | `(ram, 0x3b4a94, 8), (register, 0x4000, 8)` | Direct function call |
| 1039 | `0x3b5788` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1040 | `0x3b5788` | **CBRANCH** | `` | `(ram, 0x3b57fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x3b578c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x3b578c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x3b5794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 1044 | `0x3b5794` | **CBRANCH** | `` | `(ram, 0x3b57c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x3b579c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1046 | `0x3b579c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x3b57a4` | **LOAD** | `(unique, 0x10000d3c, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1048 | `0x3b57a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x3b57a4` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000d3c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x3b57ac` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1051 | `0x3b57ac` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 1052 | `0x3b57ac` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x3b57b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cb00, 4), (const, 0x1, 4)` | Integer addition |
| 1054 | `0x3b57b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1055 | `0x3b57b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x3b57b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1057 | `0x3b57c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1058 | `0x3b57c0` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x3b57c0` | **INT_ADD** | `(unique, 0x1000108c, 8)` | `(unique, 0x10001084, 8), (const, 0x1, 8)` | Integer addition |
| 1060 | `0x3b57c0` | **CAST** | `(unique, 0x10001084, 8)` | `(unique, 0x10000a1a, 8)` | Type cast without changing bit representation |
| 1061 | `0x3b57c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000108c, 8)` | Type cast without changing bit representation |
| 1062 | `0x3b57c4` | **BRANCH** | `` | `(ram, 0x3b57e0, 1)` | Unconditional jump to target address |
| 1063 | `0x3b57cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1064 | `0x3b57cc` | **CBRANCH** | `` | `(ram, 0x3b57f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x3b57d4` | **LOAD** | `(unique, 0x10000d3e, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1066 | `0x3b57d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x3b57d4` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000d3e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x3b57e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1069 | `0x3b57e0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x3b57e0` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x3b57e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x3b57e0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x3b57e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1074 | `0x3b57e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 1075 | `0x3b57ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1076 | `0x3b57f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x3b57f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1078 | `0x3b57f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1079 | `0x3b57f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x3b57f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1081 | `0x3b57f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x3b580c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1083 | `0x3b580c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| max_code | (unique, 0x48f00, 4) | ? | — | 1517 | 1945 | 428 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 1073 | 1089 | 16 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 443 | 5369 | 4926 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 748 | 5372 | 4624 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 1837 | 4815 | 2978 |
| uVar4 | (unique, 0x10000160, 2) | ? | — | 1903 | 4815 | 2912 |
| uVar4 | (unique, 0x10000176, 2) | ? | — | 444 | 4836 | 4392 |
| uVar4 | (unique, 0x10000178, 2) | ? | — | 749 | 4838 | 4089 |
| uVar4 | (unique, 0x10000e14, 2) | ? | — | 4836 | 5369 | 533 |
| uVar4 | (unique, 0x10000e16, 2) | ? | — | 4836 | 5370 | 534 |
| uVar4 | (unique, 0x10000e1a, 2) | ? | — | 4838 | 5372 | 534 |
| uVar4 | (unique, 0x10000e1c, 2) | ? | — | 4838 | 5373 | 535 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1476 | 1494 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1574 | 1592 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1664 | 1682 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1763 | 1781 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1877 | 1895 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1353 | 1371 | 18 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1214 | 4831 | 3617 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 1192 | 4831 | 3639 |
| BVar3 | (unique, 0x4a300, 1) | ? | — | 4831 | 5333 | 502 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 1531 | 1596 | 65 |
| uVar5 | (unique, 0x4a700, 2) | ? | — | 834 | 5373 | 4539 |
| uVar5 | (unique, 0x4a700, 2) | ? | — | 547 | 5370 | 4823 |
| lVar8 | (register, 0x4000, 8) | ? | — | 520 | 524 | 4 |
| lVar8 | (register, 0x4000, 8) | ? | — | 807 | 811 | 4 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1952 | 4798 | 2846 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1959 | 4803 | 2844 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1966 | 4770 | 2804 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1973 | 4751 | 2778 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1980 | 4728 | 2748 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1279 | 5453 | 4174 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 1908 | 4798 | 2890 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 1797 | 4803 | 3006 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 1698 | 4770 | 3072 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 1608 | 4751 | 3143 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 1510 | 4728 | 3218 |
| uVar7 | (unique, 0x10000154, 4) | ? | — | 1812 | 4803 | 2991 |
| uVar7 | (register, 0x4000, 4) | ? | — | 865 | 4837 | 3972 |
| uVar7 | (register, 0x4000, 4) | ? | — | 578 | 4835 | 4257 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1533 | 5440 | 3907 |
| uVar7 | (register, 0x4058, 4) | ? | — | 1611 | 5443 | 3832 |
| uVar7 | (register, 0x4060, 4) | ? | — | 1839 | 5450 | 3611 |
| uVar7 | (register, 0x4060, 4) | ? | — | 1920 | 4798 | 2878 |
| uVar7 | (register, 0x4060, 4) | ? | — | 1712 | 5446 | 3734 |
| s | (register, 0x4000, 8) | ? | — | 428 | 5231 | 4803 |
| buf | (register, 0x4008, 8) | ? | — | 1110 | 1136 | 26 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 5257 | 5353 | 96 |
| stored_len | (register, 0x4010, 8) | ? | — | 1115 | 2115 | 1000 |
| eof | (register, 0x4018, 4) | ? | — | 1136 | 1423 | 287 |
| pcVar16 | (unique, 0x10000d8c, 8) | ? | — | 3937 | 5346 | 1409 |
| pcVar16 | (unique, 0x10000d9c, 8) | ? | — | 3937 | 5348 | 1411 |
| pcVar16 | (unique, 0x10000da4, 8) | ? | — | 3937 | 5349 | 1412 |
| pcVar16 | (unique, 0x10000dc4, 8) | ? | — | 3942 | 5353 | 1411 |
| pcVar16 | (unique, 0x10000dd4, 8) | ? | — | 3942 | 5355 | 1413 |
| pcVar16 | (unique, 0x10000ddc, 8) | ? | — | 3942 | 5356 | 1414 |
| pcVar16 | (register, 0x4090, 8) | ? | — | 3937 | 5095 | 1158 |
| pcVar16 | (register, 0x4090, 8) | ? | — | 3942 | 5060 | 1118 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 123 | 3875 | 3752 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 273 | 3536 | 3263 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 568 | 3677 | 3109 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 855 | 3674 | 2819 |
| lVar15 | (register, 0x4048, 8) | ? | — | 273 | 4989 | 4716 |
| lVar15 | (register, 0x4048, 8) | ? | — | 227 | 3536 | 3309 |
| lVar15 | (register, 0x4058, 8) | ? | — | 543 | 3677 | 3134 |
| lVar15 | (register, 0x4058, 8) | ? | — | 523 | 3677 | 3154 |
| lVar15 | (register, 0x4058, 8) | ? | — | 520 | 3676 | 3156 |
| lVar15 | (register, 0x4058, 8) | ? | — | 473 | 3676 | 3203 |
| lVar15 | (register, 0x4058, 8) | ? | — | 830 | 3674 | 2844 |
| lVar15 | (register, 0x4058, 8) | ? | — | 810 | 3674 | 2864 |
| lVar15 | (register, 0x4058, 8) | ? | — | 807 | 3673 | 2866 |
| lVar15 | (register, 0x4058, 8) | ? | — | 770 | 3673 | 2903 |
| lVar15 | (register, 0x4078, 8) | ? | — | 123 | 5243 | 5120 |
| lVar15 | (register, 0x4078, 8) | ? | — | 83 | 3875 | 3792 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 215 | 4530 | 4315 |
| iVar18 | (register, 0x5000, 4) | ? | — | 291 | 4530 | 4239 |
| iVar18 | (register, 0x5000, 4) | ? | — | 291 | 4530 | 4239 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1413 | 4709 | 3296 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 2571 | 4626 | 2055 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 798 | 2571 | 1773 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 2563 | 4626 | 2063 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 948 | 2563 | 1615 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 2110 | 4669 | 2559 |
| iVar17 | (unique, 0x3b200, 4) | ? | — | 2650 | 5357 | 2707 |
| iVar17 | (unique, 0x3b200, 4) | ? | — | 505 | 2650 | 2145 |
| iVar17 | (unique, 0x4cb00, 4) | ? | — | 1170 | 1175 | 5 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 1851 | 1858 | 7 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 1871 | 1884 | 13 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 1324 | 1333 | 9 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 1347 | 1360 | 13 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 1196 | 1203 | 7 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 1385 | 4709 | 3324 |
| iVar17 | (unique, 0x10000cf6, 4) | ? | — | 1701 | 5320 | 3619 |
| iVar17 | (unique, 0x10000d40, 4) | ? | — | 2563 | 5334 | 2771 |
| iVar17 | (unique, 0x10000d48, 4) | ? | — | 2571 | 5336 | 2765 |
| iVar17 | (unique, 0x10000d50, 4) | ? | — | 2650 | 5338 | 2688 |
| iVar17 | (unique, 0x10000de4, 4) | ? | — | 4575 | 5357 | 782 |
| iVar17 | (unique, 0x10000de8, 4) | ? | — | 4575 | 5358 | 783 |
| iVar17 | (unique, 0x10000dec, 4) | ? | — | 4575 | 5359 | 784 |
| iVar17 | (register, 0x4008, 4) | ? | — | 881 | 4626 | 3745 |
| iVar17 | (register, 0x4010, 4) | ? | — | 572 | 4575 | 4003 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4666 | 5320 | 654 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 5320 | 651 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4685 | 16 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4684 | 15 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4683 | 14 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4682 | 13 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4681 | 12 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4680 | 11 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4679 | 10 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4678 | 9 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4677 | 8 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4676 | 7 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4675 | 6 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4674 | 5 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4673 | 4 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4672 | 3 |
| iVar17 | (register, 0x4040, 4) | ? | — | 4669 | 4671 | 2 |
| iVar17 | (register, 0x4040, 4) | ? | — | 3435 | 4669 | 1234 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1391 | 4709 | 3318 |
| iVar17 | (register, 0x5000, 4) | ? | — | 141 | 4499 | 4358 |
| iVar17 | (register, 0x5000, 4) | ? | — | 4499 | 4503 | 4 |
| iVar17 | (register, 0x5000, 4) | ? | — | 141 | 4499 | 4358 |
| iVar20 | (register, 0x5004, 4) | ? | — | 292 | 4531 | 4239 |
| iVar20 | (register, 0x5004, 4) | ? | — | 4042 | 4531 | 489 |
| iVar20 | (register, 0x5004, 4) | ? | — | 292 | 4531 | 4239 |
| iVar19 | (unique, 0x34700, 4) | ? | — | 2572 | 4578 | 2006 |
| iVar19 | (unique, 0x34700, 4) | ? | — | 514 | 2572 | 2058 |
| iVar19 | (unique, 0x34700, 4) | ? | — | 2568 | 4578 | 2010 |
| iVar19 | (unique, 0x34700, 4) | ? | — | 661 | 2568 | 1907 |
| iVar19 | (unique, 0x3b200, 4) | ? | — | 792 | 4845 | 4053 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1514 | 1933 | 419 |
| iVar19 | (unique, 0x4cd00, 4) | ? | — | 1449 | 1456 | 7 |
| iVar19 | (unique, 0x4cd00, 4) | ? | — | 1470 | 1483 | 13 |
| iVar19 | (unique, 0x1000018e, 4) | ? | — | 4845 | 5363 | 518 |
| iVar19 | (unique, 0x10000d44, 4) | ? | — | 2568 | 5335 | 2767 |
| iVar19 | (unique, 0x10000d4c, 4) | ? | — | 2572 | 5337 | 2765 |
| iVar19 | (unique, 0x10000dfc, 4) | ? | — | 4623 | 5363 | 740 |
| iVar19 | (unique, 0x10000e00, 4) | ? | — | 4623 | 5364 | 741 |
| iVar19 | (unique, 0x10000e04, 4) | ? | — | 4623 | 5365 | 742 |
| iVar19 | (unique, 0x10000e20, 4) | ? | — | 4845 | 5375 | 530 |
| iVar19 | (register, 0x4008, 4) | ? | — | 594 | 4578 | 3984 |
| iVar19 | (register, 0x4010, 4) | ? | — | 859 | 4623 | 3764 |
| iVar19 | (register, 0x5004, 4) | ? | — | 142 | 4500 | 4358 |
| iVar19 | (register, 0x5004, 4) | ? | — | 4500 | 4504 | 4 |
| iVar19 | (register, 0x5004, 4) | ? | — | 142 | 4500 | 4358 |
| iVar22 | (register, 0x5008, 4) | ? | — | 293 | 4536 | 4243 |
| iVar22 | (register, 0x5008, 4) | ? | — | 4536 | 4540 | 4 |
| iVar22 | (register, 0x5008, 4) | ? | — | 293 | 4536 | 4243 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 552 | 5361 | 4809 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 839 | 5367 | 4528 |
| iVar21 | (unique, 0x34700, 4) | ? | — | 920 | 4846 | 3926 |
| iVar21 | (unique, 0x34700, 4) | ? | — | 633 | 4847 | 4214 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1547 | 1554 | 7 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1568 | 1581 | 13 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1637 | 1644 | 7 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1658 | 1671 | 13 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1736 | 1743 | 7 |
| iVar21 | (unique, 0x4cd00, 4) | ? | — | 1757 | 1770 | 13 |
| iVar21 | (unique, 0x10000192, 4) | ? | — | 4846 | 5365 | 519 |
| iVar21 | (unique, 0x10000196, 4) | ? | — | 4847 | 5359 | 512 |
| iVar21 | (unique, 0x10000df0, 4) | ? | — | 4613 | 5360 | 747 |
| iVar21 | (unique, 0x10000df4, 4) | ? | — | 4613 | 5361 | 748 |
| iVar21 | (unique, 0x10000df8, 4) | ? | — | 4613 | 5362 | 749 |
| iVar21 | (unique, 0x10000e08, 4) | ? | — | 4661 | 5366 | 705 |
| iVar21 | (unique, 0x10000e0c, 4) | ? | — | 4661 | 5367 | 706 |
| iVar21 | (unique, 0x10000e10, 4) | ? | — | 4661 | 5368 | 707 |
| iVar21 | (unique, 0x10000e24, 4) | ? | — | 4846 | 5376 | 530 |
| iVar21 | (unique, 0x10000e28, 4) | ? | — | 4847 | 5377 | 530 |
| iVar21 | (register, 0x5008, 4) | ? | — | 143 | 4505 | 4362 |
| iVar21 | (register, 0x5008, 4) | ? | — | 4505 | 4509 | 4 |
| iVar21 | (register, 0x5008, 4) | ? | — | 143 | 4505 | 4362 |
| tree_00 | (unique, 0x23700, 8) | ? | — | 1402 | 3302 | 1900 |
| tree_00 | (unique, 0x23700, 8) | ? | — | 1945 | 5220 | 3275 |
| tree_00 | (register, 0x4010, 8) | ? | — | 1409 | 3302 | 1893 |
| tree | (unique, 0x23700, 8) | ? | — | 1395 | 3279 | 1884 |
| tree | (unique, 0x23700, 8) | ? | — | 1933 | 5219 | 3286 |
| tree | (register, 0x4008, 8) | ? | — | 1409 | 3279 | 1870 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 2115 | 5378 | 3263 |
| uVar10 | (unique, 0x10000ce5, 8) | ? | — | 1285 | 5317 | 4032 |
| uVar10 | (unique, 0x10000d74, 8) | ? | — | 3936 | 5343 | 1407 |
| uVar10 | (unique, 0x10000d7c, 8) | ? | — | 3936 | 5344 | 1408 |
| uVar10 | (unique, 0x10000dac, 8) | ? | — | 3939 | 5350 | 1411 |
| uVar10 | (unique, 0x10000db4, 8) | ? | — | 3939 | 5351 | 1412 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1094 | 5380 | 4286 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1911 | 3533 | 1622 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1801 | 3533 | 1732 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1911 | 3533 | 1622 |
| uVar10 | (register, 0x4090, 8) | ? | — | 3917 | 3939 | 22 |
| uVar10 | (register, 0x4090, 8) | ? | — | 3924 | 3936 | 12 |
| puVar9 | (unique, 0x24100, 8) | ? | — | 104 | 5389 | 5285 |
| puVar9 | (unique, 0x24100, 8) | ? | — | 254 | 5392 | 5138 |
| puVar9 | (unique, 0x10000d54, 8) | ? | — | 3356 | 5339 | 1983 |
| puVar9 | (unique, 0x10000d5c, 8) | ? | — | 3356 | 5340 | 1984 |
| puVar9 | (unique, 0x10000d64, 8) | ? | — | 3359 | 5341 | 1982 |
| puVar9 | (unique, 0x10000d6c, 8) | ? | — | 3359 | 5342 | 1983 |
| puVar9 | (register, 0x4020, 8) | ? | — | 547 | 5064 | 4517 |
| puVar9 | (register, 0x4020, 8) | ? | — | 834 | 5099 | 4265 |
| lVar12 | (register, 0x4060, 8) | ? | — | 441 | 5258 | 4817 |
| lVar12 | (register, 0x4060, 8) | ? | — | 752 | 5271 | 4519 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1805 | 3616 | 1811 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1915 | 3616 | 1701 |
| puVar11 | (register, 0x4050, 8) | ? | — | 1814 | 3616 | 1802 |
| uVar14 | (unique, 0x10000cee, 8) | ? | — | 1129 | 5319 | 4190 |
| uVar14 | (unique, 0x10000e2c, 8) | ? | — | 5319 | 5378 | 59 |
| uVar14 | (unique, 0x10000e34, 8) | ? | — | 5319 | 5379 | 60 |
| uVar14 | (unique, 0x10000e3c, 8) | ? | — | 5319 | 5380 | 61 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1093 | 5379 | 4286 |
| uVar14 | (register, 0x4068, 8) | ? | — | 444 | 5351 | 4907 |
| uVar14 | (register, 0x4068, 8) | ? | — | 749 | 5344 | 4595 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1505 | 4715 | 3210 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1603 | 4738 | 3135 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1693 | 4756 | 3063 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1903 | 4780 | 2877 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1792 | 4802 | 3010 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1441 | 4715 | 3274 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1537 | 4738 | 3201 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1617 | 4756 | 3139 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1843 | 4780 | 2937 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1716 | 4802 | 3086 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 1316 | 2814 | 1498 |
| uVar13 | (unique, 0x10000150, 4) | ? | — | 4779 | 4802 | 23 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1816 | 4779 | 2963 |
| uVar13 | (register, 0x4040, 4) | ? | — | 4779 | 4780 | 1 |
| uVar13 | (register, 0x4048, 4) | ? | — | 1519 | 4715 | 3196 |
| uVar13 | (register, 0x4048, 4) | ? | — | 1615 | 4738 | 3123 |
| uVar13 | (register, 0x4050, 4) | ? | — | 1710 | 4756 | 3046 |
| uVar13 | (register, 0x4068, 4) | ? | — | 865 | 4632 | 3767 |
| uVar13 | (register, 0x4068, 4) | ? | — | 578 | 4584 | 4006 |
| iVar24 | (register, 0x500c, 4) | ? | — | 294 | 4537 | 4243 |
| iVar24 | (register, 0x500c, 4) | ? | — | 4537 | 4541 | 4 |
| iVar24 | (register, 0x500c, 4) | ? | — | 294 | 4537 | 4243 |
| iVar23 | (register, 0x4018, 4) | ? | — | 552 | 5362 | 4810 |
| iVar23 | (register, 0x4018, 4) | ? | — | 839 | 5368 | 4529 |
| iVar23 | (register, 0x500c, 4) | ? | — | 144 | 4506 | 4362 |
| iVar23 | (register, 0x500c, 4) | ? | — | 4506 | 4510 | 4 |
| iVar23 | (register, 0x500c, 4) | ? | — | 144 | 4506 | 4362 |
| iVar26 | (register, 0x5024, 4) | ? | — | 302 | 4543 | 4241 |
| iVar26 | (register, 0x5024, 4) | ? | — | 4543 | 4547 | 4 |
| iVar26 | (register, 0x5024, 4) | ? | — | 302 | 4543 | 4241 |
| iVar25 | (register, 0x5020, 4) | ? | — | 301 | 4542 | 4241 |
| iVar25 | (register, 0x5020, 4) | ? | — | 4542 | 4546 | 4 |
| iVar25 | (register, 0x5020, 4) | ? | — | 301 | 4542 | 4241 |
| iVar28 | (register, 0x502c, 4) | ? | — | 304 | 4549 | 4245 |
| iVar28 | (register, 0x502c, 4) | ? | — | 4549 | 4553 | 4 |
| iVar28 | (register, 0x502c, 4) | ? | — | 304 | 4549 | 4245 |
| iVar27 | (register, 0x5028, 4) | ? | — | 303 | 4548 | 4245 |
| iVar27 | (register, 0x5028, 4) | ? | — | 4548 | 4552 | 4 |
| iVar27 | (register, 0x5028, 4) | ? | — | 303 | 4548 | 4245 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| buf | charf * | 1 |
| stored_len | typedef ulg ulong | 1 |
| eof | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x10000176, 2) | 0x3b51a8 | INT_ZEXT@0x3b50e4, INT_ZEXT@0x3b51d0 |
| uVar4 | (unique, 0x10000178, 2) | 0x3b529c | INT_ZEXT@0x3b51e0, INT_ZEXT@0x3b52c4 |
| BVar3 | (unique, 0x4a300, 1) | 0x3b57e0 | STORE@0x3b57f0 |
| uVar7 | (unique, 0x10000154, 4) | 0x3b56b8 | STORE@0x3b56cc, MULTIEQUAL@0x3b56d0 |
| uVar7 | (register, 0x4050, 4) | 0x3b5554 | INT_AND@0x3b5568, STORE@0x3b5570, CAST@0x3b5578, INT_ADD@0x3b55cc |
| uVar7 | (register, 0x4058, 4) | 0x3b55d0 | INT_AND@0x3b55d0, STORE@0x3b55e0, CAST@0x3b55e8, INT_ADD@0x3b563c |
| uVar7 | (register, 0x4060, 4) | 0x3b56d0 | INT_AND@0x3b56e4, CAST@0x3b56f0, INT_ADD@0x3b5738 |
| uVar7 | (register, 0x4060, 4) | 0x3b573c | MULTIEQUAL@0x3b56d0, STORE@0x3b5744 |
| uVar7 | (register, 0x4060, 4) | 0x3b5640 | INT_AND@0x3b564c, STORE@0x3b5658, CAST@0x3b5660, INT_ADD@0x3b56b4 |
| pcVar16 | (register, 0x4090, 8) | 0x3b5270 | PTRSUB@0x3b5270, PTRSUB@0x3b5278 |
| pcVar16 | (register, 0x4090, 8) | 0x3b517c | PTRSUB@0x3b517c, PTRSUB@0x3b5184 |
| lVar15 | (register, 0x4048, 8) | 0x3b504c | INT_ADD@0x3b504c, INT_ADD@0x3b505c |
| lVar15 | (register, 0x4058, 8) | 0x3b51b8 | INT_SLESS@0x3b51bc, INT_ADD@0x3b51cc |
| lVar15 | (register, 0x4058, 8) | 0x3b51a8 | INT_LEFT@0x3b51a8, SUBPIECE@0x3b51b0 |
| lVar15 | (register, 0x4058, 8) | 0x3b52ac | INT_SLESS@0x3b52b0, INT_ADD@0x3b52c0 |
| lVar15 | (register, 0x4058, 8) | 0x3b529c | INT_LEFT@0x3b529c, SUBPIECE@0x3b52a4 |
| lVar15 | (register, 0x4078, 8) | 0x3b4ff8 | INT_ADD@0x3b4ff8, INT_ADD@0x3b5000 |
| iVar18 | (register, 0x5000, 4) | 0x3b504c | INT_ADD@0x3b5064 |
| iVar17 | (unique, 0x34700, 4) | 0x3b5210 | MULTIEQUAL@0x3b529c |
| iVar17 | (unique, 0x34700, 4) | 0x3b5288 | MULTIEQUAL@0x3b529c, MULTIEQUAL@0x3b529c |
| iVar17 | (unique, 0x3b200, 4) | 0x3b5118 | COPY@0x3b5128 |
| iVar17 | (unique, 0x10000cf6, 4) | 0x3b5424 | INT_SUB@0x3b5640, INT_ADD@0x3b5644 |
| iVar17 | (register, 0x4008, 4) | 0x3b529c | INT_SLESS@0x3b5224 |
| iVar17 | (register, 0x4010, 4) | 0x3b51a8 | INT_SLESS@0x3b51d0 |
| iVar17 | (register, 0x4040, 4) | 0x3b53f4 | INT_MULT@0x3b53fc, MULTIEQUAL@0x3b5424, MULTIEQUAL@0x3b5424 |
| iVar17 | (register, 0x4040, 4) | 0x3b5534 | STORE@0x3b553c |
| iVar17 | (register, 0x5000, 4) | 0x3b4ff8 | INT_ADD@0x3b5008 |
| iVar20 | (register, 0x5004, 4) | 0x3b504c | INT_ADD@0x3b5064 |
| iVar19 | (unique, 0x34700, 4) | 0x3b5120 | MULTIEQUAL@0x3b51a8 |
| iVar19 | (unique, 0x34700, 4) | 0x3b5194 | MULTIEQUAL@0x3b51a8, MULTIEQUAL@0x3b51a8 |
| iVar19 | (unique, 0x1000018e, 4) | 0x3b5210 | COPY@0x3b521c |
| iVar19 | (register, 0x4008, 4) | 0x3b51a8 | INT_SLESS@0x3b5130 |
| iVar19 | (register, 0x4010, 4) | 0x3b529c | INT_SLESS@0x3b52c4 |
| iVar19 | (register, 0x5004, 4) | 0x3b4ff8 | INT_ADD@0x3b5008 |
| iVar22 | (register, 0x5008, 4) | 0x3b504c | INT_ADD@0x3b5064 |
| iVar21 | (unique, 0x10000192, 4) | 0x3b5288 | COPY@0x3b5290 |
| iVar21 | (unique, 0x10000196, 4) | 0x3b5194 | COPY@0x3b519c |
| iVar21 | (unique, 0x10000df8, 4) | 0x3b51b8 | COPY@0x3b51b8 |
| iVar21 | (unique, 0x10000e10, 4) | 0x3b52ac | COPY@0x3b52ac |
| iVar21 | (register, 0x5008, 4) | 0x3b4ff8 | INT_ADD@0x3b5008 |
| tree_00 | (register, 0x4010, 8) | 0x3b577c | CALL@0x3b577c |
| tree | (register, 0x4008, 8) | 0x3b577c | CALL@0x3b577c |
| uVar10 | (unique, 0x10000ce5, 8) | 0x3b5424 | INT_EQUAL@0x3b5450 |
| uVar10 | (register, 0x4048, 8) | 0x3b56d0 | INT_SUB@0x3b573c |
| uVar10 | (register, 0x4090, 8) | 0x3b51a8 | SUBPIECE@0x3b514c |
| uVar10 | (register, 0x4090, 8) | 0x3b529c | SUBPIECE@0x3b5240 |
| puVar9 | (register, 0x4020, 8) | 0x3b51b8 | PTRADD@0x3b51c0, LOAD@0x3b51c0 |
| puVar9 | (register, 0x4020, 8) | 0x3b52ac | PTRADD@0x3b52b4, LOAD@0x3b52b4 |
| puVar11 | (register, 0x4050, 8) | 0x3b56d0 | LOAD@0x3b56d0, PTRADD@0x3b5740 |
| uVar14 | (unique, 0x10000cee, 8) | 0x3b5424 | INT_LESS@0x3b5430, INT_EQUAL@0x3b5450 |
| uVar13 | (unique, 0x10000150, 4) | 0x3b56b8 | MULTIEQUAL@0x3b56d0 |
| uVar13 | (register, 0x4040, 4) | 0x3b56d0 | INT_AND@0x3b56d4 |
| uVar13 | (register, 0x4040, 4) | 0x3b573c | MULTIEQUAL@0x3b56d0 |
| uVar13 | (register, 0x4048, 4) | 0x3b5554 | INT_AND@0x3b555c |
| uVar13 | (register, 0x4048, 4) | 0x3b55d0 | INT_AND@0x3b55d4 |
| uVar13 | (register, 0x4050, 4) | 0x3b5640 | INT_AND@0x3b5648 |
| iVar24 | (register, 0x500c, 4) | 0x3b504c | INT_ADD@0x3b5064 |
| iVar23 | (register, 0x500c, 4) | 0x3b4ff8 | INT_ADD@0x3b5008 |
| iVar26 | (register, 0x5024, 4) | 0x3b504c | INT_ADD@0x3b5068 |
| iVar25 | (register, 0x5020, 4) | 0x3b504c | INT_ADD@0x3b5068 |
| iVar28 | (register, 0x502c, 4) | 0x3b504c | INT_ADD@0x3b5068 |
| iVar27 | (register, 0x5028, 4) | 0x3b504c | INT_ADD@0x3b5068 |

### SSA Def-Use Graph

Nodes: 249 | Edges: 803

## Decompiler AST

Nodes: 2290 | Edges: 2289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4f94 | — |
| block_1 | BlockNode | B1 | 0x3b4fc4 | — |
| block_2 | BlockNode | B2 | 0x3b4fd0 | — |
| block_3 | BlockNode | B3 | 0x3b4ff8 | — |
| block_4 | BlockNode | B4 | 0x3b5010 | — |
| block_5 | BlockNode | B5 | 0x3b504c | — |
| block_6 | BlockNode | B6 | 0x3b5070 | — |
| block_7 | BlockNode | B7 | 0x3b50c8 | — |
| block_8 | BlockNode | B8 | 0x3b5118 | — |
| block_9 | BlockNode | B9 | 0x3b5118 | — |
| block_10 | BlockNode | B10 | 0x3b5120 | — |
| block_11 | BlockNode | B11 | 0x3b5120 | — |
| block_12 | BlockNode | B12 | 0x3b51a8 | — |
| block_13 | BlockNode | B13 | 0x3b51b8 | — |
| block_14 | BlockNode | B14 | 0x3b51e0 | — |
| block_15 | BlockNode | B15 | 0x3b520c | — |
| block_16 | BlockNode | B16 | 0x3b5210 | — |
| block_17 | BlockNode | B17 | 0x3b529c | — |
| block_18 | BlockNode | B18 | 0x3b52ac | — |
| block_19 | BlockNode | B19 | 0x3b52d4 | — |
| block_20 | BlockNode | B20 | 0x3b5304 | — |
| block_21 | BlockNode | B21 | 0x3b5314 | — |
| block_22 | BlockNode | B22 | 0x3b5324 | — |
| block_23 | BlockNode | B23 | 0x3b5334 | — |
| block_24 | BlockNode | B24 | 0x3b5344 | — |
| block_25 | BlockNode | B25 | 0x3b5354 | — |
| block_26 | BlockNode | B26 | 0x3b5364 | — |
| block_27 | BlockNode | B27 | 0x3b5374 | — |
| block_28 | BlockNode | B28 | 0x3b5384 | — |
| block_29 | BlockNode | B29 | 0x3b5394 | — |
| block_30 | BlockNode | B30 | 0x3b53a4 | — |
| block_31 | BlockNode | B31 | 0x3b53b4 | — |
| block_32 | BlockNode | B32 | 0x3b53c4 | — |
| block_33 | BlockNode | B33 | 0x3b53d4 | — |
| block_34 | BlockNode | B34 | 0x3b53e4 | — |
| block_35 | BlockNode | B35 | 0x3b53f0 | — |
| block_36 | BlockNode | B36 | 0x3b53dc | — |
| block_37 | BlockNode | B37 | 0x3b53cc | — |
| block_38 | BlockNode | B38 | 0x3b53bc | — |
| block_39 | BlockNode | B39 | 0x3b53ac | — |
| block_40 | BlockNode | B40 | 0x3b539c | — |
| block_41 | BlockNode | B41 | 0x3b538c | — |
| block_42 | BlockNode | B42 | 0x3b537c | — |
| block_43 | BlockNode | B43 | 0x3b536c | — |
| block_44 | BlockNode | B44 | 0x3b535c | — |
| block_45 | BlockNode | B45 | 0x3b534c | — |
| block_46 | BlockNode | B46 | 0x3b533c | — |
| block_47 | BlockNode | B47 | 0x3b532c | — |
| block_48 | BlockNode | B48 | 0x3b531c | — |
| block_49 | BlockNode | B49 | 0x3b530c | — |
| block_50 | BlockNode | B50 | 0x3b52e8 | — |
| block_51 | BlockNode | B51 | 0x3b53f4 | — |
| block_52 | BlockNode | B52 | 0x3b5420 | — |
| block_53 | BlockNode | B53 | 0x3b52b4 | — |
| block_54 | BlockNode | B54 | 0x3b52c8 | — |
| block_55 | BlockNode | B55 | 0x3b5220 | — |
| block_56 | BlockNode | B56 | 0x3b523c | — |
| block_57 | BlockNode | B57 | 0x3b5264 | — |
| block_58 | BlockNode | B58 | 0x3b526c | — |
| block_59 | BlockNode | B59 | 0x3b5240 | — |
| block_60 | BlockNode | B60 | 0x3b524c | — |
| block_61 | BlockNode | B61 | 0x3b5270 | — |
| block_62 | BlockNode | B62 | 0x3b5228 | — |
| block_63 | BlockNode | B63 | 0x3b527c | — |
| block_64 | BlockNode | B64 | 0x3b5280 | — |
| block_65 | BlockNode | B65 | 0x3b5288 | — |
| block_66 | BlockNode | B66 | 0x3b5288 | — |
| block_67 | BlockNode | B67 | 0x3b5288 | — |
| block_68 | BlockNode | B68 | 0x3b5290 | — |
| block_69 | BlockNode | B69 | 0x3b51c0 | — |
| block_70 | BlockNode | B70 | 0x3b51d4 | — |
| block_71 | BlockNode | B71 | 0x3b512c | — |
| block_72 | BlockNode | B72 | 0x3b5148 | — |
| block_73 | BlockNode | B73 | 0x3b5170 | — |
| block_74 | BlockNode | B74 | 0x3b5178 | — |
| block_75 | BlockNode | B75 | 0x3b514c | — |
| block_76 | BlockNode | B76 | 0x3b5158 | — |
| block_77 | BlockNode | B77 | 0x3b517c | — |
| block_78 | BlockNode | B78 | 0x3b5134 | — |
| block_79 | BlockNode | B79 | 0x3b5188 | — |
| block_80 | BlockNode | B80 | 0x3b518c | — |
| block_81 | BlockNode | B81 | 0x3b5194 | — |
| block_82 | BlockNode | B82 | 0x3b5194 | — |
| block_83 | BlockNode | B83 | 0x3b5194 | — |
| block_84 | BlockNode | B84 | 0x3b519c | — |
| block_85 | BlockNode | B85 | 0x3b52f0 | — |
| block_86 | BlockNode | B86 | 0x3b5424 | — |
| block_87 | BlockNode | B87 | 0x3b5428 | — |
| block_88 | BlockNode | B88 | 0x3b544c | — |
| block_89 | BlockNode | B89 | 0x3b54c4 | — |
| block_90 | BlockNode | B90 | 0x3b5550 | — |
| block_91 | BlockNode | B91 | 0x3b54e0 | — |
| block_92 | BlockNode | B92 | 0x3b5554 | — |
| block_93 | BlockNode | B93 | 0x3b55cc | — |
| block_94 | BlockNode | B94 | 0x3b557c | — |
| block_95 | BlockNode | B95 | 0x3b55d0 | — |
| block_96 | BlockNode | B96 | 0x3b563c | — |
| block_97 | BlockNode | B97 | 0x3b55ec | — |
| block_98 | BlockNode | B98 | 0x3b5640 | — |
| block_99 | BlockNode | B99 | 0x3b56b4 | — |
| block_100 | BlockNode | B100 | 0x3b5664 | — |
| block_101 | BlockNode | B101 | 0x3b56b8 | — |
| block_102 | BlockNode | B102 | 0x3b56d0 | — |
| block_103 | BlockNode | B103 | 0x3b5738 | — |
| block_104 | BlockNode | B104 | 0x3b56f4 | — |
| block_105 | BlockNode | B105 | 0x3b573c | — |
| block_106 | BlockNode | B106 | 0x3b574c | — |
| block_107 | BlockNode | B107 | 0x3b5458 | — |
| block_108 | BlockNode | B108 | 0x3b5530 | — |
| block_109 | BlockNode | B109 | 0x3b5474 | — |
| block_110 | BlockNode | B110 | 0x3b5534 | — |
| block_111 | BlockNode | B111 | 0x3b577c | — |
| block_112 | BlockNode | B112 | 0x3b5434 | — |
| block_113 | BlockNode | B113 | 0x3b5780 | — |
| block_114 | BlockNode | B114 | 0x3b57fc | — |
| block_115 | BlockNode | B115 | 0x3b578c | — |
| block_116 | BlockNode | B116 | 0x3b57c8 | — |
| block_117 | BlockNode | B117 | 0x3b57d0 | — |
| block_118 | BlockNode | B118 | 0x3b5798 | — |
| block_119 | BlockNode | B119 | 0x3b57e0 | — |
| block_120 | BlockNode | B120 | 0x3b57f4 | — |
| stmt_0 | StmtNode | load | 0x3b4fac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4fac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4fc0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b4fc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b52f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3b4fc4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4fc4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4fc8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b4fcc | 7 |
| expr_15 | ExprNode | None (ram, 0x3b50c8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3b4fd0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e44, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4fd0 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4fd0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4fd0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000e44, 8) (unique, 0x100001ca, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3b4fd4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e4c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4fd4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4fd4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b4fd4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000e4c, 8) (unique, 0x100001e2, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3b4fd8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e54, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b4fd8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b4fd8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b4fd8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b4fd8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000e54, 8) (unique, 0x100001fa, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x3b4fdc | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e5c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4fdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b4fdc | 24 |
| expr_49 | ExprNode | (unique, 0x10000212, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b4fdc | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b4fdc | 26 |
| expr_53 | ExprNode | (unique, 0x10000e5c, 8) (unique, 0x10000212, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3b4fe0 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b4fe0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b4fe0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b4fe0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4fe0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000e64, 8) (unique, 0x1000022a, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3b4fe4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e6c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4fe4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b4fe4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000242, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4fe4 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000232, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4fe4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000e6c, 8) (unique, 0x10000242, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x3b4fe8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e74, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b4fe8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4fe8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b4fe8 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b4fe8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000e74, 8) (unique, 0x1000025a, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b4fec | 42 |
| expr_85 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b4ff4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b4ff4 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4ff4 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b4ff4 | 46 |
| expr_93 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b4ff8 | 47 |
| expr_95 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4ff8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b4ff8 | 49 |
| expr_99 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4ff8 | 50 |
| expr_101 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b4ff8 | 51 |
| expr_103 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x500c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b4ff8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b4ff8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4ff8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000a8d, 8) (unique, 0x10000a85, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4ff8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000e84, 8) (unique, 0x10000e7c, 8), (register, 0x4078, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b4ff8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000e7c, 8) (unique, 0x10000a8d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4ff8 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000e84, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3b4ffc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3b4ffc | 59 |
| expr_119 | ExprNode | (register, 0x5022, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3b4ffc | 60 |
| expr_121 | ExprNode | (register, 0x5024, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b4ffc | 61 |
| expr_123 | ExprNode | (register, 0x5026, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b4ffc | 62 |
| expr_125 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b4ffc | 63 |
| expr_127 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b4ffc | 64 |
| expr_129 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b5000 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b5004 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b5008 | 67 |
| expr_135 | ExprNode | (register, 0x4808, 4) (register, 0x5024, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b5008 | 68 |
| expr_137 | ExprNode | (register, 0x480c, 4) (register, 0x5026, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b5008 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000017a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b5008 | 70 |
| expr_141 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b5008 | 71 |
| expr_143 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x4808, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b5008 | 72 |
| expr_145 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x480c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b5008 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017e, 4) (register, 0x5022, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b5008 | 74 |
| expr_149 | ExprNode | (unique, 0x1000017a, 4) (register, 0x5020, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x3b500c | 75 |
| expr_151 | ExprNode | None (ram, 0x3b4ff8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3b5010 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e8c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b5010 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b5010 | 78 |
| expr_157 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b5010 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029a, 8), (const, 0x7f, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b5010 | 80 |
| expr_161 | ExprNode | (unique, 0x10000e8c, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b5014 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (register, 0x4068, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b5014 | 82 |
| expr_165 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b5014 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 4) (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b5018 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b5018 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b501c | 86 |
| expr_173 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b501c | 87 |
| expr_175 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b501c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b5020 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b5020 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b5028 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b5028 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b502c | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (register, 0x5040, 4), (register, 0x4078, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b502c | 94 |
| expr_189 | ExprNode | (register, 0x4078, 4) (unique, 0x4a500, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b5030 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b5030 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b5034 | 97 |
| expr_195 | ExprNode | (register, 0x5008, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b5034 | 98 |
| expr_197 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b5038 | 99 |
| expr_199 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b503c | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b503c | 101 |
| expr_203 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b5040 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b5040 | 103 |
| expr_207 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b5040 | 104 |
| expr_209 | ExprNode | (register, 0x5028, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b5040 | 105 |
| expr_211 | ExprNode | (register, 0x502c, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b5044 | 106 |
| expr_213 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b5048 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x2cc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b504c | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b504c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b504c | 110 |
| expr_221 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b504c | 111 |
| expr_223 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5008, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b504c | 112 |
| expr_225 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x500c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b504c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b504c | 114 |
| expr_229 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b504c | 115 |
| expr_231 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5028, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b504c | 116 |
| expr_233 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x502c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b504c | 117 |
| expr_235 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b504c | 118 |
| expr_237 | ExprNode | (unique, 0x10000e9c, 8) (unique, 0x10000e94, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b504c | 119 |
| expr_239 | ExprNode | (unique, 0x10000e94, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b504c | 120 |
| expr_241 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000e9c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b5050 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (... | — | — |
| stmt_244 | StmtNode | load | 0x3b5054 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3b5054 | 123 |
| expr_247 | ExprNode | (register, 0x5042, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3b5054 | 124 |
| expr_249 | ExprNode | (register, 0x5044, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3b5054 | 125 |
| expr_251 | ExprNode | (register, 0x5046, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b5054 | 126 |
| expr_253 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (... | — | — |
| stmt_254 | StmtNode | assignment | 0x3b5054 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_256 | StmtNode | assignment | 0x3b5054 | 128 |
| expr_257 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_258 | StmtNode | load | 0x3b5058 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3b5058 | 130 |
| expr_261 | ExprNode | (register, 0x5082, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3b5058 | 131 |
| expr_263 | ExprNode | (register, 0x5084, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3b5058 | 132 |
| expr_265 | ExprNode | (register, 0x5086, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b5058 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b5058 | 134 |
| expr_269 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b5058 | 135 |
| expr_271 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b505c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b5060 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4ac, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b5064 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b5064 | 139 |
| expr_279 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x10000080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b5064 | 140 |
| expr_281 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (unique, 0x10000084, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b5064 | 141 |
| expr_283 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (unique, 0x10000088, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b5064 | 142 |
| expr_285 | ExprNode | (unique, 0x10000080, 4) (register, 0x5042, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b5064 | 143 |
| expr_287 | ExprNode | (unique, 0x10000088, 4) (register, 0x5046, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b5064 | 144 |
| expr_289 | ExprNode | (unique, 0x1000007c, 4) (register, 0x5040, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b5064 | 145 |
| expr_291 | ExprNode | (unique, 0x10000084, 4) (register, 0x5044, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b5068 | 146 |
| expr_293 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b5068 | 147 |
| expr_295 | ExprNode | (register, 0x4804, 4) (register, 0x5082, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b5068 | 148 |
| expr_297 | ExprNode | (register, 0x4808, 4) (register, 0x5084, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b5068 | 149 |
| expr_299 | ExprNode | (register, 0x480c, 4) (register, 0x5086, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b5068 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b5068 | 151 |
| expr_303 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b5068 | 152 |
| expr_305 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x4808, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b5068 | 153 |
| expr_307 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x480c, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3b506c | 154 |
| expr_309 | ExprNode | None (ram, 0x3b504c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x3b5070 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000ea4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b5070 | 156 |
| expr_313 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b5070 | 157 |
| expr_315 | ExprNode | (unique, 0x1000030a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b5070 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002fa, 8), (const, 0xf8, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b5070 | 159 |
| expr_319 | ExprNode | (unique, 0x10000ea4, 8) (unique, 0x1000030a, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b5074 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b5074 | 161 |
| expr_323 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b5074 | 162 |
| expr_325 | ExprNode | (register, 0x5008, 4) (register, 0x5028, 4), (register, 0x5008, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b5074 | 163 |
| expr_327 | ExprNode | (register, 0x500c, 4) (register, 0x502c, 4), (register, 0x500c, 4) | — | — |
| stmt_328 | StmtNode | load | 0x3b5078 | 164 |
| expr_329 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000eac, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b5078 | 165 |
| expr_331 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b5078 | 166 |
| expr_333 | ExprNode | (unique, 0x10000322, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b5078 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000312, 8), (const, 0xf9, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b5078 | 168 |
| expr_337 | ExprNode | (unique, 0x10000eac, 8) (unique, 0x10000322, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | load | 0x3b507c | 169 |
| expr_339 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000eb4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b507c | 170 |
| expr_341 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b507c | 171 |
| expr_343 | ExprNode | (unique, 0x1000033a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b507c | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032a, 8), (const, 0xfa, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b507c | 173 |
| expr_347 | ExprNode | (unique, 0x10000eb4, 8) (unique, 0x1000033a, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b5080 | 174 |
| expr_349 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b5080 | 175 |
| expr_351 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b5080 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_354 | StmtNode | load | 0x3b5084 | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000ebc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b5084 | 178 |
| expr_357 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b5084 | 179 |
| expr_359 | ExprNode | (unique, 0x10000352, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b5084 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000342, 8), (const, 0xfb, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b5084 | 181 |
| expr_363 | ExprNode | (unique, 0x10000ebc, 8) (unique, 0x10000352, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b508c | 182 |
| expr_365 | ExprNode | (unique, 0x23d00, 4) (register, 0x5000, 4), (register, 0x4048, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b508c | 183 |
| expr_367 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_368 | StmtNode | load | 0x3b5090 | 184 |
| expr_369 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000ec4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b5090 | 185 |
| expr_371 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b5090 | 186 |
| expr_373 | ExprNode | (unique, 0x1000036a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b5090 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000035a, 8), (const, 0xfc, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b5090 | 188 |
| expr_377 | ExprNode | (unique, 0x10000ec4, 8) (unique, 0x1000036a, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b4fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 2 | 0x3b4fc0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x3b4fc0 | if ((unique, 0x2400, 1)) goto (ram, 0x3b52f0, 1) |  | (ram, 0x3b52f0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x3b4fc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3b4fc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x3b4fc8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 7 | 0x3b4fcc | if ((register, 0x108, 1)) goto (ram, 0x3b50c8, 1) |  | (ram, 0x3b50c8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b4fd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e44, 8) | exact |
| 9 | 0x3b4fd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 10 | 0x3b4fd0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b4fd0 | (unique, 0x10000e44, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 4)) | (unique, 0x10000e44, 8) | (unique, 0x100001ca, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3b4fd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e4c, 8) | exact |
| 13 | 0x3b4fd4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 14 | 0x3b4fd4 | (unique, 0x100001e2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3b4fd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3b4fd4 | (unique, 0x10000e4c, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 4)) | (unique, 0x10000e4c, 8) | (unique, 0x100001e2, 8), (const, 0x0, 4) | inferred |
| 17 | 0x3b4fd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e54, 8) | exact |
| 18 | 0x3b4fd8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 19 | 0x3b4fd8 | (unique, 0x100001fa, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b4fd8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3b4fd8 | (unique, 0x10000e54, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 4)) | (unique, 0x10000e54, 8) | (unique, 0x100001fa, 8), (const, 0x0, 4) | inferred |
| 22 | 0x3b4fdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e5c, 8) | exact |
| 23 | 0x3b4fdc | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 24 | 0x3b4fdc | (unique, 0x10000212, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b4fdc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3b4fdc | (unique, 0x10000e5c, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 4)) | (unique, 0x10000e5c, 8) | (unique, 0x10000212, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3b4fe0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e64, 8) | exact |
| 28 | 0x3b4fe0 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 29 | 0x3b4fe0 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3b4fe0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3b4fe0 | (unique, 0x10000e64, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 4)) | (unique, 0x10000e64, 8) | (unique, 0x1000022a, 8), (const, 0x0, 4) | inferred |
| 32 | 0x3b4fe4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e6c, 8) | exact |
| 33 | 0x3b4fe4 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 34 | 0x3b4fe4 | (unique, 0x10000242, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3b4fe4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000232, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000232, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 36 | 0x3b4fe4 | (unique, 0x10000e6c, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 4)) | (unique, 0x10000e6c, 8) | (unique, 0x10000242, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3b4fe8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e74, 8) | exact |
| 38 | 0x3b4fe8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 39 | 0x3b4fe8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b4fe8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3b4fe8 | (unique, 0x10000e74, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 4)) | (unique, 0x10000e74, 8) | (unique, 0x1000025a, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3b4fec | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3b4ff4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x3b4ff4 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3b4ff4 | (register, 0x5008, 4) = copy((const, 0x0, 4)) | (register, 0x5008, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x3b4ff4 | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x3b4ff8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3b4ff8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x3b4ff8 | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 50 | 0x3b4ff8 | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 51 | 0x3b4ff8 | (register, 0x500c, 4) = phi((register, 0x500c, 4), (register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x500c, 4) | inferred |
| 52 | 0x3b4ff8 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 53 | 0x3b4ff8 | (unique, 0x10000a85, 8) = ptradd((unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 54 | 0x3b4ff8 | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x0, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000a85, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3b4ff8 | (unique, 0x10000e84, 8) = (unique, 0x10000e7c, 8) + (register, 0x4078, 8) | (unique, 0x10000e84, 8) | (unique, 0x10000e7c, 8), (register, 0x4078, 8) | exact |
| 56 | 0x3b4ff8 | (unique, 0x10000e7c, 8) = cast((unique, 0x10000a8d, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x10000a8d, 8) | inferred |
| 57 | 0x3b4ff8 | (unique, 0x24100, 8) = cast((unique, 0x10000e84, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e84, 8) | inferred |
| 58 | 0x3b4ffc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 59 | 0x3b4ffc | (register, 0x5022, 2) = *((const, 0x1b1, 4)) | (register, 0x5022, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 60 | 0x3b4ffc | (register, 0x5024, 2) = *((const, 0x1b1, 4)) | (register, 0x5024, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 61 | 0x3b4ffc | (register, 0x5026, 2) = *((const, 0x1b1, 4)) | (register, 0x5026, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 62 | 0x3b4ffc | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 63 | 0x3b4ffc | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 64 | 0x3b4ffc | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 65 | 0x3b5000 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x10, 8) | exact |
| 66 | 0x3b5004 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1e0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1e0, 8) | inferred |
| 67 | 0x3b5008 | (register, 0x4808, 4) = int_zext((register, 0x5024, 2)) | (register, 0x4808, 4) | (register, 0x5024, 2) | inferred |
| 68 | 0x3b5008 | (register, 0x480c, 4) = int_zext((register, 0x5026, 2)) | (register, 0x480c, 4) | (register, 0x5026, 2) | inferred |
| 69 | 0x3b5008 | (register, 0x5000, 4) = (register, 0x5000, 4) + (unique, 0x1000017a, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000017a, 4) | exact |
| 70 | 0x3b5008 | (register, 0x5004, 4) = (register, 0x5004, 4) + (unique, 0x1000017e, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x1000017e, 4) | exact |
| 71 | 0x3b5008 | (register, 0x5008, 4) = (register, 0x5008, 4) + (register, 0x4808, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x4808, 4) | exact |
| 72 | 0x3b5008 | (register, 0x500c, 4) = (register, 0x500c, 4) + (register, 0x480c, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x480c, 4) | exact |
| 73 | 0x3b5008 | (unique, 0x1000017e, 4) = int_zext((register, 0x5022, 2)) | (unique, 0x1000017e, 4) | (register, 0x5022, 2) | inferred |
| 74 | 0x3b5008 | (unique, 0x1000017a, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000017a, 4) | (register, 0x5020, 2) | inferred |
| 75 | 0x3b500c | if ((register, 0x108, 1)) goto (ram, 0x3b4ff8, 1) |  | (ram, 0x3b4ff8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3b5010 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e8c, 8) | exact |
| 77 | 0x3b5010 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 78 | 0x3b5010 | (unique, 0x100002aa, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3b5010 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x7f, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029a, 8), (const, 0x7f, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3b5010 | (unique, 0x10000e8c, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x10000e8c, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 81 | 0x3b5014 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (register, 0x4068, 4) | exact |
| 82 | 0x3b5014 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x3b5014 | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 84 | 0x3b5018 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 85 | 0x3b5018 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 86 | 0x3b501c | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 87 | 0x3b501c | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 88 | 0x3b501c | (register, 0x5040, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5040, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 89 | 0x3b5020 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 90 | 0x3b5020 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x3b5028 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 92 | 0x3b5028 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 93 | 0x3b502c | (unique, 0x23d00, 4) = (register, 0x5040, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x5040, 4), (register, 0x4078, 4) | exact |
| 94 | 0x3b502c | (register, 0x4078, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 4) | (unique, 0x4a500, 2) | inferred |
| 95 | 0x3b5030 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 96 | 0x3b5030 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 97 | 0x3b5034 | (register, 0x5008, 4) = copy((const, 0x0, 4)) | (register, 0x5008, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x3b5034 | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x3b5038 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 100 | 0x3b503c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 101 | 0x3b503c | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 102 | 0x3b5040 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x3b5040 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x3b5040 | (register, 0x5028, 4) = copy((const, 0x0, 4)) | (register, 0x5028, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x3b5040 | (register, 0x502c, 4) = copy((const, 0x0, 4)) | (register, 0x502c, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x3b5044 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x3b5048 | (register, 0x4048, 8) = copy((const, 0x2cc, 8)) | (register, 0x4048, 8) | (const, 0x2cc, 8) | inferred |
| 108 | 0x3b504c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x3b504c | (register, 0x5000, 4) = phi((unique, 0x23d00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x3b504c | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 111 | 0x3b504c | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 112 | 0x3b504c | (register, 0x500c, 4) = phi((register, 0x500c, 4), (register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x500c, 4) | inferred |
| 113 | 0x3b504c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x3b504c | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 115 | 0x3b504c | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 116 | 0x3b504c | (register, 0x502c, 4) = phi((register, 0x502c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x502c, 4) | inferred |
| 117 | 0x3b504c | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3b504c | (unique, 0x10000e9c, 8) = (unique, 0x10000e94, 8) + (register, 0x4048, 8) | (unique, 0x10000e9c, 8) | (unique, 0x10000e94, 8), (register, 0x4048, 8) | exact |
| 119 | 0x3b504c | (unique, 0x10000e94, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x10000e94, 8) | (unique, 0x100002b2, 8) | inferred |
| 120 | 0x3b504c | (unique, 0x24100, 8) = cast((unique, 0x10000e9c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e9c, 8) | inferred |
| 121 | 0x3b5050 | (register, 0x4058, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 122 | 0x3b5054 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 123 | 0x3b5054 | (register, 0x5042, 2) = *((const, 0x1b1, 4)) | (register, 0x5042, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 124 | 0x3b5054 | (register, 0x5044, 2) = *((const, 0x1b1, 4)) | (register, 0x5044, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x3b5054 | (register, 0x5046, 2) = *((const, 0x1b1, 4)) | (register, 0x5046, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 126 | 0x3b5054 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 127 | 0x3b5054 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 128 | 0x3b5054 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 129 | 0x3b5058 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 130 | 0x3b5058 | (register, 0x5082, 2) = *((const, 0x1b1, 4)) | (register, 0x5082, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 131 | 0x3b5058 | (register, 0x5084, 2) = *((const, 0x1b1, 4)) | (register, 0x5084, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 132 | 0x3b5058 | (register, 0x5086, 2) = *((const, 0x1b1, 4)) | (register, 0x5086, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 133 | 0x3b5058 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 134 | 0x3b5058 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 135 | 0x3b5058 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 136 | 0x3b505c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 137 | 0x3b5060 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4ac, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4ac, 8) | inferred |
| 138 | 0x3b5064 | (register, 0x5000, 4) = (register, 0x5000, 4) + (unique, 0x1000007c, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000007c, 4) | exact |
| 139 | 0x3b5064 | (register, 0x5004, 4) = (register, 0x5004, 4) + (unique, 0x10000080, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000080, 4) | exact |
| 140 | 0x3b5064 | (register, 0x5008, 4) = (register, 0x5008, 4) + (unique, 0x10000084, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (unique, 0x10000084, 4) | exact |
| 141 | 0x3b5064 | (register, 0x500c, 4) = (register, 0x500c, 4) + (unique, 0x10000088, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (unique, 0x10000088, 4) | exact |
| 142 | 0x3b5064 | (unique, 0x10000080, 4) = int_zext((register, 0x5042, 2)) | (unique, 0x10000080, 4) | (register, 0x5042, 2) | inferred |
| 143 | 0x3b5064 | (unique, 0x10000088, 4) = int_zext((register, 0x5046, 2)) | (unique, 0x10000088, 4) | (register, 0x5046, 2) | inferred |
| 144 | 0x3b5064 | (unique, 0x1000007c, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x1000007c, 4) | (register, 0x5040, 2) | inferred |
| 145 | 0x3b5064 | (unique, 0x10000084, 4) = int_zext((register, 0x5044, 2)) | (unique, 0x10000084, 4) | (register, 0x5044, 2) | inferred |
| 146 | 0x3b5068 | (register, 0x4800, 4) = int_zext((register, 0x5080, 2)) | (register, 0x4800, 4) | (register, 0x5080, 2) | inferred |
| 147 | 0x3b5068 | (register, 0x4804, 4) = int_zext((register, 0x5082, 2)) | (register, 0x4804, 4) | (register, 0x5082, 2) | inferred |
| 148 | 0x3b5068 | (register, 0x4808, 4) = int_zext((register, 0x5084, 2)) | (register, 0x4808, 4) | (register, 0x5084, 2) | inferred |
| 149 | 0x3b5068 | (register, 0x480c, 4) = int_zext((register, 0x5086, 2)) | (register, 0x480c, 4) | (register, 0x5086, 2) | inferred |
| 150 | 0x3b5068 | (register, 0x5020, 4) = (register, 0x5020, 4) + (register, 0x4800, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | exact |
| 151 | 0x3b5068 | (register, 0x5024, 4) = (register, 0x5024, 4) + (register, 0x4804, 4) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | exact |
| 152 | 0x3b5068 | (register, 0x5028, 4) = (register, 0x5028, 4) + (register, 0x4808, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x4808, 4) | exact |
| 153 | 0x3b5068 | (register, 0x502c, 4) = (register, 0x502c, 4) + (register, 0x480c, 4) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x480c, 4) | exact |
| 154 | 0x3b506c | if ((register, 0x108, 1)) goto (ram, 0x3b504c, 1) |  | (ram, 0x3b504c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x3b5070 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ea4, 8) | exact |
| 156 | 0x3b5070 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 157 | 0x3b5070 | (unique, 0x1000030a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3b5070 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002fa, 8), (const, 0xf8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fa, 8), (const, 0xf8, 8), (const, 0x4, 8) | inferred |
| 159 | 0x3b5070 | (unique, 0x10000ea4, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 4)) | (unique, 0x10000ea4, 8) | (unique, 0x1000030a, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3b5074 | (register, 0x5000, 4) = (register, 0x5020, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | exact |
| 161 | 0x3b5074 | (register, 0x5004, 4) = (register, 0x5024, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | exact |
| 162 | 0x3b5074 | (register, 0x5008, 4) = (register, 0x5028, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5028, 4), (register, 0x5008, 4) | exact |
| 163 | 0x3b5074 | (register, 0x500c, 4) = (register, 0x502c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x502c, 4), (register, 0x500c, 4) | exact |
| 164 | 0x3b5078 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000eac, 8) | exact |
| 165 | 0x3b5078 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 166 | 0x3b5078 | (unique, 0x10000322, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3b5078 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000312, 8), (const, 0xf9, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000312, 8), (const, 0xf9, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3b5078 | (unique, 0x10000eac, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 4)) | (unique, 0x10000eac, 8) | (unique, 0x10000322, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3b507c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000eb4, 8) | exact |
| 170 | 0x3b507c | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 171 | 0x3b507c | (unique, 0x1000033a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3b507c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000032a, 8), (const, 0xfa, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032a, 8), (const, 0xfa, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3b507c | (unique, 0x10000eb4, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 4)) | (unique, 0x10000eb4, 8) | (unique, 0x1000033a, 8), (const, 0x0, 4) | inferred |
| 174 | 0x3b5080 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 175 | 0x3b5080 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 176 | 0x3b5080 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 177 | 0x3b5084 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ebc, 8) | exact |
| 178 | 0x3b5084 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 179 | 0x3b5084 | (unique, 0x10000352, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3b5084 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000342, 8), (const, 0xfb, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000342, 8), (const, 0xfb, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3b5084 | (unique, 0x10000ebc, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 4)) | (unique, 0x10000ebc, 8) | (unique, 0x10000352, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3b508c | (unique, 0x23d00, 4) = (register, 0x5000, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x5000, 4), (register, 0x4048, 4) | exact |
| 183 | 0x3b508c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 184 | 0x3b5090 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ec4, 8) | exact |
| 185 | 0x3b5090 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 186 | 0x3b5090 | (unique, 0x1000036a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3b5090 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000035a, 8), (const, 0xfc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035a, 8), (const, 0xfc, 8), (const, 0x4, 8) | inferred |
| 188 | 0x3b5090 | (unique, 0x10000ec4, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 4)) | (unique, 0x10000ec4, 8) | (unique, 0x1000036a, 8), (const, 0x0, 4) | inferred |
| 189 | 0x3b5094 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 190 | 0x3b5094 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 191 | 0x3b5098 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ecc, 8) | exact |
| 192 | 0x3b5098 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 193 | 0x3b5098 | (unique, 0x10000382, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3b5098 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000372, 8), (const, 0xfd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000372, 8), (const, 0xfd, 8), (const, 0x4, 8) | inferred |
| 195 | 0x3b5098 | (unique, 0x10000ecc, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 4)) | (unique, 0x10000ecc, 8) | (unique, 0x10000382, 8), (const, 0x0, 4) | inferred |
| 196 | 0x3b509c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 197 | 0x3b509c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 198 | 0x3b50a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ed4, 8) | exact |
| 199 | 0x3b50a0 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 200 | 0x3b50a0 | (unique, 0x1000039a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 201 | 0x3b50a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000038a, 8), (const, 0xfe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038a, 8), (const, 0xfe, 8), (const, 0x4, 8) | inferred |
| 202 | 0x3b50a0 | (unique, 0x10000ed4, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 4)) | (unique, 0x10000ed4, 8) | (unique, 0x1000039a, 8), (const, 0x0, 4) | inferred |
| 203 | 0x3b50a4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 204 | 0x3b50a4 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 205 | 0x3b50a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000edc, 8) | exact |
| 206 | 0x3b50a8 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 207 | 0x3b50a8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3b50a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003a2, 8), (const, 0xff, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a2, 8), (const, 0xff, 8), (const, 0x4, 8) | inferred |
| 209 | 0x3b50a8 | (unique, 0x10000edc, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 4)) | (unique, 0x10000edc, 8) | (unique, 0x100003b2, 8), (const, 0x0, 4) | inferred |
| 210 | 0x3b50ac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 211 | 0x3b50ac | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 212 | 0x3b50b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 213 | 0x3b50b0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 214 | 0x3b50b4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 215 | 0x3b50b4 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 216 | 0x3b50b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 217 | 0x3b50b8 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 218 | 0x3b50c0 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x50c00, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x50c00, 4) | inferred |
| 219 | 0x3b50c4 | *((unique, 0xbc00, 8)) = (unique, 0x5200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5200, 1) | exact |
| 220 | 0x3b50c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 221 | 0x3b50c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb40, 8) | inferred |
| 222 | 0x3b50d0 | (ram, 0x3b5810, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x3b50d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 224 | 0x3b50dc | (ram, 0x3b5810, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x3b50e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3b50e0 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 227 | 0x3b50e0 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb40, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0xb40, 8) | inferred |
| 228 | 0x3b50e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 229 | 0x3b50e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ee4, 8) | exact |
| 230 | 0x3b50e4 | (register, 0x4068, 8) = int_zext((unique, 0x10000176, 2)) | (register, 0x4068, 8) | (unique, 0x10000176, 2) | inferred |
| 231 | 0x3b50e4 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 232 | 0x3b50e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e2, 8), (const, 0x2, 8) | inferred |
| 233 | 0x3b50e4 | (unique, 0x10000ee4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000ee4, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 234 | 0x3b50f0 | (register, 0x4078, 4) = copy((const, 0x3, 4)) | (register, 0x4078, 4) | (const, 0x3, 4) | inferred |
| 235 | 0x3b50fc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 236 | 0x3b5100 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x3b5104 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 238 | 0x3b5104 | (unique, 0x23700, 8) = ptradd((unique, 0x100003fa, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fa, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 239 | 0x3b5108 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 240 | 0x3b5108 | (unique, 0x23700, 8) = ptradd((unique, 0x1000040a, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040a, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 241 | 0x3b510c | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 242 | 0x3b510c | (unique, 0x23700, 8) = ptradd((unique, 0x1000041a, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041a, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3b5114 | (register, 0x4090, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4090, 8) | (const, 0xffffffff, 8) | inferred |
| 244 | 0x3b5118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 245 | 0x3b5118 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 246 | 0x3b5118 | (unique, 0x3b200, 4) = phi((unique, 0x10000d50, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000d50, 4), (unique, 0x3b200, 4) | inferred |
| 247 | 0x3b5118 | (register, 0x4070, 4) = copy((const, 0x8a, 4)) | (register, 0x4070, 4) | (const, 0x8a, 4) | inferred |
| 248 | 0x3b5118 | (unique, 0x10000d50, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000d50, 4) | (register, 0x4070, 4) | inferred |
| 249 | 0x3b511c | *((unique, 0x10000eec, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000eec, 8), (const, 0xffff, 2) | exact |
| 250 | 0x3b511c | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 251 | 0x3b511c | (unique, 0x10000b0d, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000b0d, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 252 | 0x3b511c | (unique, 0x10000b15, 8) = ptradd((unique, 0x1000043a, 8), (unique, 0x10000b0d, 8), (const, 0x4, 8)) | (unique, 0x10000b15, 8) | (unique, 0x1000043a, 8), (unique, 0x10000b0d, 8), (const, 0x4, 8) | inferred |
| 253 | 0x3b511c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b15, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b15, 8), (const, 0x2, 8) | inferred |
| 254 | 0x3b511c | (unique, 0x10000eec, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000eec, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 255 | 0x3b5120 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 256 | 0x3b5120 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 257 | 0x3b5120 | (unique, 0x34700, 4) = phi((unique, 0x10000d4c, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000d4c, 4), (unique, 0x34700, 4) | inferred |
| 258 | 0x3b5120 | (unique, 0x10000d4c, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000d4c, 4) | (register, 0x4078, 4) | inferred |
| 259 | 0x3b5124 | (register, 0x4088, 4) = copy((const, 0x6, 4)) | (register, 0x4088, 4) | (const, 0x6, 4) | inferred |
| 260 | 0x3b5128 | branch((ram, 0x3b51a8, 1)) |  | (ram, 0x3b51a8, 1) | inferred |
| 261 | 0x3b5128 | (unique, 0x10000dac, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000dac, 8) | (register, 0x4090, 8) | inferred |
| 262 | 0x3b5128 | (unique, 0x10000de4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000de4, 4) | (unique, 0x3b200, 4) | inferred |
| 263 | 0x3b5128 | (unique, 0x10000e14, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000e14, 2) | (unique, 0x4a500, 2) | inferred |
| 264 | 0x3b5130 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 265 | 0x3b5130 | if ((unique, 0x2200, 1)) goto (ram, 0x3b5148, 1) |  | (ram, 0x3b5148, 1), (unique, 0x2200, 1) | inferred |
| 266 | 0x3b5138 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ff4, 8) | exact |
| 267 | 0x3b5138 | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 268 | 0x3b5138 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000472, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000472, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3b5138 | (unique, 0x10000cfa, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000cfa, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3b5138 | (unique, 0x10000ff4, 8) = ptrsub((unique, 0x10000cfa, 8), (const, 0x0, 4)) | (unique, 0x10000ff4, 8) | (unique, 0x10000cfa, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3b513c | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (unique, 0x10000184, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000184, 2) | exact |
| 272 | 0x3b5140 | *((unique, 0x10000ffc, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ffc, 8), (unique, 0x74a00, 2) | exact |
| 273 | 0x3b5140 | (unique, 0x10000184, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x10000184, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 274 | 0x3b5140 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 275 | 0x3b5140 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000048a, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048a, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 276 | 0x3b5140 | (unique, 0x10000d02, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d02, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3b5140 | (unique, 0x10000ffc, 8) = ptrsub((unique, 0x10000d02, 8), (const, 0x0, 4)) | (unique, 0x10000ffc, 8) | (unique, 0x10000d02, 8), (const, 0x0, 4) | inferred |
| 278 | 0x3b5144 | branch((ram, 0x3b5188, 1)) |  | (ram, 0x3b5188, 1) | inferred |
| 279 | 0x3b5148 | (unique, 0x31500, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3b5148 | if ((unique, 0x31500, 1)) goto (ram, 0x3b5170, 1) |  | (ram, 0x3b5170, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x3b514c | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4090, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4090, 4) | inferred |
| 282 | 0x3b514c | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 283 | 0x3b5154 | if ((register, 0x108, 1)) goto (ram, 0x3b517c, 1) |  | (ram, 0x3b517c, 1), (register, 0x108, 1) | inferred |
| 284 | 0x3b5154 | (unique, 0x10000dc4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dc4, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x3b515c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fd4, 8) | exact |
| 286 | 0x3b515c | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 287 | 0x3b515c | (unique, 0xbe00, 8) = ptradd((unique, 0x100004c2, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c2, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 288 | 0x3b515c | (unique, 0x10000d0a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d0a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 289 | 0x3b515c | (unique, 0x10000fd4, 8) = ptrsub((unique, 0x10000d0a, 8), (const, 0x0, 4)) | (unique, 0x10000fd4, 8) | (unique, 0x10000d0a, 8), (const, 0x0, 4) | inferred |
| 290 | 0x3b5160 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 291 | 0x3b5164 | *((unique, 0x10000fdc, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fdc, 8), (unique, 0x22f00, 2) | exact |
| 292 | 0x3b5164 | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 293 | 0x3b5164 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004da, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004da, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 294 | 0x3b5164 | (unique, 0x10000d12, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d12, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3b5164 | (unique, 0x10000fdc, 8) = ptrsub((unique, 0x10000d12, 8), (const, 0x0, 4)) | (unique, 0x10000fdc, 8) | (unique, 0x10000d12, 8), (const, 0x0, 4) | inferred |
| 296 | 0x3b516c | branch((ram, 0x3b517c, 1)) |  | (ram, 0x3b517c, 1) | inferred |
| 297 | 0x3b5178 | (unique, 0x3d00, 1) = int_sless((const, 0x9, 4), (register, 0x4018, 4)) | (unique, 0x3d00, 1) | (const, 0x9, 4), (register, 0x4018, 4) | inferred |
| 298 | 0x3b5178 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 299 | 0x3b5178 | (unique, 0x10000dd4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x3b5178 | (unique, 0x10000ddc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x3b517c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fe4, 8) | exact |
| 302 | 0x3b517c | (register, 0x4090, 8) = phi((unique, 0x10000dc4, 8), (unique, 0x10000dc4, 8), (unique, 0x10000dd4, 8), (unique, 0x10000ddc, 8)) | (register, 0x4090, 8) | (unique, 0x10000dc4, 8), (unique, 0x10000dc4, 8), (unique, 0x10000d... | inferred |
| 303 | 0x3b517c | (unique, 0x100004ea, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3b517c | (unique, 0x10000fe4, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 4)) | (unique, 0x10000fe4, 8) | (unique, 0x100004ea, 8), (const, 0x0, 4) | inferred |
| 305 | 0x3b5180 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 306 | 0x3b5184 | *((unique, 0x10000fec, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fec, 8), (unique, 0x22f00, 2) | exact |
| 307 | 0x3b5184 | (unique, 0x100004f2, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3b5184 | (unique, 0x10000fec, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 4)) | (unique, 0x10000fec, 8) | (unique, 0x100004f2, 8), (const, 0x0, 4) | inferred |
| 309 | 0x3b5188 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 310 | 0x3b518c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 311 | 0x3b518c | (unique, 0x34700, 4) = copy((const, 0x7, 4)) | (unique, 0x34700, 4) | (const, 0x7, 4) | inferred |
| 312 | 0x3b518c | (unique, 0x10000e28, 4) = copy((register, 0x4088, 4)) | (unique, 0x10000e28, 4) | (register, 0x4088, 4) | inferred |
| 313 | 0x3b5190 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 314 | 0x3b5194 | if ((unique, 0x100001a1, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001a1, 1) | inferred |
| 315 | 0x3b5194 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 316 | 0x3b5194 | (unique, 0x34700, 4) = phi((unique, 0x10000d44, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000d44, 4), (unique, 0x34700, 4) | inferred |
| 317 | 0x3b5194 | (unique, 0x10000196, 4) = phi((unique, 0x10000e28, 4), (unique, 0x34700, 4)) | (unique, 0x10000196, 4) | (unique, 0x10000e28, 4), (unique, 0x34700, 4) | inferred |
| 318 | 0x3b5194 | (unique, 0x100001a1, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001a1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 319 | 0x3b5194 | (unique, 0x10000d44, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000d44, 4) | (register, 0x4078, 4) | inferred |
| 320 | 0x3b5198 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 321 | 0x3b519c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 322 | 0x3b519c | (unique, 0x10000db4, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000db4, 8) | (register, 0x4068, 8) | inferred |
| 323 | 0x3b519c | (unique, 0x10000de8, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000de8, 4) | (register, 0x4070, 4) | inferred |
| 324 | 0x3b519c | (unique, 0x10000dec, 4) = copy((unique, 0x10000196, 4)) | (unique, 0x10000dec, 4) | (unique, 0x10000196, 4) | inferred |
| 325 | 0x3b519c | (unique, 0x10000e16, 2) = copy((unique, 0x4a700, 2)) | (unique, 0x10000e16, 2) | (unique, 0x4a700, 2) | inferred |
| 326 | 0x3b51a8 | (register, 0x4000, 8) = int_left((register, 0x4058, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 327 | 0x3b51a8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 328 | 0x3b51a8 | (register, 0x4090, 8) = phi((unique, 0x10000dac, 8), (unique, 0x10000db4, 8), (unique, 0x10000db4, 8)) | (register, 0x4090, 8) | (unique, 0x10000dac, 8), (unique, 0x10000db4, 8), (unique, 0x10000d... | inferred |
| 329 | 0x3b51a8 | (register, 0x4010, 4) = phi((unique, 0x10000de4, 4), (unique, 0x10000de8, 4), (unique, 0x10000dec, 4)) | (register, 0x4010, 4) | (unique, 0x10000de4, 4), (unique, 0x10000de8, 4), (unique, 0x10000d... | inferred |
| 330 | 0x3b51a8 | (register, 0x4008, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 331 | 0x3b51a8 | (unique, 0x10000176, 2) = phi((unique, 0x10000e14, 2), (unique, 0x10000e16, 2), (unique, 0x10000e16, 2)) | (unique, 0x10000176, 2) | (unique, 0x10000e14, 2), (unique, 0x10000e16, 2), (unique, 0x10000e... | inferred |
| 332 | 0x3b51ac | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 333 | 0x3b51b0 | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 334 | 0x3b51b0 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 335 | 0x3b51b4 | (unique, 0x8c00, 8) = int_sright((register, 0x4000, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (register, 0x4000, 8), (const, 0x1e, 4) | inferred |
| 336 | 0x3b51b4 | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 337 | 0x3b51b4 | (unique, 0x10000b4d, 8) = ptradd((unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000b4d, 8) | (unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 338 | 0x3b51b4 | (unique, 0x10000b55, 8) = ptrsub((unique, 0x10000b4d, 8), (const, 0x2, 8)) | (unique, 0x10000b55, 8) | (unique, 0x10000b4d, 8), (const, 0x2, 8) | inferred |
| 339 | 0x3b51b4 | (unique, 0x10000efc, 8) = (unique, 0x10000ef4, 8) + (unique, 0x8c00, 8) | (unique, 0x10000efc, 8) | (unique, 0x10000ef4, 8), (unique, 0x8c00, 8) | exact |
| 340 | 0x3b51b4 | (unique, 0x10000d64, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000d64, 8) | (unique, 0x24100, 8) | inferred |
| 341 | 0x3b51b4 | (unique, 0x10000df0, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000df0, 4) | (register, 0x4018, 4) | inferred |
| 342 | 0x3b51b4 | (unique, 0x10000ef4, 8) = cast((unique, 0x10000b55, 8)) | (unique, 0x10000ef4, 8) | (unique, 0x10000b55, 8) | inferred |
| 343 | 0x3b51b4 | (unique, 0x24100, 8) = cast((unique, 0x10000efc, 8)) | (unique, 0x24100, 8) | (unique, 0x10000efc, 8) | inferred |
| 344 | 0x3b51b8 | (register, 0x4020, 8) = phi((unique, 0x10000d64, 8), (unique, 0x10000d6c, 8)) | (register, 0x4020, 8) | (unique, 0x10000d64, 8), (unique, 0x10000d6c, 8) | inferred |
| 345 | 0x3b51b8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 346 | 0x3b51b8 | (unique, 0x10000df8, 4) = phi((unique, 0x10000df0, 4), (unique, 0x10000df4, 4)) | (unique, 0x10000df8, 4) | (unique, 0x10000df0, 4), (unique, 0x10000df4, 4) | inferred |
| 347 | 0x3b51b8 | (register, 0x4018, 4) = copy((unique, 0x10000df8, 4)) | (register, 0x4018, 4) | (unique, 0x10000df8, 4) | inferred |
| 348 | 0x3b51bc | (unique, 0x2800, 1) = int_sless((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x2800, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 349 | 0x3b51bc | if ((unique, 0x2800, 1)) goto (ram, 0x3b51e0, 1) |  | (ram, 0x3b51e0, 1), (unique, 0x2800, 1) | inferred |
| 350 | 0x3b51c0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 351 | 0x3b51c0 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 352 | 0x3b51c4 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 353 | 0x3b51cc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 354 | 0x3b51d0 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 355 | 0x3b51d0 | if ((unique, 0x2200, 1)) goto (ram, 0x3b512c, 1) |  | (ram, 0x3b512c, 1), (unique, 0x2200, 1) | inferred |
| 356 | 0x3b51d0 | (register, 0x4068, 4) = int_zext((unique, 0x10000176, 2)) | (register, 0x4068, 4) | (unique, 0x10000176, 2) | inferred |
| 357 | 0x3b51d0 | (register, 0x4000, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4000, 4) | (unique, 0x4a700, 2) | inferred |
| 358 | 0x3b51d4 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 359 | 0x3b51d8 | if ((register, 0x108, 1)) goto (ram, 0x3b51b8, 1) |  | (ram, 0x3b51b8, 1), (register, 0x108, 1) | inferred |
| 360 | 0x3b51d8 | (unique, 0x10000d6c, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000d6c, 8) | (register, 0x4020, 8) | inferred |
| 361 | 0x3b51d8 | (unique, 0x10000df4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000df4, 4) | (unique, 0x22f00, 4) | inferred |
| 362 | 0x3b51e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000f04, 8) | exact |
| 363 | 0x3b51e0 | (register, 0x4068, 8) = int_zext((unique, 0x10000178, 2)) | (register, 0x4068, 8) | (unique, 0x10000178, 2) | inferred |
| 364 | 0x3b51e0 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 365 | 0x3b51e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000051a, 8), (const, 0x2, 8) | inferred |
| 366 | 0x3b51e0 | (unique, 0x10000f04, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000f04, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 367 | 0x3b51e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x3b51e4 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 369 | 0x3b51e4 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 370 | 0x3b51e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3b51f0 | (register, 0x4078, 4) = copy((const, 0x3, 4)) | (register, 0x4078, 4) | (const, 0x3, 4) | inferred |
| 372 | 0x3b51f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 373 | 0x3b51f8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 374 | 0x3b5204 | (register, 0x4090, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4090, 8) | (const, 0xffffffff, 8) | inferred |
| 375 | 0x3b520c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 376 | 0x3b520c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 377 | 0x3b520c | (register, 0x4070, 4) = copy((const, 0x8a, 4)) | (register, 0x4070, 4) | (const, 0x8a, 4) | inferred |
| 378 | 0x3b520c | (unique, 0x10000d48, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000d48, 4) | (register, 0x4078, 4) | inferred |
| 379 | 0x3b520c | (unique, 0x10000e20, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000e20, 4) | (register, 0x4070, 4) | inferred |
| 380 | 0x3b5210 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 381 | 0x3b5210 | (unique, 0x34700, 4) = phi((unique, 0x10000d48, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000d48, 4), (unique, 0x34700, 4) | inferred |
| 382 | 0x3b5210 | (unique, 0x1000018e, 4) = phi((unique, 0x10000e20, 4), (unique, 0x3b200, 4)) | (unique, 0x1000018e, 4) | (unique, 0x10000e20, 4), (unique, 0x3b200, 4) | inferred |
| 383 | 0x3b5214 | (register, 0x4088, 4) = copy((const, 0x6, 4)) | (register, 0x4088, 4) | (const, 0x6, 4) | inferred |
| 384 | 0x3b5218 | *((unique, 0x10000f0c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f0c, 8), (const, 0xffff, 2) | exact |
| 385 | 0x3b5218 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 386 | 0x3b5218 | (unique, 0x10000b75, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000b75, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 387 | 0x3b5218 | (unique, 0x10000b7d, 8) = ptradd((unique, 0x10000552, 8), (unique, 0x10000b75, 8), (const, 0x4, 8)) | (unique, 0x10000b7d, 8) | (unique, 0x10000552, 8), (unique, 0x10000b75, 8), (const, 0x4, 8) | inferred |
| 388 | 0x3b5218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b7d, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b7d, 8), (const, 0x2, 8) | inferred |
| 389 | 0x3b5218 | (unique, 0x10000f0c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000f0c, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 390 | 0x3b521c | branch((ram, 0x3b529c, 1)) |  | (ram, 0x3b529c, 1) | inferred |
| 391 | 0x3b521c | (unique, 0x10000d74, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000d74, 8) | (register, 0x4090, 8) | inferred |
| 392 | 0x3b521c | (unique, 0x10000dfc, 4) = copy((unique, 0x1000018e, 4)) | (unique, 0x10000dfc, 4) | (unique, 0x1000018e, 4) | inferred |
| 393 | 0x3b521c | (unique, 0x10000e1a, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000e1a, 2) | (unique, 0x4a500, 2) | inferred |
| 394 | 0x3b5224 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 395 | 0x3b5224 | if ((unique, 0x2200, 1)) goto (ram, 0x3b523c, 1) |  | (ram, 0x3b523c, 1), (unique, 0x2200, 1) | inferred |
| 396 | 0x3b522c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fc4, 8) | exact |
| 397 | 0x3b522c | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 398 | 0x3b522c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000058a, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000058a, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 399 | 0x3b522c | (unique, 0x10000d1a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d1a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 400 | 0x3b522c | (unique, 0x10000fc4, 8) = ptrsub((unique, 0x10000d1a, 8), (const, 0x0, 4)) | (unique, 0x10000fc4, 8) | (unique, 0x10000d1a, 8), (const, 0x0, 4) | inferred |
| 401 | 0x3b5230 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (unique, 0x10000188, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000188, 2) | exact |
| 402 | 0x3b5234 | *((unique, 0x10000fcc, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fcc, 8), (unique, 0x74a00, 2) | exact |
| 403 | 0x3b5234 | (unique, 0x10000188, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x10000188, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 404 | 0x3b5234 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 405 | 0x3b5234 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005a2, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a2, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 406 | 0x3b5234 | (unique, 0x10000d22, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d22, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 407 | 0x3b5234 | (unique, 0x10000fcc, 8) = ptrsub((unique, 0x10000d22, 8), (const, 0x0, 4)) | (unique, 0x10000fcc, 8) | (unique, 0x10000d22, 8), (const, 0x0, 4) | inferred |
| 408 | 0x3b5238 | branch((ram, 0x3b527c, 1)) |  | (ram, 0x3b527c, 1) | inferred |
| 409 | 0x3b523c | (unique, 0x31500, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 410 | 0x3b523c | if ((unique, 0x31500, 1)) goto (ram, 0x3b5264, 1) |  | (ram, 0x3b5264, 1), (unique, 0x31500, 1) | inferred |
| 411 | 0x3b5240 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4090, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4090, 4) | inferred |
| 412 | 0x3b5240 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 413 | 0x3b5248 | if ((register, 0x108, 1)) goto (ram, 0x3b5270, 1) |  | (ram, 0x3b5270, 1), (register, 0x108, 1) | inferred |
| 414 | 0x3b5248 | (unique, 0x10000d8c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x3b5250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fa4, 8) | exact |
| 416 | 0x3b5250 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 417 | 0x3b5250 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005da, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005da, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 418 | 0x3b5250 | (unique, 0x10000d2a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d2a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3b5250 | (unique, 0x10000fa4, 8) = ptrsub((unique, 0x10000d2a, 8), (const, 0x0, 4)) | (unique, 0x10000fa4, 8) | (unique, 0x10000d2a, 8), (const, 0x0, 4) | inferred |
| 420 | 0x3b5254 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 421 | 0x3b5258 | *((unique, 0x10000fac, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fac, 8), (unique, 0x22f00, 2) | exact |
| 422 | 0x3b5258 | (unique, 0x100005f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100005f2, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 423 | 0x3b5258 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005f2, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f2, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 424 | 0x3b5258 | (unique, 0x10000d32, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d32, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3b5258 | (unique, 0x10000fac, 8) = ptrsub((unique, 0x10000d32, 8), (const, 0x0, 4)) | (unique, 0x10000fac, 8) | (unique, 0x10000d32, 8), (const, 0x0, 4) | inferred |
| 426 | 0x3b5260 | branch((ram, 0x3b5270, 1)) |  | (ram, 0x3b5270, 1) | inferred |
| 427 | 0x3b526c | (unique, 0x3d00, 1) = int_sless((const, 0x9, 4), (register, 0x4018, 4)) | (unique, 0x3d00, 1) | (const, 0x9, 4), (register, 0x4018, 4) | inferred |
| 428 | 0x3b526c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 429 | 0x3b526c | (unique, 0x10000d9c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x23700, 8) | inferred |
| 430 | 0x3b526c | (unique, 0x10000da4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000da4, 8) | (unique, 0x23700, 8) | inferred |
| 431 | 0x3b5270 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fb4, 8) | exact |
| 432 | 0x3b5270 | (register, 0x4090, 8) = phi((unique, 0x10000d8c, 8), (unique, 0x10000d8c, 8), (unique, 0x10000d9c, 8), (unique, 0x10000da4, 8)) | (register, 0x4090, 8) | (unique, 0x10000d8c, 8), (unique, 0x10000d8c, 8), (unique, 0x10000d... | inferred |
| 433 | 0x3b5270 | (unique, 0x10000602, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 434 | 0x3b5270 | (unique, 0x10000fb4, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 4)) | (unique, 0x10000fb4, 8) | (unique, 0x10000602, 8), (const, 0x0, 4) | inferred |
| 435 | 0x3b5274 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 436 | 0x3b5278 | *((unique, 0x10000fbc, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fbc, 8), (unique, 0x22f00, 2) | exact |
| 437 | 0x3b5278 | (unique, 0x1000060a, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 438 | 0x3b5278 | (unique, 0x10000fbc, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 4)) | (unique, 0x10000fbc, 8) | (unique, 0x1000060a, 8), (const, 0x0, 4) | inferred |
| 439 | 0x3b527c | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 440 | 0x3b5280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 441 | 0x3b5280 | (unique, 0x34700, 4) = copy((const, 0x7, 4)) | (unique, 0x34700, 4) | (const, 0x7, 4) | inferred |
| 442 | 0x3b5280 | (unique, 0x10000e24, 4) = copy((register, 0x4088, 4)) | (unique, 0x10000e24, 4) | (register, 0x4088, 4) | inferred |
| 443 | 0x3b5284 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 444 | 0x3b5288 | if ((unique, 0x100001a9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001a9, 1) | inferred |
| 445 | 0x3b5288 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 446 | 0x3b5288 | (unique, 0x34700, 4) = phi((unique, 0x10000d40, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000d40, 4), (unique, 0x34700, 4) | inferred |
| 447 | 0x3b5288 | (unique, 0x10000192, 4) = phi((unique, 0x10000e24, 4), (unique, 0x34700, 4)) | (unique, 0x10000192, 4) | (unique, 0x10000e24, 4), (unique, 0x34700, 4) | inferred |
| 448 | 0x3b5288 | (unique, 0x100001a9, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001a9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 449 | 0x3b5288 | (unique, 0x10000d40, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000d40, 4) | (register, 0x4078, 4) | inferred |
| 450 | 0x3b528c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 451 | 0x3b5290 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 452 | 0x3b5290 | (unique, 0x10000d7c, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000d7c, 8) | (register, 0x4068, 8) | inferred |
| 453 | 0x3b5290 | (unique, 0x10000e00, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000e00, 4) | (register, 0x4070, 4) | inferred |
| 454 | 0x3b5290 | (unique, 0x10000e04, 4) = copy((unique, 0x10000192, 4)) | (unique, 0x10000e04, 4) | (unique, 0x10000192, 4) | inferred |
| 455 | 0x3b5290 | (unique, 0x10000e1c, 2) = copy((unique, 0x4a700, 2)) | (unique, 0x10000e1c, 2) | (unique, 0x4a700, 2) | inferred |
| 456 | 0x3b529c | (register, 0x4000, 8) = int_left((register, 0x4058, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 457 | 0x3b529c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 458 | 0x3b529c | (register, 0x4090, 8) = phi((unique, 0x10000d74, 8), (unique, 0x10000d7c, 8), (unique, 0x10000d7c, 8)) | (register, 0x4090, 8) | (unique, 0x10000d74, 8), (unique, 0x10000d7c, 8), (unique, 0x10000d... | inferred |
| 459 | 0x3b529c | (register, 0x4010, 4) = phi((unique, 0x10000dfc, 4), (unique, 0x10000e00, 4), (unique, 0x10000e04, 4)) | (register, 0x4010, 4) | (unique, 0x10000dfc, 4), (unique, 0x10000e00, 4), (unique, 0x10000e... | inferred |
| 460 | 0x3b529c | (register, 0x4008, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 461 | 0x3b529c | (unique, 0x10000178, 2) = phi((unique, 0x10000e1a, 2), (unique, 0x10000e1c, 2), (unique, 0x10000e1c, 2)) | (unique, 0x10000178, 2) | (unique, 0x10000e1a, 2), (unique, 0x10000e1c, 2), (unique, 0x10000e... | inferred |
| 462 | 0x3b52a0 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 463 | 0x3b52a4 | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 464 | 0x3b52a4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 465 | 0x3b52a8 | (unique, 0x8c00, 8) = int_sright((register, 0x4000, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (register, 0x4000, 8), (const, 0x1e, 4) | inferred |
| 466 | 0x3b52a8 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 467 | 0x3b52a8 | (unique, 0x10000bb5, 8) = ptradd((unique, 0x1000061a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x1000061a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 468 | 0x3b52a8 | (unique, 0x10000bbd, 8) = ptrsub((unique, 0x10000bb5, 8), (const, 0x2, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x10000bb5, 8), (const, 0x2, 8) | inferred |
| 469 | 0x3b52a8 | (unique, 0x10000f1c, 8) = (unique, 0x10000f14, 8) + (unique, 0x8c00, 8) | (unique, 0x10000f1c, 8) | (unique, 0x10000f14, 8), (unique, 0x8c00, 8) | exact |
| 470 | 0x3b52a8 | (unique, 0x10000d54, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000d54, 8) | (unique, 0x24100, 8) | inferred |
| 471 | 0x3b52a8 | (unique, 0x10000e08, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000e08, 4) | (register, 0x4018, 4) | inferred |
| 472 | 0x3b52a8 | (unique, 0x10000f14, 8) = cast((unique, 0x10000bbd, 8)) | (unique, 0x10000f14, 8) | (unique, 0x10000bbd, 8) | inferred |
| 473 | 0x3b52a8 | (unique, 0x24100, 8) = cast((unique, 0x10000f1c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f1c, 8) | inferred |
| 474 | 0x3b52ac | (register, 0x4020, 8) = phi((unique, 0x10000d54, 8), (unique, 0x10000d5c, 8)) | (register, 0x4020, 8) | (unique, 0x10000d54, 8), (unique, 0x10000d5c, 8) | inferred |
| 475 | 0x3b52ac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 476 | 0x3b52ac | (unique, 0x10000e10, 4) = phi((unique, 0x10000e08, 4), (unique, 0x10000e0c, 4)) | (unique, 0x10000e10, 4) | (unique, 0x10000e08, 4), (unique, 0x10000e0c, 4) | inferred |
| 477 | 0x3b52ac | (register, 0x4018, 4) = copy((unique, 0x10000e10, 4)) | (register, 0x4018, 4) | (unique, 0x10000e10, 4) | inferred |
| 478 | 0x3b52b0 | (unique, 0x2800, 1) = int_sless((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x2800, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 479 | 0x3b52b0 | if ((unique, 0x2800, 1)) goto (ram, 0x3b52d4, 1) |  | (ram, 0x3b52d4, 1), (unique, 0x2800, 1) | inferred |
| 480 | 0x3b52b4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 481 | 0x3b52b4 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 482 | 0x3b52b8 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 483 | 0x3b52c0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 484 | 0x3b52c4 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 485 | 0x3b52c4 | if ((unique, 0x2200, 1)) goto (ram, 0x3b5220, 1) |  | (ram, 0x3b5220, 1), (unique, 0x2200, 1) | inferred |
| 486 | 0x3b52c4 | (register, 0x4068, 4) = int_zext((unique, 0x10000178, 2)) | (register, 0x4068, 4) | (unique, 0x10000178, 2) | inferred |
| 487 | 0x3b52c4 | (register, 0x4000, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4000, 4) | (unique, 0x4a700, 2) | inferred |
| 488 | 0x3b52c8 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 489 | 0x3b52cc | if ((register, 0x108, 1)) goto (ram, 0x3b52ac, 1) |  | (ram, 0x3b52ac, 1), (register, 0x108, 1) | inferred |
| 490 | 0x3b52cc | (unique, 0x10000d5c, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000d5c, 8) | (register, 0x4020, 8) | inferred |
| 491 | 0x3b52cc | (unique, 0x10000e0c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000e0c, 4) | (unique, 0x22f00, 4) | inferred |
| 492 | 0x3b52d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 493 | 0x3b52dc | (ram, 0x3b5810, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3b5810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 494 | 0x3b52e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000f24, 8) | exact |
| 495 | 0x3b52e0 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 496 | 0x3b52e0 | (unique, 0x10000bcd, 8) = ptradd((unique, 0x1000063a, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x1000063a, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 497 | 0x3b52e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bcd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bcd, 8), (const, 0x2, 8) | inferred |
| 498 | 0x3b52e0 | (unique, 0x10000f24, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x10000f24, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 499 | 0x3b52e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 121 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4f94\n0x3b4fc0"]
    BB1["Block 1\n0x3b4fc4\n0x3b4fcc"]
    BB2["Block 2\n0x3b4fd0\n0x3b4ff4"]
    BB3["Block 3\n0x3b4ff8\n0x3b500c"]
    BB4["Block 4\n0x3b5010\n0x3b5048"]
    BB5["Block 5\n0x3b504c\n0x3b506c"]
    BB6["Block 6\n0x3b5070\n0x3b50c4"]
    BB7["Block 7\n0x3b50c8\n0x3b5118"]
    BB8["Block 8\n0x3b5118\n0x3b5118"]
    BB9["Block 9\n0x3b5118\n0x3b5120"]
    BB10["Block 10\n0x3b5120\n0x3b5120"]
    BB11["Block 11\n0x3b5120\n0x3b5128"]
    BB12["Block 12\n0x3b51a8\n0x3b51b4"]
    BB13["Block 13\n0x3b51b8\n0x3b51bc"]
    BB14["Block 14\n0x3b51e0\n0x3b520c"]
    BB15["Block 15\n0x3b520c\n0x3b5210"]
    BB16["Block 16\n0x3b5210\n0x3b521c"]
    BB17["Block 17\n0x3b529c\n0x3b52a8"]
    BB18["Block 18\n0x3b52ac\n0x3b52b0"]
    BB19["Block 19\n0x3b52d4\n0x3b52e4"]
    BB20["Block 20\n0x3b5304\n0x3b5308"]
    BB21["Block 21\n0x3b5314\n0x3b5318"]
    BB22["Block 22\n0x3b5324\n0x3b5328"]
    BB23["Block 23\n0x3b5334\n0x3b5338"]
    BB24["Block 24\n0x3b5344\n0x3b5348"]
    BB25["Block 25\n0x3b5354\n0x3b5358"]
    BB26["Block 26\n0x3b5364\n0x3b5368"]
    BB27["Block 27\n0x3b5374\n0x3b5378"]
    BB28["Block 28\n0x3b5384\n0x3b5388"]
    BB29["Block 29\n0x3b5394\n0x3b5398"]
    BB30["Block 30\n0x3b53a4\n0x3b53a8"]
    BB31["Block 31\n0x3b53b4\n0x3b53b8"]
    BB32["Block 32\n0x3b53c4\n0x3b53c8"]
    BB33["Block 33\n0x3b53d4\n0x3b53d8"]
    BB34["Block 34\n0x3b53e4\n0x3b53f0"]
    BB35["Block 35\n0x3b53f0\n0x3b53f0"]
    BB36["Block 36\n0x3b53dc\n0x3b53e0"]
    BB37["Block 37\n0x3b53cc\n0x3b53d0"]
    BB38["Block 38\n0x3b53bc\n0x3b53c0"]
    BB39["Block 39\n0x3b53ac\n0x3b53b0"]
    BB40["Block 40\n0x3b539c\n0x3b53a0"]
    BB41["Block 41\n0x3b538c\n0x3b5390"]
    BB42["Block 42\n0x3b537c\n0x3b5380"]
    BB43["Block 43\n0x3b536c\n0x3b5370"]
    BB44["Block 44\n0x3b535c\n0x3b5360"]
    BB45["Block 45\n0x3b534c\n0x3b5350"]
    BB46["Block 46\n0x3b533c\n0x3b5340"]
    BB47["Block 47\n0x3b532c\n0x3b5330"]
    BB48["Block 48\n0x3b531c\n0x3b5320"]
    BB49["Block 49\n0x3b530c\n0x3b5310"]
    BB50["Block 50\n0x3b52e8\n0x3b52ec"]
    BB51["Block 51\n0x3b53f4\n0x3b5420"]
    BB52["Block 52\n0x3b5420\n0x3b5420"]
    BB53["Block 53\n0x3b52b4\n0x3b52c4"]
    BB54["Block 54\n0x3b52c8\n0x3b52cc"]
    BB55["Block 55\n0x3b5220\n0x3b5224"]
    BB56["Block 56\n0x3b523c\n0x3b523c"]
    BB57["Block 57\n0x3b5264\n0x3b526c"]
    BB58["Block 58\n0x3b526c\n0x3b526c"]
    BB59["Block 59\n0x3b5240\n0x3b5248"]
    BB60["Block 60\n0x3b524c\n0x3b5260"]
    BB61["Block 61\n0x3b5270\n0x3b5278"]
    BB62["Block 62\n0x3b5228\n0x3b5238"]
    BB63["Block 63\n0x3b527c\n0x3b5280"]
    BB64["Block 64\n0x3b5280\n0x3b5284"]
    BB65["Block 65\n0x3b5288\n0x3b5288"]
    BB66["Block 66\n0x3b5288\n0x3b5288"]
    BB67["Block 67\n0x3b5288\n0x3b5290"]
    BB68["Block 68\n0x3b5290\n0x3b5290"]
    BB69["Block 69\n0x3b51c0\n0x3b51d0"]
    BB70["Block 70\n0x3b51d4\n0x3b51d8"]
    BB71["Block 71\n0x3b512c\n0x3b5130"]
    BB72["Block 72\n0x3b5148\n0x3b5148"]
    BB73["Block 73\n0x3b5170\n0x3b5178"]
    BB74["Block 74\n0x3b5178\n0x3b5178"]
    BB75["Block 75\n0x3b514c\n0x3b5154"]
    BB76["Block 76\n0x3b5158\n0x3b516c"]
    BB77["Block 77\n0x3b517c\n0x3b5184"]
    BB78["Block 78\n0x3b5134\n0x3b5144"]
    BB79["Block 79\n0x3b5188\n0x3b518c"]
    BB80["Block 80\n0x3b518c\n0x3b5190"]
    BB81["Block 81\n0x3b5194\n0x3b5194"]
    BB82["Block 82\n0x3b5194\n0x3b5194"]
    BB83["Block 83\n0x3b5194\n0x3b519c"]
    BB84["Block 84\n0x3b519c\n0x3b519c"]
    BB85["Block 85\n0x3b52f0\n0x3b52fc"]
    BB86["Block 86\n0x3b5424\n0x3b5424"]
    BB87["Block 87\n0x3b5428\n0x3b5430"]
    BB88["Block 88\n0x3b544c\n0x3b5454"]
    BB89["Block 89\n0x3b54c4\n0x3b54dc"]
    BB90["Block 90\n0x3b5550\n0x3b5550"]
    BB91["Block 91\n0x3b54e0\n0x3b552c"]
    BB92["Block 92\n0x3b5554\n0x3b5578"]
    BB93["Block 93\n0x3b55cc\n0x3b55cc"]
    BB94["Block 94\n0x3b557c\n0x3b55c8"]
    BB95["Block 95\n0x3b55d0\n0x3b55e8"]
    BB96["Block 96\n0x3b563c\n0x3b563c"]
    BB97["Block 97\n0x3b55ec\n0x3b5638"]
    BB98["Block 98\n0x3b5640\n0x3b5660"]
    BB99["Block 99\n0x3b56b4\n0x3b56b4"]
    BB100["Block 100\n0x3b5664\n0x3b56b0"]
    BB101["Block 101\n0x3b56b8\n0x3b56cc"]
    BB102["Block 102\n0x3b56d0\n0x3b56f0"]
    BB103["Block 103\n0x3b5738\n0x3b5738"]
    BB104["Block 104\n0x3b56f4\n0x3b5734"]
    BB105["Block 105\n0x3b573c\n0x3b5748"]
    BB106["Block 106\n0x3b574c\n0x3b5778"]
    BB107["Block 107\n0x3b5458\n0x3b5470"]
    BB108["Block 108\n0x3b5530\n0x3b5530"]
    BB109["Block 109\n0x3b5474\n0x3b54c0"]
    BB110["Block 110\n0x3b5534\n0x3b554c"]
    BB111["Block 111\n0x3b577c\n0x3b577c"]
    BB112["Block 112\n0x3b5434\n0x3b5448"]
    BB113["Block 113\n0x3b5780\n0x3b5788"]
    BB114["Block 114\n0x3b57fc\n0x3b580c"]
    BB115["Block 115\n0x3b578c\n0x3b5794"]
    BB116["Block 116\n0x3b57c8\n0x3b57cc"]
    BB117["Block 117\n0x3b57d0\n0x3b57dc"]
    BB118["Block 118\n0x3b5798\n0x3b57c4"]
    BB119["Block 119\n0x3b57e0\n0x3b57f0"]
    BB120["Block 120\n0x3b57f4\n0x3b580c"]
    BB0 -->|"branch false"| BB85
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB69
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB53
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB50
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB49
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB48
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB47
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB46
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB51
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB51
    BB36 -->|"fallthrough"| BB51
    BB37 -->|"fallthrough"| BB51
    BB38 -->|"fallthrough"| BB51
    BB39 -->|"fallthrough"| BB51
    BB40 -->|"fallthrough"| BB51
    BB41 -->|"fallthrough"| BB51
    BB42 -->|"fallthrough"| BB51
    BB43 -->|"fallthrough"| BB51
    BB44 -->|"fallthrough"| BB51
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"fallthrough"| BB51
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB86
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB86
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB18
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB62
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB17
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB17
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB13
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB78
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB77
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB83
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB12
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB12
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB112
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB107
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB102
    BB106 -->|"fallthrough"| BB111
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB120
    BB117 -->|"fallthrough"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4f94 | 0x3b4fc0 | 0 | 2 |
| 1 | 0x3b4fc4 | 0x3b4fcc | 1 | 2 |
| 2 | 0x3b4fd0 | 0x3b4ff4 | 1 | 1 |
| 3 | 0x3b4ff8 | 0x3b500c | 2 | 2 |
| 4 | 0x3b5010 | 0x3b5048 | 1 | 1 |
| 5 | 0x3b504c | 0x3b506c | 2 | 2 |
| 6 | 0x3b5070 | 0x3b50c4 | 1 | 1 |
| 7 | 0x3b50c8 | 0x3b5118 | 2 | 2 |
| 8 | 0x3b5118 | 0x3b5118 | 1 | 1 |
| 9 | 0x3b5118 | 0x3b5120 | 2 | 2 |
| 10 | 0x3b5120 | 0x3b5120 | 1 | 1 |
| 11 | 0x3b5120 | 0x3b5128 | 2 | 1 |
| 12 | 0x3b51a8 | 0x3b51b4 | 3 | 1 |
| 13 | 0x3b51b8 | 0x3b51bc | 2 | 2 |
| 14 | 0x3b51e0 | 0x3b520c | 1 | 2 |
| 15 | 0x3b520c | 0x3b5210 | 1 | 1 |
| 16 | 0x3b5210 | 0x3b521c | 2 | 1 |
| 17 | 0x3b529c | 0x3b52a8 | 3 | 1 |
| 18 | 0x3b52ac | 0x3b52b0 | 2 | 2 |
| 19 | 0x3b52d4 | 0x3b52e4 | 1 | 2 |
| 20 | 0x3b5304 | 0x3b5308 | 1 | 2 |
| 21 | 0x3b5314 | 0x3b5318 | 1 | 2 |
| 22 | 0x3b5324 | 0x3b5328 | 1 | 2 |
| 23 | 0x3b5334 | 0x3b5338 | 1 | 2 |
| 24 | 0x3b5344 | 0x3b5348 | 1 | 2 |
| 25 | 0x3b5354 | 0x3b5358 | 1 | 2 |
| 26 | 0x3b5364 | 0x3b5368 | 1 | 2 |
| 27 | 0x3b5374 | 0x3b5378 | 1 | 2 |
| 28 | 0x3b5384 | 0x3b5388 | 1 | 2 |
| 29 | 0x3b5394 | 0x3b5398 | 1 | 2 |
| 30 | 0x3b53a4 | 0x3b53a8 | 1 | 2 |
| 31 | 0x3b53b4 | 0x3b53b8 | 1 | 2 |
| 32 | 0x3b53c4 | 0x3b53c8 | 1 | 2 |
| 33 | 0x3b53d4 | 0x3b53d8 | 1 | 2 |
| 34 | 0x3b53e4 | 0x3b53f0 | 1 | 2 |
| 35 | 0x3b53f0 | 0x3b53f0 | 1 | 1 |
| 36 | 0x3b53dc | 0x3b53e0 | 1 | 1 |
| 37 | 0x3b53cc | 0x3b53d0 | 1 | 1 |
| 38 | 0x3b53bc | 0x3b53c0 | 1 | 1 |
| 39 | 0x3b53ac | 0x3b53b0 | 1 | 1 |
| 40 | 0x3b539c | 0x3b53a0 | 1 | 1 |
| 41 | 0x3b538c | 0x3b5390 | 1 | 1 |
| 42 | 0x3b537c | 0x3b5380 | 1 | 1 |
| 43 | 0x3b536c | 0x3b5370 | 1 | 1 |
| 44 | 0x3b535c | 0x3b5360 | 1 | 1 |
| 45 | 0x3b534c | 0x3b5350 | 1 | 1 |
| 46 | 0x3b533c | 0x3b5340 | 1 | 1 |
| 47 | 0x3b532c | 0x3b5330 | 1 | 1 |
| 48 | 0x3b531c | 0x3b5320 | 1 | 1 |
| 49 | 0x3b530c | 0x3b5310 | 1 | 1 |
| 50 | 0x3b52e8 | 0x3b52ec | 1 | 1 |
| 51 | 0x3b53f4 | 0x3b5420 | 17 | 2 |
| 52 | 0x3b5420 | 0x3b5420 | 1 | 1 |
| 53 | 0x3b52b4 | 0x3b52c4 | 1 | 2 |
| 54 | 0x3b52c8 | 0x3b52cc | 1 | 2 |
| 55 | 0x3b5220 | 0x3b5224 | 2 | 2 |
| 56 | 0x3b523c | 0x3b523c | 1 | 2 |
| 57 | 0x3b5264 | 0x3b526c | 1 | 2 |
| 58 | 0x3b526c | 0x3b526c | 1 | 1 |
| 59 | 0x3b5240 | 0x3b5248 | 1 | 2 |
| 60 | 0x3b524c | 0x3b5260 | 1 | 1 |
| 61 | 0x3b5270 | 0x3b5278 | 4 | 1 |
| 62 | 0x3b5228 | 0x3b5238 | 1 | 1 |
| 63 | 0x3b527c | 0x3b5280 | 2 | 2 |
| 64 | 0x3b5280 | 0x3b5284 | 1 | 1 |
| 65 | 0x3b5288 | 0x3b5288 | 2 | 2 |
| 66 | 0x3b5288 | 0x3b5288 | 1 | 1 |
| 67 | 0x3b5288 | 0x3b5290 | 2 | 2 |
| 68 | 0x3b5290 | 0x3b5290 | 1 | 1 |
| 69 | 0x3b51c0 | 0x3b51d0 | 1 | 2 |
| 70 | 0x3b51d4 | 0x3b51d8 | 1 | 2 |
| 71 | 0x3b512c | 0x3b5130 | 2 | 2 |
| 72 | 0x3b5148 | 0x3b5148 | 1 | 2 |
| 73 | 0x3b5170 | 0x3b5178 | 1 | 2 |
| 74 | 0x3b5178 | 0x3b5178 | 1 | 1 |
| 75 | 0x3b514c | 0x3b5154 | 1 | 2 |
| 76 | 0x3b5158 | 0x3b516c | 1 | 1 |
| 77 | 0x3b517c | 0x3b5184 | 4 | 1 |
| 78 | 0x3b5134 | 0x3b5144 | 1 | 1 |
| 79 | 0x3b5188 | 0x3b518c | 2 | 2 |
| 80 | 0x3b518c | 0x3b5190 | 1 | 1 |
| 81 | 0x3b5194 | 0x3b5194 | 2 | 2 |
| 82 | 0x3b5194 | 0x3b5194 | 1 | 1 |
| 83 | 0x3b5194 | 0x3b519c | 2 | 2 |
| 84 | 0x3b519c | 0x3b519c | 1 | 1 |
| 85 | 0x3b52f0 | 0x3b52fc | 1 | 1 |
| 86 | 0x3b5424 | 0x3b5424 | 3 | 2 |
| 87 | 0x3b5428 | 0x3b5430 | 1 | 2 |
| 88 | 0x3b544c | 0x3b5454 | 2 | 2 |
| 89 | 0x3b54c4 | 0x3b54dc | 1 | 2 |
| 90 | 0x3b5550 | 0x3b5550 | 1 | 1 |
| 91 | 0x3b54e0 | 0x3b552c | 1 | 1 |
| 92 | 0x3b5554 | 0x3b5578 | 2 | 2 |
| 93 | 0x3b55cc | 0x3b55cc | 1 | 1 |
| 94 | 0x3b557c | 0x3b55c8 | 1 | 1 |
| 95 | 0x3b55d0 | 0x3b55e8 | 2 | 2 |
| 96 | 0x3b563c | 0x3b563c | 1 | 1 |
| 97 | 0x3b55ec | 0x3b5638 | 1 | 1 |
| 98 | 0x3b5640 | 0x3b5660 | 2 | 2 |
| 99 | 0x3b56b4 | 0x3b56b4 | 1 | 1 |
| 100 | 0x3b5664 | 0x3b56b0 | 1 | 1 |
| 101 | 0x3b56b8 | 0x3b56cc | 2 | 1 |
| 102 | 0x3b56d0 | 0x3b56f0 | 2 | 2 |
| 103 | 0x3b5738 | 0x3b5738 | 1 | 1 |
| 104 | 0x3b56f4 | 0x3b5734 | 1 | 1 |
| 105 | 0x3b573c | 0x3b5748 | 2 | 2 |
| 106 | 0x3b574c | 0x3b5778 | 1 | 1 |
| 107 | 0x3b5458 | 0x3b5470 | 1 | 2 |
| 108 | 0x3b5530 | 0x3b5530 | 1 | 1 |
| 109 | 0x3b5474 | 0x3b54c0 | 1 | 1 |
| 110 | 0x3b5534 | 0x3b554c | 2 | 1 |
| 111 | 0x3b577c | 0x3b577c | 2 | 1 |
| 112 | 0x3b5434 | 0x3b5448 | 1 | 1 |
| 113 | 0x3b5780 | 0x3b5788 | 2 | 2 |
| 114 | 0x3b57fc | 0x3b580c | 1 | 0 |
| 115 | 0x3b578c | 0x3b5794 | 1 | 2 |
| 116 | 0x3b57c8 | 0x3b57cc | 1 | 2 |
| 117 | 0x3b57d0 | 0x3b57dc | 1 | 1 |
| 118 | 0x3b5798 | 0x3b57c4 | 1 | 1 |
| 119 | 0x3b57e0 | 0x3b57f0 | 2 | 1 |
| 120 | 0x3b57f4 | 0x3b580c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 103 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4f94\n0x3b4fc3"]
    BB1["Block 1\n0x3b4fc4\n0x3b4fcf"]
    BB2["Block 2\n0x3b4fd0\n0x3b4ff7"]
    BB3["Block 3\n0x3b4ff8\n0x3b500f"]
    BB4["Block 4\n0x3b5010\n0x3b504b"]
    BB5["Block 5\n0x3b504c\n0x3b506f"]
    BB6["Block 6\n0x3b5070\n0x3b50c7"]
    BB7["Block 7\n0x3b50c8\n0x3b512b"]
    BB8["Block 8\n0x3b512c\n0x3b5133"]
    BB9["Block 9\n0x3b5134\n0x3b5147"]
    BB10["Block 10\n0x3b5148\n0x3b514b"]
    BB11["Block 11\n0x3b514c\n0x3b5157"]
    BB12["Block 12\n0x3b5158\n0x3b516f"]
    BB13["Block 13\n0x3b5170\n0x3b517b"]
    BB14["Block 14\n0x3b517c\n0x3b5187"]
    BB15["Block 15\n0x3b5188\n0x3b51a7"]
    BB16["Block 16\n0x3b51a8\n0x3b51b7"]
    BB17["Block 17\n0x3b51b8\n0x3b51bf"]
    BB18["Block 18\n0x3b51c0\n0x3b51d3"]
    BB19["Block 19\n0x3b51d4\n0x3b51db"]
    BB20["Block 20\n0x3b51dc\n0x3b51df"]
    BB21["Block 21\n0x3b51e0\n0x3b521f"]
    BB22["Block 22\n0x3b5220\n0x3b5227"]
    BB23["Block 23\n0x3b5228\n0x3b523b"]
    BB24["Block 24\n0x3b523c\n0x3b523f"]
    BB25["Block 25\n0x3b5240\n0x3b524b"]
    BB26["Block 26\n0x3b524c\n0x3b5263"]
    BB27["Block 27\n0x3b5264\n0x3b526f"]
    BB28["Block 28\n0x3b5270\n0x3b527b"]
    BB29["Block 29\n0x3b527c\n0x3b529b"]
    BB30["Block 30\n0x3b529c\n0x3b52ab"]
    BB31["Block 31\n0x3b52ac\n0x3b52b3"]
    BB32["Block 32\n0x3b52b4\n0x3b52c7"]
    BB33["Block 33\n0x3b52c8\n0x3b52cf"]
    BB34["Block 34\n0x3b52d0\n0x3b52d3"]
    BB35["Block 35\n0x3b52d4\n0x3b52e7"]
    BB36["Block 36\n0x3b52e8\n0x3b52ef"]
    BB37["Block 37\n0x3b52f0\n0x3b52ff"]
    BB38["Block 38\n0x3b5300\n0x3b5303"]
    BB39["Block 39\n0x3b5304\n0x3b530b"]
    BB40["Block 40\n0x3b530c\n0x3b5313"]
    BB41["Block 41\n0x3b5314\n0x3b531b"]
    BB42["Block 42\n0x3b531c\n0x3b5323"]
    BB43["Block 43\n0x3b5324\n0x3b532b"]
    BB44["Block 44\n0x3b532c\n0x3b5333"]
    BB45["Block 45\n0x3b5334\n0x3b533b"]
    BB46["Block 46\n0x3b533c\n0x3b5343"]
    BB47["Block 47\n0x3b5344\n0x3b534b"]
    BB48["Block 48\n0x3b534c\n0x3b5353"]
    BB49["Block 49\n0x3b5354\n0x3b535b"]
    BB50["Block 50\n0x3b535c\n0x3b5363"]
    BB51["Block 51\n0x3b5364\n0x3b536b"]
    BB52["Block 52\n0x3b536c\n0x3b5373"]
    BB53["Block 53\n0x3b5374\n0x3b537b"]
    BB54["Block 54\n0x3b537c\n0x3b5383"]
    BB55["Block 55\n0x3b5384\n0x3b538b"]
    BB56["Block 56\n0x3b538c\n0x3b5393"]
    BB57["Block 57\n0x3b5394\n0x3b539b"]
    BB58["Block 58\n0x3b539c\n0x3b53a3"]
    BB59["Block 59\n0x3b53a4\n0x3b53ab"]
    BB60["Block 60\n0x3b53ac\n0x3b53b3"]
    BB61["Block 61\n0x3b53b4\n0x3b53bb"]
    BB62["Block 62\n0x3b53bc\n0x3b53c3"]
    BB63["Block 63\n0x3b53c4\n0x3b53cb"]
    BB64["Block 64\n0x3b53cc\n0x3b53d3"]
    BB65["Block 65\n0x3b53d4\n0x3b53db"]
    BB66["Block 66\n0x3b53dc\n0x3b53e3"]
    BB67["Block 67\n0x3b53e4\n0x3b53f3"]
    BB68["Block 68\n0x3b53f4\n0x3b5427"]
    BB69["Block 69\n0x3b5428\n0x3b5433"]
    BB70["Block 70\n0x3b5434\n0x3b544b"]
    BB71["Block 71\n0x3b544c\n0x3b5457"]
    BB72["Block 72\n0x3b5458\n0x3b5473"]
    BB73["Block 73\n0x3b5474\n0x3b54c3"]
    BB74["Block 74\n0x3b54c4\n0x3b54df"]
    BB75["Block 75\n0x3b54e0\n0x3b552f"]
    BB76["Block 76\n0x3b5530\n0x3b5533"]
    BB77["Block 77\n0x3b5534\n0x3b554f"]
    BB78["Block 78\n0x3b5550\n0x3b5553"]
    BB79["Block 79\n0x3b5554\n0x3b557b"]
    BB80["Block 80\n0x3b557c\n0x3b55cb"]
    BB81["Block 81\n0x3b55cc\n0x3b55cf"]
    BB82["Block 82\n0x3b55d0\n0x3b55eb"]
    BB83["Block 83\n0x3b55ec\n0x3b563b"]
    BB84["Block 84\n0x3b563c\n0x3b563f"]
    BB85["Block 85\n0x3b5640\n0x3b5663"]
    BB86["Block 86\n0x3b5664\n0x3b56b3"]
    BB87["Block 87\n0x3b56b4\n0x3b56b7"]
    BB88["Block 88\n0x3b56b8\n0x3b56cf"]
    BB89["Block 89\n0x3b56d0\n0x3b56f3"]
    BB90["Block 90\n0x3b56f4\n0x3b5737"]
    BB91["Block 91\n0x3b5738\n0x3b573b"]
    BB92["Block 92\n0x3b573c\n0x3b574b"]
    BB93["Block 93\n0x3b574c\n0x3b577b"]
    BB94["Block 94\n0x3b577c\n0x3b577f"]
    BB95["Block 95\n0x3b5780\n0x3b578b"]
    BB96["Block 96\n0x3b578c\n0x3b5797"]
    BB97["Block 97\n0x3b5798\n0x3b57c7"]
    BB98["Block 98\n0x3b57c8\n0x3b57cf"]
    BB99["Block 99\n0x3b57d0\n0x3b57df"]
    BB100["Block 100\n0x3b57e0\n0x3b57f3"]
    BB101["Block 101\n0x3b57f4\n0x3b57fb"]
    BB102["Block 102\n0x3b57fc\n0x3b580f"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB8
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB22
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB22
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB68
    BB37 -->|"CONDITIONAL JUMP"| BB69
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB71
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB68
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB68
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB68
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB68
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB68
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB68
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB68
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB68
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB68
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB68
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB68
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB68
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB68
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB95
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB94
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB82
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB89
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB102
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB100
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4f94 | 0x3b4fc3 | 12 |
| 1 | 0x3b4fc4 | 0x3b4fcf | 3 |
| 2 | 0x3b4fd0 | 0x3b4ff7 | 10 |
| 3 | 0x3b4ff8 | 0x3b500f | 6 |
| 4 | 0x3b5010 | 0x3b504b | 15 |
| 5 | 0x3b504c | 0x3b506f | 9 |
| 6 | 0x3b5070 | 0x3b50c7 | 22 |
| 7 | 0x3b50c8 | 0x3b512b | 25 |
| 8 | 0x3b512c | 0x3b5133 | 2 |
| 9 | 0x3b5134 | 0x3b5147 | 5 |
| 10 | 0x3b5148 | 0x3b514b | 1 |
| 11 | 0x3b514c | 0x3b5157 | 3 |
| 12 | 0x3b5158 | 0x3b516f | 6 |
| 13 | 0x3b5170 | 0x3b517b | 3 |
| 14 | 0x3b517c | 0x3b5187 | 3 |
| 15 | 0x3b5188 | 0x3b51a7 | 8 |
| 16 | 0x3b51a8 | 0x3b51b7 | 4 |
| 17 | 0x3b51b8 | 0x3b51bf | 2 |
| 18 | 0x3b51c0 | 0x3b51d3 | 5 |
| 19 | 0x3b51d4 | 0x3b51db | 2 |
| 20 | 0x3b51dc | 0x3b51df | 1 |
| 21 | 0x3b51e0 | 0x3b521f | 16 |
| 22 | 0x3b5220 | 0x3b5227 | 2 |
| 23 | 0x3b5228 | 0x3b523b | 5 |
| 24 | 0x3b523c | 0x3b523f | 1 |
| 25 | 0x3b5240 | 0x3b524b | 3 |
| 26 | 0x3b524c | 0x3b5263 | 6 |
| 27 | 0x3b5264 | 0x3b526f | 3 |
| 28 | 0x3b5270 | 0x3b527b | 3 |
| 29 | 0x3b527c | 0x3b529b | 8 |
| 30 | 0x3b529c | 0x3b52ab | 4 |
| 31 | 0x3b52ac | 0x3b52b3 | 2 |
| 32 | 0x3b52b4 | 0x3b52c7 | 5 |
| 33 | 0x3b52c8 | 0x3b52cf | 2 |
| 34 | 0x3b52d0 | 0x3b52d3 | 1 |
| 35 | 0x3b52d4 | 0x3b52e7 | 5 |
| 36 | 0x3b52e8 | 0x3b52ef | 2 |
| 37 | 0x3b52f0 | 0x3b52ff | 4 |
| 38 | 0x3b5300 | 0x3b5303 | 1 |
| 39 | 0x3b5304 | 0x3b530b | 2 |
| 40 | 0x3b530c | 0x3b5313 | 2 |
| 41 | 0x3b5314 | 0x3b531b | 2 |
| 42 | 0x3b531c | 0x3b5323 | 2 |
| 43 | 0x3b5324 | 0x3b532b | 2 |
| 44 | 0x3b532c | 0x3b5333 | 2 |
| 45 | 0x3b5334 | 0x3b533b | 2 |
| 46 | 0x3b533c | 0x3b5343 | 2 |
| 47 | 0x3b5344 | 0x3b534b | 2 |
| 48 | 0x3b534c | 0x3b5353 | 2 |
| 49 | 0x3b5354 | 0x3b535b | 2 |
| 50 | 0x3b535c | 0x3b5363 | 2 |
| 51 | 0x3b5364 | 0x3b536b | 2 |
| 52 | 0x3b536c | 0x3b5373 | 2 |
| 53 | 0x3b5374 | 0x3b537b | 2 |
| 54 | 0x3b537c | 0x3b5383 | 2 |
| 55 | 0x3b5384 | 0x3b538b | 2 |
| 56 | 0x3b538c | 0x3b5393 | 2 |
| 57 | 0x3b5394 | 0x3b539b | 2 |
| 58 | 0x3b539c | 0x3b53a3 | 2 |
| 59 | 0x3b53a4 | 0x3b53ab | 2 |
| 60 | 0x3b53ac | 0x3b53b3 | 2 |
| 61 | 0x3b53b4 | 0x3b53bb | 2 |
| 62 | 0x3b53bc | 0x3b53c3 | 2 |
| 63 | 0x3b53c4 | 0x3b53cb | 2 |
| 64 | 0x3b53cc | 0x3b53d3 | 2 |
| 65 | 0x3b53d4 | 0x3b53db | 2 |
| 66 | 0x3b53dc | 0x3b53e3 | 2 |
| 67 | 0x3b53e4 | 0x3b53f3 | 4 |
| 68 | 0x3b53f4 | 0x3b5427 | 13 |
| 69 | 0x3b5428 | 0x3b5433 | 3 |
| 70 | 0x3b5434 | 0x3b544b | 6 |
| 71 | 0x3b544c | 0x3b5457 | 3 |
| 72 | 0x3b5458 | 0x3b5473 | 7 |
| 73 | 0x3b5474 | 0x3b54c3 | 20 |
| 74 | 0x3b54c4 | 0x3b54df | 7 |
| 75 | 0x3b54e0 | 0x3b552f | 20 |
| 76 | 0x3b5530 | 0x3b5533 | 1 |
| 77 | 0x3b5534 | 0x3b554f | 7 |
| 78 | 0x3b5550 | 0x3b5553 | 1 |
| 79 | 0x3b5554 | 0x3b557b | 10 |
| 80 | 0x3b557c | 0x3b55cb | 20 |
| 81 | 0x3b55cc | 0x3b55cf | 1 |
| 82 | 0x3b55d0 | 0x3b55eb | 7 |
| 83 | 0x3b55ec | 0x3b563b | 20 |
| 84 | 0x3b563c | 0x3b563f | 1 |
| 85 | 0x3b5640 | 0x3b5663 | 9 |
| 86 | 0x3b5664 | 0x3b56b3 | 20 |
| 87 | 0x3b56b4 | 0x3b56b7 | 1 |
| 88 | 0x3b56b8 | 0x3b56cf | 6 |
| 89 | 0x3b56d0 | 0x3b56f3 | 9 |
| 90 | 0x3b56f4 | 0x3b5737 | 17 |
| 91 | 0x3b5738 | 0x3b573b | 1 |
| 92 | 0x3b573c | 0x3b574b | 4 |
| 93 | 0x3b574c | 0x3b577b | 12 |
| 94 | 0x3b577c | 0x3b577f | 1 |
| 95 | 0x3b5780 | 0x3b578b | 3 |
| 96 | 0x3b578c | 0x3b5797 | 3 |
| 97 | 0x3b5798 | 0x3b57c7 | 12 |
| 98 | 0x3b57c8 | 0x3b57cf | 2 |
| 99 | 0x3b57d0 | 0x3b57df | 4 |
| 100 | 0x3b57e0 | 0x3b57f3 | 5 |
| 101 | 0x3b57f4 | 0x3b57fb | 2 |
| 102 | 0x3b57fc | 0x3b580f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 32 | 37 |
| 31 | 38 |
| 30 | 39 |
| 29 | 40 |
| 28 | 41 |
| 27 | 42 |
| 26 | 43 |
| 25 | 44 |
| 24 | 45 |
| 23 | 46 |
| 22 | 47 |
| 21 | 48 |
| 20 | 49 |
| 19 | 50 |
| 19 | 51 |
| 51 | 52 |
| 18 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 59 | 60 |
| 56 | 61 |
| 55 | 62 |
| 55 | 63 |
| 63 | 64 |
| 67 | 68 |
| 13 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 72 | 77 |
| 71 | 78 |
| 71 | 79 |
| 79 | 80 |
| 83 | 84 |
| 0 | 85 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 95 | 96 |
| 95 | 97 |
| 95 | 98 |
| 98 | 99 |
| 98 | 100 |
| 98 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 102 | 105 |
| 105 | 106 |
| 88 | 107 |
| 107 | 108 |
| 107 | 109 |
| 107 | 110 |
| 88 | 111 |
| 87 | 112 |
| 86 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 116 | 117 |
| 115 | 118 |
| 115 | 119 |
| 115 | 120 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3b5810, 8) |
| call_arg | callee: (ram, 0x3b5810, 8) |
| global_write | addr: (unique, 0x10000eec, 8) |
| global_write | addr: (unique, 0x10000ffc, 8) |
| global_write | addr: (unique, 0x10000fdc, 8) |
| global_write | addr: (unique, 0x10000fec, 8) |
| global_write | addr: (unique, 0x10000f0c, 8) |
| global_write | addr: (unique, 0x10000fcc, 8) |
| global_write | addr: (unique, 0x10000fac, 8) |
| global_write | addr: (unique, 0x10000fbc, 8) |
| call_arg | callee: (ram, 0x3b5810, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3b4b90, 8) |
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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    _tr_flush_block["_tr_flush_block"]
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> _tr_flush_block
    build_tree_callee["build_tree"]
    _tr_flush_block -->|"call"| build_tree_callee
    build_tree_callee["build_tree"]
    _tr_flush_block -->|"call"| build_tree_callee
    build_tree_callee["build_tree"]
    _tr_flush_block -->|"call"| build_tree_callee
    _tr_stored_block_callee["_tr_stored_block"]
    _tr_flush_block -->|"call"| _tr_stored_block_callee
    send_tree_callee["send_tree"]
    _tr_flush_block -->|"call"| send_tree_callee
    send_tree_callee["send_tree"]
    _tr_flush_block -->|"call"| send_tree_callee
    compress_block_callee["compress_block"]
    _tr_flush_block -->|"call"| compress_block_callee
    init_block_callee["init_block"]
    _tr_flush_block -->|"call"| init_block_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_flush_block` | `—` | `0x31a930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `build_tree` | `—` | `0x3b5810` | `0x3b50d0` | No | No |  |
| `build_tree` | `—` | `0x3b5810` | `0x3b50dc` | No | No |  |
| `build_tree` | `—` | `0x3b5810` | `0x3b52dc` | No | No |  |
| `_tr_stored_block` | `—` | `0x3b4b90` | `0x3b5444` | No | No |  |
| `send_tree` | `—` | `0x3b62f0` | `0x3b5758` | No | No |  |
| `send_tree` | `—` | `0x3b62f0` | `0x3b576c` | No | No |  |
| `compress_block` | `—` | `0x3b5dac` | `0x3b577c` | No | No |  |
| `init_block` | `—` | `0x3b4a94` | `0x3b5784` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e548` | — | — | DATA | No | Yes |
| `0x31a93c` | _tr_flush_block | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab50` | — | — | INDIRECTION | No | Yes |
| `0x897808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _tr_flush_block | — | WRITE | Yes | Yes |
