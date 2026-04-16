# Function: `inflate_blocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1d3c` |
| **Signature** | `int inflate_blocks(inflate_blocks_statef * s, z_streamp.conflict z, int r)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 765 |
| **Body Range** | `0x3b1d3c` .. `0x3b292f` |

## Function Metadata

**Comment:**

infblock.c:120
DWARF DIE: 1971d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1d3c
 * Signature: int inflate_blocks(inflate_blocks_statef * s, z_streamp.conflict z, int r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_trees_bits @ 0x326b60 | (global)
 * CALLEE: inflate_trees_dynamic @ 0x32d610 | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: inflate_flush @ 0x327b10 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: inflate_codes_new @ 0x32ea50 | (global)
 * CALLEE: inflate_codes @ 0x32d160 | (global)
 * CALLEE: inflate_codes_free @ 0x323d80 | (global)
 * CALLEE: inflate_trees_fixed @ 0x32f1d0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: typedef uIntf uInt | typedef uIntf uInt
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: inflate_block_mode | inflate_block_mode
 * TYPE: inflate_codes_statef.conflict * | inflate_codes_statef.conflict
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uIntf * | uIntf
 * TYPE: uInt * | uInt
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

/* infblock.c:120
   DWARF DIE: 1971d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_blocks(inflate_blocks_statef *s,z_streamp_conflict z,int r)

{
  inflate_huft **tb;
  uInt *bb;
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uInt uVar4;
  int iVar5;
  uIntf *puVar6;
  inflate_codes_statef_conflict *piVar7;
  inflate_block_mode iVar8;
  Bytef *pBVar9;
  Bytef *pBVar10;
  uIntf uVar11;
  inflate_huft *piVar12;
  int iVar13;
  byte *pbVar14;
  byte *__src;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uInt uVar18;
  ulong uVar19;
  ulong uVar20;
  Bytef **ppBVar21;
  ulong uVar22;
  uint uVar23;
  Bytef *pBVar24;
  uint uVar25;
  inflate_huft *local_78;
  inflate_huft *local_70;
  uIntf local_68;
  uIntf local_64;
  
                    /* Unresolved local var: Bytef * p@[???]
                       Unresolved local var: Bytef * q@[???]
                       Unresolved local var: uInt n@[???]
                       Unresolved local var: uLong b@[???]
                       Unresolved local var: uInt k@[???]
                       Unresolved local var: uInt m@[???]
                       Unresolved local var: uInt t@[???] */
  pbVar14 = z->next_in;
  pBVar10 = s->write;
  uVar25 = z->avail_in;
  uVar20 = s->bitb;
  uVar19 = (ulong)s->bitk;
  if (pBVar10 < s->read) {
    pBVar24 = s->read + ~(ulong)pBVar10;
  }
  else {
    pBVar24 = s->end + -(long)pBVar10;
  }
  ppBVar21 = &s->end;
  tb = &(s->sub).trees.tb;
  bb = &(s->sub).trees.bb;
LAB_003b23f0:
  iVar8 = s->mode;
  uVar18 = (uInt)uVar19;
  __src = pbVar14;
  do {
    pBVar9 = pBVar10;
    if (BAD < iVar8) {
      s->bitb = uVar20;
      s->bitk = uVar18;
      r = -2;
LAB_003b262c:
      pBVar10 = z->next_in;
      z->avail_in = uVar25;
      z->next_in = __src;
      z->total_in = (uLong)(__src + (z->total_in - (long)pBVar10));
      s->write = pBVar9;
      goto LAB_003b27b8;
    }
    uVar23 = (uint)pBVar24;
    pbVar14 = __src;
    switch(iVar8) {
    case TYPE:
      if (uVar18 < 3) {
        if (uVar25 == 0) goto LAB_003b25d4;
        pbVar14 = __src + 1;
        r = 0;
        uVar18 = uVar18 + 8;
        uVar20 = (ulong)*__src << (uVar19 & 0x3f) | uVar20;
        uVar25 = uVar25 - 1;
      }
      uVar23 = (uint)uVar20 >> 1 & 3;
      s->last = (uint)uVar20 & 1;
      if (uVar23 == 1) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: inflate_huft * td@[???]
                       Unresolved local var: inflate_huft * tl@[???]
                       Unresolved local var: uInt bd@[???]
                       Unresolved local var: uInt bl@[???] */
        inflate_trees_fixed(&local_64,&local_68,&local_70,&local_78,z);
        piVar7 = inflate_codes_new(local_64,local_68,local_70,local_78,z);
        (s->sub).decode.codes = (inflate_codes_statef *)piVar7;
        if (piVar7 == (inflate_codes_statef_conflict *)0x0) {
          s->bitb = uVar20;
          s->bitk = uVar18;
          pBVar24 = z->next_in;
          z->avail_in = uVar25;
          z->next_in = pbVar14;
          z->total_in = (uLong)(pbVar14 + (z->total_in - (long)pBVar24));
          s->write = pBVar10;
          iVar5 = inflate_flush(s,z,-4);
          return iVar5;
        }
        uVar20 = uVar20 >> 3;
        uVar19 = (ulong)(uVar18 - 3);
        s->mode = CODES;
      }
      else if (uVar23 == 2) {
        uVar20 = uVar20 >> 3;
        uVar19 = (ulong)(uVar18 - 3);
        s->mode = TABLE;
      }
      else {
        if (uVar23 == 3) {
          s->mode = BAD;
          z->msg = "invalid block type";
          s->bitb = uVar20 >> 3;
          s->bitk = uVar18 - 3;
          goto LAB_003b2664;
        }
        uVar23 = uVar18 - 3 & 7;
        uVar20 = (uVar20 >> 3) >> uVar23;
        uVar19 = (ulong)((uVar18 - 3) - uVar23);
        s->mode = LENS;
      }
      goto LAB_003b23f0;
    case LENS:
      if (0x1f < uVar18) goto LAB_003b1dcc;
      goto LAB_003b25ac;
    case STORED:
      if (uVar25 == 0) goto LAB_003b25d4;
      if (uVar23 == 0) {
        if (pBVar10 == *ppBVar21) {
          pBVar24 = s->read;
          pBVar9 = s->window;
          if (pBVar24 != pBVar9) {
            iVar5 = (int)pBVar24 + -1;
            if (pBVar24 <= pBVar9) {
              iVar5 = (int)pBVar10;
            }
            uVar23 = iVar5 - (int)pBVar9;
            pBVar10 = pBVar9;
            if (uVar23 != 0) goto LAB_003b24e8;
          }
        }
        s->write = pBVar10;
        r = inflate_flush(s,z,r);
        pBVar10 = s->read;
        pBVar9 = s->write;
        uVar15 = (uint)pBVar9;
        if (pBVar9 < pBVar10) {
          pBVar24 = *ppBVar21;
          uVar23 = ~uVar15 + (int)pBVar10;
        }
        else {
          pBVar24 = *ppBVar21;
          uVar23 = (int)pBVar24 - uVar15;
        }
        if ((pBVar9 == pBVar24) && (pBVar24 = s->window, pBVar10 != pBVar24)) {
          uVar23 = (int)pBVar10 - 1;
          if (pBVar10 <= pBVar24) {
            uVar23 = uVar15;
          }
          uVar23 = uVar23 - (int)pBVar24;
          pBVar9 = pBVar24;
        }
        if (uVar23 == 0) {
          s->bitb = uVar20;
          s->bitk = uVar18;
          goto LAB_003b262c;
        }
      }
LAB_003b24e8:
      uVar15 = uVar25;
      if ((s->sub).left <= uVar25) {
        uVar15 = (s->sub).left;
      }
      uVar16 = uVar23;
      if (uVar15 <= uVar23) {
        uVar16 = uVar15;
      }
      uVar22 = (ulong)uVar16;
      memcpy(pBVar9,__src,uVar22);
      pbVar14 = __src + uVar22;
      uVar25 = uVar25 - uVar16;
      pBVar10 = pBVar9 + uVar22;
      pBVar24 = (Bytef *)(ulong)(uVar23 - uVar16);
      uVar4 = (s->sub).left - uVar16;
      r = 0;
      (s->sub).left = uVar4;
      if (uVar4 != 0) goto LAB_003b23f0;
      iVar8 = DRY;
      if (s->last == 0) {
        iVar8 = TYPE;
      }
      s->mode = iVar8;
      __src = pbVar14;
      break;
    case TABLE:
      if (uVar18 < 0xe) goto LAB_003b1e04;
      goto LAB_003b2198;
    case BTREE:
      uVar23 = (s->sub).trees.index;
      iVar5 = r;
      if (uVar23 < ((s->sub).left >> 10) + 4) goto LAB_003b1e48;
      goto joined_r0x003b1ea8;
    case DTREE:
      uVar23 = (s->sub).trees.index;
      goto LAB_003b1f08;
    case CODES:
      goto LAB_003b223c;
    case DRY:
      goto switchD_003b2460_caseD_7;
    case DONE:
      goto LAB_003b2784;
    case BAD:
      s->bitb = uVar20;
      s->bitk = uVar18;
      goto LAB_003b2664;
    }
  } while( true );
LAB_003b2690:
  s->bitb = uVar20;
  s->bitk = (uInt)uVar19;
  pBVar24 = z->next_in;
  z->avail_in = 0;
  z->next_in = __src;
  z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
  s->write = pBVar10;
  goto LAB_003b27b8;
  while( true ) {
    pbVar14 = __src + 1;
    r = 0;
    uVar25 = uVar25 - 1;
    uVar22 = uVar19 & 0x3f;
    uVar19 = uVar19 + 8;
    uVar20 = (ulong)*__src << uVar22 | uVar20;
    __src = pbVar14;
    if (0x1f < uVar19) break;
LAB_003b25ac:
    if (uVar25 == 0) goto LAB_003b25d4;
  }
  r = 0;
LAB_003b1dcc:
  if (((ulong)((uint)uVar20 >> 0x10 ^ 0xffffffff) & 0xffff) != (uVar20 & 0xffff)) {
    s->mode = BAD;
    z->msg = "invalid stored block lengths";
    s->bitb = uVar20;
    s->bitk = (uInt)uVar19;
LAB_003b2664:
    pBVar24 = z->next_in;
    z->avail_in = uVar25;
    z->next_in = pbVar14;
    z->total_in = (uLong)(pbVar14 + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
    r = -3;
    goto LAB_003b27b8;
  }
  (s->sub).left = (uint)uVar20 & 0xffff;
  if ((uVar20 & 0xffff) == 0) {
    iVar8 = DRY;
    if (s->last == 0) {
      iVar8 = TYPE;
    }
  }
  else {
    iVar8 = STORED;
  }
  uVar19 = 0;
  uVar20 = 0;
  s->mode = iVar8;
  goto LAB_003b23f0;
LAB_003b25d4:
  s->bitb = uVar20;
  s->bitk = (uInt)uVar19;
LAB_003b25e8:
  pBVar24 = z->next_in;
  z->avail_in = 0;
  z->next_in = __src;
  z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
  s->write = pBVar10;
  goto LAB_003b27b8;
  while( true ) {
    pbVar14 = __src + 1;
    r = 0;
    uVar25 = uVar25 - 1;
    uVar22 = uVar19 & 0x3f;
    uVar19 = uVar19 + 8;
    uVar20 = (ulong)*__src << uVar22 | uVar20;
    __src = pbVar14;
    if (0xd < uVar19) break;
LAB_003b1e04:
    if (uVar25 == 0) goto LAB_003b2690;
  }
  r = 0;
LAB_003b2198:
  uVar23 = (uint)uVar20;
  (s->sub).left = uVar23 & 0x3fff;
  uVar18 = (uInt)uVar19;
  if ((0x1d < (uVar23 & 0x1f)) || (uVar15 = uVar23 >> 5 & 0x1f, 0x1d < uVar15)) {
    s->mode = BAD;
    z->msg = "too many length or distance symbols";
    s->bitb = uVar20;
    s->bitk = uVar18;
    pBVar24 = z->next_in;
    z->avail_in = uVar25;
    z->next_in = __src;
    z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
    r = -3;
    goto LAB_003b27b8;
  }
  puVar6 = (*z->zalloc)(z->opaque,(uVar23 & 0x1f) + uVar15 + 0x102,4);
  (s->sub).trees.blens = puVar6;
  if (puVar6 == (uIntf *)0x0) {
    s->bitb = uVar20;
    s->bitk = uVar18;
    pBVar24 = z->next_in;
    r = -4;
    z->avail_in = uVar25;
    z->next_in = __src;
    z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
    goto LAB_003b27b8;
  }
  uVar23 = 0;
  uVar20 = uVar20 >> 0xe;
  uVar15 = uVar18 - 0xe;
  uVar19 = (ulong)uVar15;
  (s->sub).trees.index = 0;
  s->mode = BTREE;
  while( true ) {
    iVar5 = (int)uVar19;
    pbVar14 = __src;
    if (uVar15 < 3) {
      if (uVar25 == 0) goto LAB_003b2690;
      pbVar14 = __src + 1;
      r = 0;
      iVar5 = iVar5 + 8;
      uVar20 = (ulong)*__src << (uVar19 & 0x3f) | uVar20;
      uVar25 = uVar25 - 1;
    }
    uVar15 = border[uVar23];
    (s->sub).trees.index = uVar23 + 1;
    (s->sub).trees.blens[uVar15] = (uint)uVar20 & 7;
    uVar23 = (s->sub).trees.index;
    uVar20 = uVar20 >> 3;
    uVar19 = (ulong)(iVar5 - 3);
    iVar5 = r;
    __src = pbVar14;
    if (((s->sub).left >> 10) + 4 <= uVar23) break;
LAB_003b1e48:
    uVar15 = (uint)uVar19;
    __src = pbVar14;
  }
joined_r0x003b1ea8:
  while (uVar23 < 0x13) {
    uVar15 = border[uVar23];
    (s->sub).trees.index = uVar23 + 1;
    (s->sub).trees.blens[uVar15] = 0;
    uVar23 = (s->sub).trees.index;
  }
  (s->sub).trees.bb = 7;
  r = inflate_trees_bits((s->sub).trees.blens,bb,tb,s->hufts,z);
  if (r != 0) {
    (*z->zfree)(z->opaque,(s->sub).trees.blens);
    if (r == -3) {
      s->mode = BAD;
    }
    s->bitb = uVar20;
    s->bitk = (uInt)uVar19;
    pBVar24 = z->next_in;
    z->avail_in = uVar25;
    z->next_in = __src;
    z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
    goto LAB_003b27b8;
  }
  uVar23 = 0;
  (s->sub).trees.index = 0;
  s->mode = DTREE;
  r = iVar5;
LAB_003b1f08:
  uVar18 = (uInt)uVar19;
  uVar15 = (s->sub).left;
  if (uVar23 < (uVar15 & 0x1f) + (uVar15 >> 5 & 0x1f) + 0x102) {
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: inflate_huft * h@[???]
                       Unresolved local var: uInt c@[???]
                       Unresolved local var: uInt i@[???]
                       Unresolved local var: uInt j@[???] */
      uVar2 = *bb;
      uVar16 = (uint)uVar19;
      while (uVar17 = (uint)uVar19, uVar16 < uVar2) {
        if (uVar25 == 0) goto LAB_003b25d4;
        uVar16 = uVar17 + 8;
        r = 0;
        uVar25 = uVar25 - 1;
        uVar20 = (ulong)*__src << (uVar19 & 0x3f) | uVar20;
        __src = __src + 1;
        uVar19 = (ulong)uVar16;
      }
      uVar16 = inflate_mask[uVar2] & (uint)uVar20;
      piVar12 = *tb;
      uVar2 = piVar12[uVar16].base;
      bVar3 = piVar12[uVar16].word.what.Bits;
      if (uVar2 < 0x10) {
        (s->sub).trees.index = uVar23 + 1;
        uVar20 = uVar20 >> ((ulong)bVar3 & 0x3f);
        (s->sub).trees.blens[uVar23] = uVar2;
        uVar23 = (s->sub).trees.index;
        uVar18 = uVar17 - bVar3;
      }
      else {
        uVar16 = 7;
        if (uVar2 != 0x12) {
          uVar16 = uVar2 - 0xe;
        }
        iVar5 = 0xb;
        if (uVar2 != 0x12) {
          iVar5 = 3;
        }
        while (uVar17 < uVar16 + bVar3) {
          if (uVar25 == 0) {
            s->bitb = uVar20;
            s->bitk = (uInt)uVar19;
            goto LAB_003b25e8;
          }
          uVar17 = (uInt)uVar19 + 8;
          r = 0;
          uVar25 = uVar25 - 1;
          uVar20 = (ulong)*__src << (uVar19 & 0x3f) | uVar20;
          __src = __src + 1;
          uVar19 = (ulong)uVar17;
        }
        uVar20 = uVar20 >> ((ulong)bVar3 & 0x3f);
        uVar1 = inflate_mask[uVar16] & (uint)uVar20;
        uVar20 = uVar20 >> ((ulong)uVar16 & 0x3f);
        iVar13 = uVar1 + iVar5;
        uVar18 = (uVar17 - bVar3) - uVar16;
        if (((uVar15 & 0x1f) + (uVar15 >> 5 & 0x1f) + 0x102 < iVar13 + uVar23) ||
           ((uVar2 == 0x10 && (uVar23 == 0)))) {
          (*z->zfree)(z->opaque,(s->sub).trees.blens);
          s->mode = BAD;
          z->msg = "invalid bit length repeat";
          s->bitb = uVar20;
          s->bitk = uVar18;
          pBVar24 = z->next_in;
          z->avail_in = uVar25;
          z->next_in = __src;
          z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
          s->write = pBVar10;
          r = -3;
          goto LAB_003b27b8;
        }
        if (uVar2 == 0x10) {
          uVar11 = (s->sub).trees.blens[uVar23 - 1];
        }
        else {
          uVar11 = 0;
        }
        iVar13 = -iVar13;
        uVar15 = uVar23;
        do {
          iVar13 = iVar13 + 1;
          (s->sub).trees.blens[uVar15] = uVar11;
          uVar15 = uVar15 + 1;
        } while (iVar13 != 0);
        uVar23 = iVar5 + uVar23 + uVar1;
        (s->sub).trees.index = uVar23;
      }
      uVar19 = (ulong)uVar18;
      uVar15 = (s->sub).left;
    } while (uVar23 < (uVar15 & 0x1f) + (uVar15 >> 5 & 0x1f) + 0x102);
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uInt bl@[???]
                       Unresolved local var: uInt bd@[???]
                       Unresolved local var: inflate_huft * td@[???]
                       Unresolved local var: inflate_huft * tl@[???]
                       Unresolved local var: inflate_codes_statef * c@[???] */
  (s->sub).trees.tb = (inflate_huft *)0x0;
  local_64 = 9;
  local_68 = 6;
  iVar5 = inflate_trees_dynamic
                    ((uVar15 & 0x1f) + 0x101,(uVar15 >> 5 & 0x1f) + 1,(s->sub).trees.blens,&local_64
                     ,&local_68,&local_70,&local_78,s->hufts,z);
  (*z->zfree)(z->opaque,(s->sub).trees.blens);
  if (iVar5 == 0) {
    piVar7 = inflate_codes_new(local_64,local_68,local_70,local_78,z);
    if (piVar7 != (inflate_codes_statef_conflict *)0x0) {
      (s->sub).decode.codes = (inflate_codes_statef *)piVar7;
      s->mode = CODES;
LAB_003b223c:
      s->bitb = uVar20;
      s->bitk = uVar18;
      pBVar24 = z->next_in;
      z->avail_in = uVar25;
      z->next_in = __src;
      z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
      s->write = pBVar10;
      r = inflate_codes(s,z,r);
      if (r != 1) goto LAB_003b27b8;
      inflate_codes_free((inflate_codes_statef_conflict *)(s->sub).decode.codes,z);
      pBVar10 = s->write;
      pbVar14 = z->next_in;
      uVar25 = z->avail_in;
      uVar20 = s->bitb;
      uVar18 = s->bitk;
      uVar19 = (ulong)uVar18;
      if (pBVar10 < s->read) {
        pBVar24 = s->read + ~(ulong)pBVar10;
      }
      else {
        pBVar24 = *ppBVar21 + -(long)pBVar10;
      }
      if (s->last != 0) {
        r = 0;
        s->mode = DRY;
switchD_003b2460_caseD_7:
        s->write = pBVar10;
        r = inflate_flush(s,z,r);
        pBVar10 = s->write;
        if (s->read == pBVar10) {
          s->mode = DONE;
LAB_003b2784:
          s->bitb = uVar20;
          s->bitk = uVar18;
          pBVar24 = z->next_in;
          z->avail_in = uVar25;
          z->next_in = pbVar14;
          z->total_in = (uLong)(pbVar14 + (z->total_in - (long)pBVar24));
          s->write = pBVar10;
          r = 1;
        }
        else {
          s->bitb = uVar20;
          s->bitk = uVar18;
          pBVar24 = z->next_in;
          z->avail_in = uVar25;
          z->next_in = pbVar14;
          z->total_in = (uLong)(pbVar14 + (z->total_in - (long)pBVar24));
          s->write = pBVar10;
        }
LAB_003b27b8:
        iVar5 = inflate_flush(s,z,r);
        return iVar5;
      }
      r = 0;
      s->mode = TYPE;
      goto LAB_003b23f0;
    }
    s->bitb = uVar20;
    s->bitk = uVar18;
    pBVar24 = z->next_in;
    z->avail_in = uVar25;
    z->next_in = __src;
    z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
    iVar5 = -4;
  }
  else {
    if (iVar5 == -3) {
      s->mode = BAD;
    }
    s->bitb = uVar20;
    s->bitk = uVar18;
    pBVar24 = z->next_in;
    z->avail_in = uVar25;
    z->next_in = __src;
    z->total_in = (uLong)(__src + (z->total_in - (long)pBVar24));
    s->write = pBVar10;
  }
  iVar5 = inflate_flush(s,z,iVar5);
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1d60` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8)` | Load value from memory address |
| 1 | `0x3b1d60` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b1d68` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x3b1d68` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x3b1d68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b1d68` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b1d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3b1d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b1d70` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3b1d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b1d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3b1d74` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3b1d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b1d78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 14 | `0x3b1d80` | **CBRANCH** | `` | `(ram, 0x3b1d94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b1d84` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(unique, 0x10000eee, 8)` | Bitwise NOT (one's complement) |
| 16 | `0x3b1d84` | **CAST** | `(unique, 0x10000eee, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 17 | `0x3b1d88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3b1d90` | **BRANCH** | `` | `(ram, 0x3b1da0, 1)` | Unconditional jump to target address |
| 19 | `0x3b1d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 20 | `0x3b1d98` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b1d9c` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3b1d9c` | **INT_2COMP** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000ee6, 8)` | Two's complement negation (unary minus) |
| 23 | `0x3b1d9c` | **CAST** | `(unique, 0x10000ee6, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 24 | `0x3b1da0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3b1da0` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b1da0` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b1da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ef6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b1da0` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b1db0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b1db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000efe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b1db0` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b1dc4` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 33 | `0x3b1dc8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3b1dcc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000df2, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3b1dcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b1dcc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b1dcc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3b1dcc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b1dd0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40c0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x3b1dd0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 41 | `0x3b1dd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3fe00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3b1dd0` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3b1dd4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 44 | `0x3b1dd8` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x40c0, 8), (const, 0xffff, 8)` | Bitwise AND |
| 45 | `0x3b1dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0xa900, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3b1ddc` | **CBRANCH** | `` | `(ram, 0x3b28d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3b1de0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 48 | `0x3b1de0` | **INT_AND** | `(unique, 0x10000244, 8)` | `(register, 0x40c0, 8), (const, 0xffff, 8)` | Bitwise AND |
| 49 | `0x3b1de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f6, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 50 | `0x3b1de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b1de4` | **PTRSUB** | `(unique, 0x100010f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b1de8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x3b1de8` | **CBRANCH** | `` | `(ram, 0x3b22d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3b1dec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x3b1df0` | **BRANCH** | `` | `(ram, 0x3b22e8, 1)` | Unconditional jump to target address |
| 56 | `0x3b1df8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b8, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 57 | `0x3b1df8` | **CBRANCH** | `` | `(ram, 0x3b2194, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3b1e04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x3b1e04` | **CBRANCH** | `` | `(ram, 0x3b2690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3b1e04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000dca, 8), (unique, 0x10000bb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3b1e04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3b1e04` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3b1e04` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3b1e04` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x10000be8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3b1e08` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3b1e08` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 67 | `0x3b1e08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3b1e0c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x3b1e10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x3b1e14` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 71 | `0x3b1e14` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 72 | `0x3b1e18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 73 | `0x3b1e1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 74 | `0x3b1e20` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Bitwise OR |
| 75 | `0x3b1e24` | **CBRANCH** | `` | `(ram, 0x3b1e04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3b1e24` | **COPY** | `(unique, 0x10000dca, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 77 | `0x3b1e28` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x3b1e2c` | **BRANCH** | `` | `(ram, 0x3b2198, 1)` | Unconditional jump to target address |
| 79 | `0x3b1e30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f0e, 8)` | Load value from memory address |
| 80 | `0x3b1e30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 81 | `0x3b1e30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b1e30` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b1e30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000f16, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b1e30` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b1e30` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b1e38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x47c00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x3b1e3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x3b1e40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 89 | `0x3b1e44` | **CBRANCH** | `` | `(ram, 0x3b1ea4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3b1e44` | **COPY** | `(unique, 0x10000e02, 8)` | `(unique, 0x10000bb4, 8)` | Direct copy/assignment of a value |
| 91 | `0x3b1e44` | **COPY** | `(unique, 0x10000e5e, 4)` | `(unique, 0x10000be8, 4)` | Direct copy/assignment of a value |
| 92 | `0x3b1e44` | **COPY** | `(unique, 0x10000e6e, 8)` | `(unique, 0x10000bb4, 8)` | Direct copy/assignment of a value |
| 93 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000e02, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3b1e48` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3b1e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (unique, 0x10000c0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3b1e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (unique, 0x10000c15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3b1e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (unique, 0x10000c1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3b1e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (unique, 0x10000c21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3b1e48` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3b1e4c` | **COPY** | `(unique, 0x10000e96, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 105 | `0x3b1e50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000c09, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x3b1e50` | **CBRANCH** | `` | `(ram, 0x3b2690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3b1e54` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000c01, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3b1e54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c01, 8)` | Load value from memory address |
| 109 | `0x3b1e54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3b1e5c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x3b1e60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000bf8, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x3b1e64` | **INT_AND** | `(unique, 0x4f500, 8)` | `(unique, 0x10000bf8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 113 | `0x3b1e64` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 114 | `0x3b1e68` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (unique, 0x10000bf0, 8)` | Bitwise OR |
| 115 | `0x3b1e6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000c09, 4), (const, 0x1, 4)` | Integer subtraction |
| 116 | `0x3b1e70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x3b1e70` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000dea, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3b1e70` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000bf0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3b1e70` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000c09, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3b1e70` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000c25, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3b1e70` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b1e70` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000bf8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3b1e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b1e70` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b1e74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000bec, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x3b1e74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x3b1e74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3b1e74` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0x819274, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3b1e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000297, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3b1e78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x7, 4)` | Bitwise AND |
| 131 | `0x3b1e78` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x3b1e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000bec, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x3b1e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 134 | `0x3b1e80` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3b1e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b1e80` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b1e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 138 | `0x3b1e84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3b1e88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8)` | Load value from memory address |
| 140 | `0x3b1e88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 141 | `0x3b1e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b1e88` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b1e88` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000f7e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b1e88` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b1e88` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b1e8c` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 147 | `0x3b1e90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 148 | `0x3b1e90` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3b1e94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x47c00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x3b1e98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x3b1e9c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 152 | `0x3b1ea0` | **CBRANCH** | `` | `(ram, 0x3b1e48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3b1ea0` | **COPY** | `(unique, 0x10000e62, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 154 | `0x3b1ea0` | **COPY** | `(unique, 0x10000e76, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 155 | `0x3b1ea8` | **INT_LESS** | `(unique, 0x10000289, 1)` | `(unique, 0x1000028a, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 156 | `0x3b1ea8` | **CBRANCH** | `` | `(ram, 0x3b1ecc, 1), (unique, 0x10000289, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3b1ea8` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3b1ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000be4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3b1ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000be0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3b1ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x10000bd8, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3b1ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000bd0, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3b1ea8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x10000bcc, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3b1ea8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000e5a, 4), (unique, 0x10000e5e, 4), (unique, 0x10000e62...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3b1ea8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3b1ea8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3b1ea8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000e66, 8), (unique, 0x10000e6e, 8), (unique, 0x10000e76...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3b1eac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x3b1eac` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b1eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3b1eac` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b1eb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x1000028a, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3b1eb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x3b1eb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x3b1eb0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0x819274, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b1eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029f, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3b1eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000028a, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x3b1eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 178 | `0x3b1eb8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b1eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b1eb8` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x3b1ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x3b1ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3b1ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3b1ec0` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b1ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b1ec0` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b1ec8` | **COPY** | `(unique, 0x10000e5a, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 188 | `0x3b1ec8` | **COPY** | `(unique, 0x10000e66, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 189 | `0x3b1ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 190 | `0x3b1ed0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3b1ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f9e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3b1ed0` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b1ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x3b1ed4` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3b1ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fa6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b1ed4` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b1ed8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x3b1ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3b1ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326b60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 200 | `0x3b1ee4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b1ee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b1ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3b1ee4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b1eec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x3b1eec` | **CBRANCH** | `` | `(ram, 0x3b287c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3b1ef4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x3b1ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x3b1ef8` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3b1ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b1ef8` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x3b1efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x5, 4)` | Store value to memory address |
| 212 | `0x3b1efc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3b1f00` | **BRANCH** | `` | `(ram, 0x3b1f08, 1)` | Unconditional jump to target address |
| 214 | `0x3b1f00` | **COPY** | `(unique, 0x10000e56, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 215 | `0x3b1f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x3b1f04` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3b1f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3b1f04` | **COPY** | `(unique, 0x10000e52, 4)` | `(unique, 0x10000be8, 4)` | Direct copy/assignment of a value |
| 219 | `0x3b1f04` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x3b1f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fce, 8)` | Load value from memory address |
| 221 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000bb4, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3b1f08` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3b1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3b1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3b1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3b1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3b1f08` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000e52, 4), (unique, 0x10000e56, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3b1f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b1f08` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b1f0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 235 | `0x3b1f10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x3b1f10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 237 | `0x3b1f14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x81f00, 4)` | Integer addition |
| 238 | `0x3b1f18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x102, 4)` | Integer addition |
| 239 | `0x3b1f1c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 240 | `0x3b1f20` | **CBRANCH** | `` | `(ram, 0x3b20cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3b1f24` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3b1f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 249 | `0x3b1f28` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x3b1f2c` | **INT_LESS** | `(unique, 0x10000d3b, 1)` | `(unique, 0x10000d8c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 251 | `0x3b1f2c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x3b1f30` | **CBRANCH** | `` | `(ram, 0x3b1f64, 1), (unique, 0x10000d3b, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000eae, 8), (unique, 0x10000eb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d4c, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d54, 4)` | `(register, 0x40e0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d58, 4)` | `(register, 0x40d0, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3b1f30` | **MULTIEQUAL** | `(unique, 0x10000d8c, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3b1f30` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x10000d44, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3b1f30` | **COPY** | `(unique, 0x10000e9e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 261 | `0x3b1f30` | **COPY** | `(unique, 0x10000eae, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 262 | `0x3b1f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000d54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x3b1f34` | **CBRANCH** | `` | `(ram, 0x3b25d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3b1f38` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000d3c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3b1f38` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8)` | Load value from memory address |
| 266 | `0x3b1f38` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3b1f40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x8, 4)` | Integer addition |
| 268 | `0x3b1f40` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3b1f48` | **INT_AND** | `(unique, 0x4f500, 8)` | `(unique, 0x10000d44, 8), (const, 0x3f, 8)` | Bitwise AND |
| 270 | `0x3b1f48` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 271 | `0x3b1f4c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x3b1f50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000d54, 4), (const, 0x1, 4)` | Integer subtraction |
| 273 | `0x3b1f58` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (unique, 0x10000d4c, 8)` | Bitwise OR |
| 274 | `0x3b1f5c` | **COPY** | `(unique, 0x10000ea6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 275 | `0x3b1f5c` | **COPY** | `(unique, 0x10000eb6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 276 | `0x3b1f70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 277 | `0x3b1f70` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b1f70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3b1f78` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | Bitwise AND |
| 280 | `0x3b1f78` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x10000d4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x3b1f7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 282 | `0x3b1f80` | **INT_ZEXT** | `(unique, 0x1000044f, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x3b1f80` | **INT_ZEXT** | `(unique, 0x10000457, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x3b1f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x3b1f84` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(register, 0x4058, 8), (unique, 0x1000044f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3b1f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b1f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x3b1f88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3b1f88` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x4058, 8), (unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3b1f88` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3b1f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fd6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b1f88` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x3b1f90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 294 | `0x3b1f90` | **CBRANCH** | `` | `(ram, 0x3b1fb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x3b1f94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x3b1f94` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3b1f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000100e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3b1f94` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b1f98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x3b1f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 301 | `0x3b1f9c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3b1f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001016, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3b1f9c` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x3b1fa0` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 305 | `0x3b1fa0` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(unique, 0x10000d4c, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 306 | `0x3b1fa4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 307 | `0x3b1fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 308 | `0x3b1fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3b1fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x3b1fa8` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3b1fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000101e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3b1fa8` | **PTRSUB** | `(unique, 0x1000101e, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x3b1fac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (register, 0x4060, 4)` | Integer subtraction |
| 314 | `0x3b1fac` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3b1fac` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x3b1fb0` | **BRANCH** | `` | `(ram, 0x3b20a8, 1)` | Unconditional jump to target address |
| 317 | `0x3b1fb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer subtraction |
| 318 | `0x3b1fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 319 | `0x3b1fbc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 320 | `0x3b1fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3b1fc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000daa, 4), (unique, 0x10000dae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3b1fc0` | **COPY** | `(unique, 0x10000daa, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 323 | `0x3b1fc0` | **COPY** | `(unique, 0x10000dae, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 324 | `0x3b1fcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3b1fcc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 326 | `0x3b1fcc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4070, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3b1fcc` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 328 | `0x3b1fd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Integer addition |
| 329 | `0x3b1fd0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x3b1fd4` | **INT_LESS** | `(unique, 0x10000d60, 1)` | `(unique, 0x10000d85, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 331 | `0x3b1fd8` | **CBRANCH** | `` | `(ram, 0x3b200c, 1), (unique, 0x10000d60, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000ebe, 8), (unique, 0x10000ec6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000ece, 8), (unique, 0x10000ed6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000d4c, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d79, 4)` | `(unique, 0x10000d54, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d7d, 4)` | `(unique, 0x10000d58, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3b1fd8` | **MULTIEQUAL** | `(unique, 0x10000d85, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3b1fd8` | **COPY** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000d3c, 8)` | Direct copy/assignment of a value |
| 339 | `0x3b1fd8` | **COPY** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000d44, 8)` | Direct copy/assignment of a value |
| 340 | `0x3b1fdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000d79, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 341 | `0x3b1fdc` | **CBRANCH** | `` | `(ram, 0x3b26c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3b1fdc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x10000d69, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x3b1fe0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000d61, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3b1fe0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d61, 8)` | Load value from memory address |
| 345 | `0x3b1fe0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x3b1fe8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x8, 4)` | Integer addition |
| 347 | `0x3b1fe8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3b1fec` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x3b1ff0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(unique, 0x10000d69, 8), (const, 0x3f, 8)` | Bitwise AND |
| 350 | `0x3b1ff0` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 351 | `0x3b1ff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000d79, 4), (const, 0x1, 4)` | Integer subtraction |
| 352 | `0x3b2000` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4078, 8), (unique, 0x10000d71, 8)` | Bitwise OR |
| 353 | `0x3b2004` | **COPY** | `(unique, 0x10000ec6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 354 | `0x3b2004` | **COPY** | `(unique, 0x10000ed6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 355 | `0x3b2018` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 356 | `0x3b2018` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(unique, 0x10000d71, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 357 | `0x3b201c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 358 | `0x3b2020` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x3b2020` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 360 | `0x3b2024` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x3b2024` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 362 | `0x3b2024` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3b2024` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002cf, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3b2028` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000d85, 4), (register, 0x4060, 4)` | Integer subtraction |
| 365 | `0x3b202c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3b2030` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x81f00, 4)` | Integer addition |
| 367 | `0x3b2034` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4070, 4)` | Bitwise AND |
| 368 | `0x3b2034` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x3b2038` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 370 | `0x3b2038` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x4070, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 371 | `0x3b203c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x3b200, 4)` | Integer addition |
| 372 | `0x3b2040` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 373 | `0x3b2044` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x102, 4)` | Integer addition |
| 374 | `0x3b204c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 375 | `0x3b2050` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 376 | `0x3b2050` | **CBRANCH** | `` | `(ram, 0x3b27dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3b2054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 378 | `0x3b2058` | **CBRANCH** | `` | `(ram, 0x3b2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3b205c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x3b205c` | **CBRANCH** | `` | `(ram, 0x3b27dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x3b2060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 382 | `0x3b2064` | **CBRANCH** | `` | `(ram, 0x3b2078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3b2068` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x3b2068` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3b2068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3b2068` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x3b206c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 388 | `0x3b2070` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x3b2070` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 390 | `0x3b2070` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3b2074` | **BRANCH** | `` | `(ram, 0x3b207c, 1)` | Unconditional jump to target address |
| 392 | `0x3b2078` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x3b207c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer addition |
| 394 | `0x3b207c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3b2080` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 396 | `0x3b2080` | **COPY** | `(unique, 0x10000e4a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 397 | `0x3b2084` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x3b2084` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000e4a, 4), (unique, 0x10000e4e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3b2084` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3b2084` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b2084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3b2084` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x3b2088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 404 | `0x3b208c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 405 | `0x3b2090` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x3b2090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 407 | `0x3b2090` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x3b2098` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x3b2098` | **CBRANCH** | `` | `(ram, 0x3b2084, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3b2098` | **COPY** | `(unique, 0x10000e4e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 411 | `0x3b209c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24900, 4)` | Integer addition |
| 412 | `0x3b20a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 413 | `0x3b20a0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3b20a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001006, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3b20a0` | **PTRSUB** | `(unique, 0x10001006, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x3b20a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001026, 8)` | Load value from memory address |
| 417 | `0x3b20a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000d3c, 8), (unique, 0x10000d61, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3b20a8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3b20a8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000d54, 4), (unique, 0x10000d79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x3b20a8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000d58, 4), (unique, 0x10000d7d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3b20a8` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3b20a8` | **MULTIEQUAL** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3b20a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3b20a8` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x3b20b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 426 | `0x3b20b4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x3b20b4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 428 | `0x3b20b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x81f00, 4)` | Integer addition |
| 429 | `0x3b20bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x102, 4)` | Integer addition |
| 430 | `0x3b20c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000108, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 431 | `0x3b20c4` | **CBRANCH** | `` | `(ram, 0x3b1f24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3b20d0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x79a00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3b20d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 439 | `0x3b20d4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3b20d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000102e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3b20d4` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x3b20d8` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 443 | `0x3b20e0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 444 | `0x3b20e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x3b20e4` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3b20e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3b20e4` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x3b20e8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x3b20e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3b20f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 451 | `0x3b20f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x101, 4)` | Integer addition |
| 452 | `0x3b20f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x3b20f8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 454 | `0x3b20fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer addition |
| 455 | `0x3b2100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3b2104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3b2108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3b210c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3b2114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d610, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (regi...` | Direct function call |
| 460 | `0x3b2114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3b2114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3b2114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3b2114` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3b2118` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 465 | `0x3b2118` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 466 | `0x3b2118` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3b2118` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3b211c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x3b211c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3b211c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000103e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3b211c` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x3b2128` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 473 | `0x3b2128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3b2128` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3b2128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3b2128` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3b212c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x3b212c` | **CBRANCH** | `` | `(ram, 0x3b2204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3b2130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| 480 | `0x3b2134` | **CBRANCH** | `` | `(ram, 0x3b2140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3b213c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (const, 0x9, 4)` | Store value to memory address |
| 482 | `0x3b213c` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3b2140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 484 | `0x3b2140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x3b2144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 486 | `0x3b2144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3b2154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000577, 8)` | Load value from memory address |
| 488 | `0x3b2154` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3b2158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x3b2158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3b2160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 492 | `0x3b2160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3b2168` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000058f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3b2168` | **INT_SUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4048, 8), (unique, 0x10001046, 8)` | Integer subtraction |
| 495 | `0x3b2168` | **CAST** | `(unique, 0x10001046, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 496 | `0x3b216c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 497 | `0x3b216c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3b2170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000104e, 8)` | Store value to memory address |
| 499 | `0x3b2170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3b2170` | **CAST** | `(unique, 0x1000104e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 501 | `0x3b2174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 502 | `0x3b2174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3b2178` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 504 | `0x3b2178` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3b2178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3b2178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3b2178` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3b2178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3b2190` | **BRANCH** | `` | `(ram, 0x3b223c, 1)` | Unconditional jump to target address |
| 510 | `0x3b2198` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 511 | `0x3b2198` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000dca, 8), (unique, 0x10000bb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3b2198` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3b2198` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 514 | `0x3b2198` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3b2198` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3b2198` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x10000be8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3b219c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 518 | `0x3b21a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1e, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 519 | `0x3b21a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3b21a4` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x3b21a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1d, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 522 | `0x3b21a8` | **CBRANCH** | `` | `(ram, 0x3b2830, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 523 | `0x3b21a8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x3b21ac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x3b21ac` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 526 | `0x3b21b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1d, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 527 | `0x3b21b4` | **CBRANCH** | `` | `(ram, 0x3b2830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 528 | `0x3b21b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x3b21b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x3b21bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x3b21bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3b21c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x81f00, 4)` | Integer addition |
| 533 | `0x3b21c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x102, 4)` | Integer addition |
| 534 | `0x3b21cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (...` | Indirect (virtual/computed) function call |
| 535 | `0x3b21cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3b21cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3b21cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3b21cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3b21d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 540 | `0x3b21d0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3b21d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3b21d0` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 543 | `0x3b21d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 544 | `0x3b21d4` | **CBRANCH** | `` | `(ram, 0x3b28f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 545 | `0x3b21dc` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x3b21e0` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xe, 8)` | Unsigned (logical) right bit shift |
| 547 | `0x3b21e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xe, 4)` | Integer subtraction |
| 548 | `0x3b21e4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 549 | `0x3b21f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 550 | `0x3b21f0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3b21f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x3b21f0` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x3b21f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8), (const, 0x4, 4)` | Store value to memory address |
| 554 | `0x3b21f4` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x3b21fc` | **INT_LESS** | `(unique, 0x10000c00, 1)` | `(unique, 0x10000c35, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 556 | `0x3b21fc` | **CBRANCH** | `` | `(ram, 0x3b1e70, 1), (unique, 0x10000c00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000bec, 4)` | `(unique, 0x0, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000bf0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000bf8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000e8e, 8), (unique, 0x10000e96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c09, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c0d, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c15, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c1d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c21, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c25, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3b21fc` | **SUBPIECE** | `(unique, 0x10000bf8, 4)` | `(unique, 0x10000bf8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x3b21fc` | **MULTIEQUAL** | `(unique, 0x10000c35, 4)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3b21fc` | **COPY** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000c01, 8)` | Direct copy/assignment of a value |
| 570 | `0x3b21fc` | **COPY** | `(unique, 0x10000e8e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 571 | `0x3b2214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ea50, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffff...` | Direct function call |
| 572 | `0x3b2214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3b2214` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3b2214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3b2214` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3b2218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 577 | `0x3b2218` | **CBRANCH** | `` | `(ram, 0x3b2344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 578 | `0x3b222c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x1000105e, 8)` | Store value to memory address |
| 579 | `0x3b222c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3b222c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10001056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x3b222c` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x3b222c` | **CAST** | `(unique, 0x1000105e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 583 | `0x3b2238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (const, 0x6, 4)` | Store value to memory address |
| 584 | `0x3b2238` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3b223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 586 | `0x3b223c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000bb4, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3b223c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3b223c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3b223c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3b223c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3b223c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3b223c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3b223c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3b223c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3b223c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3b2240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 597 | `0x3b2240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x3b2244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 599 | `0x3b2244` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3b2248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x3b2248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3b2258` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000627, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3b2258` | **INT_SUB** | `(unique, 0x10000627, 8)` | `(register, 0x4048, 8), (unique, 0x10001066, 8)` | Integer subtraction |
| 604 | `0x3b2258` | **CAST** | `(unique, 0x10001066, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 605 | `0x3b2260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 606 | `0x3b2260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3b2264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 608 | `0x3b2264` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x3b2268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000106e, 8)` | Store value to memory address |
| 610 | `0x3b2268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3b2268` | **CAST** | `(unique, 0x1000106e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 612 | `0x3b226c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 613 | `0x3b226c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3b2270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d160, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 615 | `0x3b2270` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3b2270` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3b2270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3b2270` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3b2278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 620 | `0x3b227c` | **CBRANCH** | `` | `(ram, 0x3b270c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3b2280` | **LOAD** | `(unique, 0x1000107e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000657, 8)` | Load value from memory address |
| 622 | `0x3b2280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x3b2280` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10001076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x3b2280` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x3b2280` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000107e, 8)` | Type cast without changing bit representation |
| 626 | `0x3b2288` | **CALL** | `` | `(ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 627 | `0x3b2288` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3b2288` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3b2288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3b2288` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3b228c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 632 | `0x3b228c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 633 | `0x3b228c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x3b228c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x3b2290` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 636 | `0x3b2290` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x3b2294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 638 | `0x3b2294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x3b2298` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x3b2298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3b229c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 642 | `0x3b229c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 643 | `0x3b229c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x3b22a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 645 | `0x3b22a4` | **CBRANCH** | `` | `(ram, 0x3b22b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3b22a8` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(unique, 0x1000108e, 8)` | Bitwise NOT (one's complement) |
| 647 | `0x3b22a8` | **CAST** | `(unique, 0x1000108e, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 648 | `0x3b22ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3b22b0` | **BRANCH** | `` | `(ram, 0x3b22bc, 1)` | Unconditional jump to target address |
| 650 | `0x3b22b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 651 | `0x3b22b8` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (unique, 0x1000013b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x3b22b8` | **INT_2COMP** | `(unique, 0x1000013b, 8)` | `(unique, 0x10001086, 8)` | Two's complement negation (unary minus) |
| 653 | `0x3b22b8` | **CAST** | `(unique, 0x10001086, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 654 | `0x3b22bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x3b22bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b22bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x3b22c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 658 | `0x3b22c8` | **CBRANCH** | `` | `(ram, 0x3b271c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 659 | `0x3b22cc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 660 | `0x3b22d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000697, 8), (const, 0x0, 4)` | Store value to memory address |
| 661 | `0x3b22d0` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3b22d4` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 663 | `0x3b22d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 664 | `0x3b22d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3b22dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 666 | `0x3b22e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 667 | `0x3b22e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 668 | `0x3b22e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 669 | `0x3b22e8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 670 | `0x3b22e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3b22ec` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 672 | `0x3b22f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8), (register, 0x4040, 4)` | Store value to memory address |
| 673 | `0x3b22f0` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3b22f4` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 675 | `0x3b22fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x3b2300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x3b2304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x3b2308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x3b230c` | **CALL** | `` | `(ram, 0x32f1d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 680 | `0x3b230c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3b230c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3b230c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3b230c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3b231c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ea50, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffff...` | Direct function call |
| 685 | `0x3b231c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3b231c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3b231c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3b231c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3b2320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8), (unique, 0x10001116, 8)` | Store value to memory address |
| 690 | `0x3b2320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x3b2320` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x1000110e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3b2320` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x3b2320` | **CAST** | `(unique, 0x10001116, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 694 | `0x3b2324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 695 | `0x3b2324` | **CBRANCH** | `` | `(ram, 0x3b2384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x3b2334` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 697 | `0x3b2338` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 698 | `0x3b2338` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 699 | `0x3b233c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006df, 8), (const, 0x3, 4)` | Store value to memory address |
| 700 | `0x3b233c` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3b2340` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 702 | `0x3b2344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 703 | `0x3b2344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3b2348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 705 | `0x3b2348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x3b234c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f7, 8)` | Load value from memory address |
| 707 | `0x3b234c` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x3b2350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 709 | `0x3b2350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x3b2358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 711 | `0x3b2358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x3b2360` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000070f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3b2360` | **INT_SUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4048, 8), (unique, 0x100010b6, 8)` | Integer subtraction |
| 714 | `0x3b2360` | **CAST** | `(unique, 0x100010b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 715 | `0x3b2364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000717, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 716 | `0x3b2364` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x3b2368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100010be, 8)` | Store value to memory address |
| 718 | `0x3b2368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x3b2368` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 720 | `0x3b236c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 721 | `0x3b236c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x3b2370` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 723 | `0x3b2380` | **BRANCH** | `` | `(ram, 0x3b2178, 1)` | Unconditional jump to target address |
| 724 | `0x3b2384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 725 | `0x3b2384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3b2388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 727 | `0x3b2388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3b239c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 729 | `0x3b239c` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x3b23a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x3b23a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x3b23a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 733 | `0x3b23a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x3b23a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000757, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 735 | `0x3b23a8` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x3b23b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000075f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x3b23b0` | **INT_SUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4048, 8), (unique, 0x1000111e, 8)` | Integer subtraction |
| 738 | `0x3b23b0` | **CAST** | `(unique, 0x1000111e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 739 | `0x3b23b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001126, 8)` | Store value to memory address |
| 740 | `0x3b23b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3b23b4` | **CAST** | `(unique, 0x10001126, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 742 | `0x3b23b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 743 | `0x3b23b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x3b23bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 745 | `0x3b23bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3b23bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3b23d8` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 748 | `0x3b23dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 749 | `0x3b23dc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 750 | `0x3b23e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000777, 8), (const, 0x6, 4)` | Store value to memory address |
| 751 | `0x3b23e0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x3b23e4` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 753 | `0x3b23f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8)` | Load value from memory address |
| 754 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x10000bbc, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (unique, 0x10000bc4, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40e0, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3b23f0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x4010, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3b23f0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x3b23f8` | **INT_LESS** | `(unique, 0x10000bb3, 1)` | `(const, 0x9, 4), (unique, 0x10000baf, 4)` | Unsigned integer less-than (<) |
| 767 | `0x3b23f8` | **CBRANCH** | `` | `(ram, 0x3b2454, 1), (unique, 0x10000bb3, 1)` | Conditional branch based on boolean condition |
| 768 | `0x3b23f8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000baf, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000e7e, 8), (unique, 0x10000e86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bbc, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bc4, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bcc, 4)` | `(register, 0x40e0, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bd0, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000bd8, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000be0, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000be4, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x3b23f8` | **MULTIEQUAL** | `(unique, 0x10000be8, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3b23f8` | **COPY** | `(unique, 0x10000e7e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 780 | `0x3b23f8` | **COPY** | `(unique, 0x10000ede, 8)` | `(unique, 0x10000bbc, 8)` | Direct copy/assignment of a value |
| 781 | `0x3b2400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 782 | `0x3b2400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3b240c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 784 | `0x3b2410` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 785 | `0x3b2414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 786 | `0x3b2414` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 787 | `0x3b2414` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3b2418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 789 | `0x3b2418` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x3b2420` | **COPY** | `(unique, 0x10000e86, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 791 | `0x3b2428` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x3b2428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3b242c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x3b242c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x3b2430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 796 | `0x3b2434` | **CBRANCH** | `` | `(ram, 0x3b2478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 797 | `0x3b2434` | **COPY** | `(unique, 0x10000e32, 8)` | `(unique, 0x10000bbc, 8)` | Direct copy/assignment of a value |
| 798 | `0x3b2438` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 799 | `0x3b2438` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x3b243c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 801 | `0x3b2440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 802 | `0x3b2440` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x3b2440` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x10000bbc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x3b2444` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer subtraction |
| 805 | `0x3b2444` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x3b244c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 807 | `0x3b244c` | **CBRANCH** | `` | `(ram, 0x3b24e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 808 | `0x3b244c` | **COPY** | `(unique, 0x10000e3a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 809 | `0x3b2454` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x10000bc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x3b2460` | **BRANCHIND** | `` | `(unique, 0x10000baf, 4)` | Indirect (computed) branch; target from register/memory |
| 811 | `0x3b2460` | **COPY** | `(unique, 0x10000df2, 8)` | `(unique, 0x10000bb4, 8)` | Direct copy/assignment of a value |
| 812 | `0x3b2464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000bcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 813 | `0x3b2464` | **CBRANCH** | `` | `(ram, 0x3b25d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 814 | `0x3b2468` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 815 | `0x3b2468` | **CBRANCH** | `` | `(ram, 0x3b24e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 816 | `0x3b246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 817 | `0x3b2470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000bbc, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 818 | `0x3b2474` | **CBRANCH** | `` | `(ram, 0x3b2428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 819 | `0x3b2474` | **COPY** | `(unique, 0x10000e2a, 8)` | `(unique, 0x10000bbc, 8)` | Direct copy/assignment of a value |
| 820 | `0x3b2478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 821 | `0x3b2478` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000e2a, 8), (unique, 0x10000e32, 8), (unique, 0x10000e3a...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3b2478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x3b2488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 824 | `0x3b2488` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3b2488` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3b2488` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3b2488` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3b248c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 829 | `0x3b248c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 830 | `0x3b248c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x3b248c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x3b2494` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 833 | `0x3b2498` | **CBRANCH** | `` | `(ram, 0x3b24b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 834 | `0x3b2498` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 835 | `0x3b2498` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 836 | `0x3b249c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 837 | `0x3b24a0` | **INT_NEGATE** | `(unique, 0x1000024c, 4)` | `(register, 0x40b0, 4)` | Bitwise NOT (one's complement) |
| 838 | `0x3b24a4` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x1000024c, 4), (register, 0x4040, 4)` | Integer addition |
| 839 | `0x3b24b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 840 | `0x3b24b8` | **INT_SUB** | `(register, 0x40d8, 4)` | `(unique, 0x10000258, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 841 | `0x3b24b8` | **SUBPIECE** | `(unique, 0x10000258, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x3b24bc` | **INT_EQUAL** | `(unique, 0x10000c29, 1)` | `(unique, 0x48700, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 843 | `0x3b24c0` | **CBRANCH** | `` | `(ram, 0x3b24e4, 1), (unique, 0x10000c29, 1)` | Conditional branch based on boolean condition |
| 844 | `0x3b24c0` | **MULTIEQUAL** | `(unique, 0x10000c2a, 4)` | `(register, 0x40d8, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x3b24c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3b24c0` | **COPY** | `(unique, 0x10000e0a, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 847 | `0x3b24c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 848 | `0x3b24c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x3b24c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 850 | `0x3b24cc` | **CBRANCH** | `` | `(ram, 0x3b24e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x3b24cc` | **COPY** | `(unique, 0x10000e12, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 852 | `0x3b24d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 853 | `0x3b24d4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 854 | `0x3b24d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 855 | `0x3b24d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d9a, 4), (unique, 0x10000d9e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3b24d8` | **COPY** | `(unique, 0x10000d9a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 857 | `0x3b24d8` | **COPY** | `(unique, 0x10000d9e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 858 | `0x3b24dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer subtraction |
| 859 | `0x3b24dc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 860 | `0x3b24e0` | **COPY** | `(unique, 0x10000e1a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 861 | `0x3b24e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 862 | `0x3b24e4` | **CBRANCH** | `` | `(ram, 0x3b260c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 863 | `0x3b24e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000e0a, 8), (unique, 0x10000e12, 8), (unique, 0x10000e1a...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x3b24e4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000c2a, 4), (unique, 0x10000c2a, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x3b24e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d6, 8)` | Load value from memory address |
| 866 | `0x3b24e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000ede, 8), (register, 0x40b0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x3b24e8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x3b24e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000bd0, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x3b24e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000bd8, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x3b24e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x3b24e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x3b24e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x3b24e8` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 874 | `0x3b24f8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000bcc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 875 | `0x3b24f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 876 | `0x3b24f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000db2, 4), (unique, 0x10000db6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3b24f8` | **COPY** | `(unique, 0x10000db2, 4)` | `(unique, 0x10000bcc, 4)` | Direct copy/assignment of a value |
| 878 | `0x3b24f8` | **COPY** | `(unique, 0x10000db6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 879 | `0x3b2500` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x40d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 880 | `0x3b2500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 881 | `0x3b2500` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 882 | `0x3b2500` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000da2, 4), (unique, 0x10000da6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3b2500` | **COPY** | `(unique, 0x10000da2, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 884 | `0x3b2500` | **COPY** | `(unique, 0x10000da6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 885 | `0x3b2508` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (unique, 0x10000bb4, 8), (...` | Direct function call |
| 886 | `0x3b2508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3b2508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3b2508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3b2508` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3b250c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010de, 8)` | Load value from memory address |
| 891 | `0x3b250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x3b250c` | **PTRSUB** | `(unique, 0x100010de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 893 | `0x3b2510` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bb4, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x3b2514` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000bcc, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 895 | `0x3b2518` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x3b251c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 897 | `0x3b251c` | **INT_ZEXT** | `(unique, 0x100010e6, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 898 | `0x3b251c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x100010e6, 8)` | Type cast without changing bit representation |
| 899 | `0x3b2520` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 900 | `0x3b2524` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 901 | `0x3b2528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ee, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 902 | `0x3b2528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x3b2528` | **PTRSUB** | `(unique, 0x100010ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 904 | `0x3b252c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 905 | `0x3b252c` | **CBRANCH** | `` | `(ram, 0x3b2400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 906 | `0x3b2538` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 907 | `0x3b2538` | **CBRANCH** | `` | `(ram, 0x3b255c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 908 | `0x3b253c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000bcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 909 | `0x3b253c` | **CBRANCH** | `` | `(ram, 0x3b25d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 910 | `0x3b2540` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000bb4, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x3b2540` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 912 | `0x3b2540` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 913 | `0x3b2548` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 914 | `0x3b254c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x8, 4)` | Integer addition |
| 915 | `0x3b2550` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 916 | `0x3b2550` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 917 | `0x3b2554` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Bitwise OR |
| 918 | `0x3b2558` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000bcc, 4), (const, 0x1, 4)` | Integer subtraction |
| 919 | `0x3b255c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 920 | `0x3b255c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 921 | `0x3b255c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000df2, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x3b255c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 923 | `0x3b255c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3b255c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3b255c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x3b255c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x3b2560` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 928 | `0x3b2564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 929 | `0x3b2568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 930 | `0x3b2568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x3b256c` | **CBRANCH** | `` | `(ram, 0x3b22f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 932 | `0x3b2570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 933 | `0x3b2574` | **CBRANCH** | `` | `(ram, 0x3b2330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 934 | `0x3b2578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 935 | `0x3b257c` | **CBRANCH** | `` | `(ram, 0x3b26e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 936 | `0x3b2580` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 937 | `0x3b2584` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 938 | `0x3b2588` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Bitwise AND |
| 939 | `0x3b258c` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (unique, 0x24300, 4)` | Unsigned (logical) right bit shift |
| 940 | `0x3b2594` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 941 | `0x3b2594` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 942 | `0x3b2598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e7, 8), (const, 0x1, 4)` | Store value to memory address |
| 943 | `0x3b2598` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x3b259c` | **BRANCH** | `` | `(ram, 0x3b23f0, 1)` | Unconditional jump to target address |
| 945 | `0x3b25a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1f, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 946 | `0x3b25a4` | **CBRANCH** | `` | `(ram, 0x3b1dcc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 947 | `0x3b25ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 948 | `0x3b25ac` | **CBRANCH** | `` | `(ram, 0x3b25d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 949 | `0x3b25ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000dba, 8), (unique, 0x10000bb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3b25ac` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3b25ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3b25ac` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3b25ac` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x10000be8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3b25b0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x3b25b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 956 | `0x3b25b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 957 | `0x3b25b4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 958 | `0x3b25b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer subtraction |
| 959 | `0x3b25bc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 960 | `0x3b25bc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 961 | `0x3b25c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 962 | `0x3b25c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 963 | `0x3b25c8` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Bitwise OR |
| 964 | `0x3b25cc` | **CBRANCH** | `` | `(ram, 0x3b25ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 965 | `0x3b25cc` | **COPY** | `(unique, 0x10000dba, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 966 | `0x3b25d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 967 | `0x3b25d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000d3c, 8), (unique, 0x10000bb4, 8), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3b25d4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000d44, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x3b25d4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000d4c, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3b25d4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000d58, 4), (unique, 0x10000be8, 4), (register, 0x40d0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3b25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000be0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3b25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000be4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3b25d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x3b25d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 975 | `0x3b25d8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 976 | `0x3b25d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x3b25e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ff, 8)` | Load value from memory address |
| 978 | `0x3b25e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000d61, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x3b25e8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000d7d, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3b25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3b25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3b25e8` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x3b25ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 984 | `0x3b25ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x3b25f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 986 | `0x3b25f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x3b25f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000817, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 988 | `0x3b25f4` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x3b25fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000081f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x3b25fc` | **INT_SUB** | `(unique, 0x1000081f, 8)` | `(register, 0x4048, 8), (unique, 0x100010fe, 8)` | Integer subtraction |
| 991 | `0x3b25fc` | **CAST** | `(unique, 0x100010fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 992 | `0x3b2600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001106, 8)` | Store value to memory address |
| 993 | `0x3b2600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x3b2600` | **CAST** | `(unique, 0x10001106, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 995 | `0x3b2604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 996 | `0x3b2604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x3b2608` | **BRANCH** | `` | `(ram, 0x3b27b8, 1)` | Unconditional jump to target address |
| 998 | `0x3b260c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 999 | `0x3b260c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x3b2610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1001 | `0x3b2610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x3b2618` | **BRANCH** | `` | `(ram, 0x3b262c, 1)` | Unconditional jump to target address |
| 1003 | `0x3b261c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1004 | `0x3b261c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x3b2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1006 | `0x3b2620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x3b2628` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 1008 | `0x3b262c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000857, 8)` | Load value from memory address |
| 1009 | `0x3b262c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000ede, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3b262c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3b262c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3b262c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3b262c` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x3b2630` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1015 | `0x3b2630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x3b2634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bcc, 4)` | Store value to memory address |
| 1017 | `0x3b2634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x3b2638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086f, 8), (unique, 0x10000bb4, 8)` | Store value to memory address |
| 1019 | `0x3b2638` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x3b2640` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bb4, 8), (unique, 0x10000877, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x3b2640` | **INT_SUB** | `(unique, 0x10000877, 8)` | `(register, 0x4048, 8), (unique, 0x100010c6, 8)` | Integer subtraction |
| 1022 | `0x3b2640` | **CAST** | `(unique, 0x100010c6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1023 | `0x3b2644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100010ce, 8)` | Store value to memory address |
| 1024 | `0x3b2644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x3b2644` | **CAST** | `(unique, 0x100010ce, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1026 | `0x3b2648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1027 | `0x3b2648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x3b264c` | **BRANCH** | `` | `(ram, 0x3b2688, 1)` | Unconditional jump to target address |
| 1029 | `0x3b2654` | **BRANCH** | `` | `(ram, 0x3b2784, 1)` | Unconditional jump to target address |
| 1030 | `0x3b2658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1031 | `0x3b2658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x3b265c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1033 | `0x3b265c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x3b2664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 1035 | `0x3b2664` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000df2, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3b2664` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3b2664` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3b2668` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1039 | `0x3b2668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x3b266c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1041 | `0x3b266c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x3b2670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b7, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1043 | `0x3b2670` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x3b2678` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100008bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x3b2678` | **INT_SUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4048, 8), (unique, 0x1000112e, 8)` | Integer subtraction |
| 1046 | `0x3b2678` | **CAST** | `(unique, 0x1000112e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1047 | `0x3b267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001136, 8)` | Store value to memory address |
| 1048 | `0x3b267c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x3b267c` | **CAST** | `(unique, 0x10001136, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1050 | `0x3b2680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1051 | `0x3b2680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x3b2684` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 1053 | `0x3b2690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1054 | `0x3b2690` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000c01, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x3b2690` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000bf8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3b2690` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000bf0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x3b2690` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000c25, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x3b2690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000c1d, 4), (unique, 0x10000be0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x3b2690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000c21, 4), (unique, 0x10000be4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x3b2690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x3b2694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1062 | `0x3b2694` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x3b2694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x3b2698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 1065 | `0x3b2698` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x3b269c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1067 | `0x3b269c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x3b26a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1069 | `0x3b26a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x3b26a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1071 | `0x3b26a4` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x3b26ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000907, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x3b26ac` | **INT_SUB** | `(unique, 0x10000907, 8)` | `(register, 0x4048, 8), (unique, 0x10000f56, 8)` | Integer subtraction |
| 1074 | `0x3b26ac` | **CAST** | `(unique, 0x10000f56, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1075 | `0x3b26b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f5e, 8)` | Store value to memory address |
| 1076 | `0x3b26b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x3b26b0` | **CAST** | `(unique, 0x10000f5e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1078 | `0x3b26b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1079 | `0x3b26b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x3b26c4` | **BRANCH** | `` | `(ram, 0x3b27b8, 1)` | Unconditional jump to target address |
| 1081 | `0x3b26c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d71, 8)` | Store value to memory address |
| 1082 | `0x3b26c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x3b26cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1084 | `0x3b26cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x3b26dc` | **BRANCH** | `` | `(ram, 0x3b25e8, 1)` | Unconditional jump to target address |
| 1086 | `0x3b26e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8), (const, 0x9, 4)` | Store value to memory address |
| 1087 | `0x3b26e4` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x3b26f0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1089 | `0x3b26f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 1090 | `0x3b26fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a7, 8)` | Store value to memory address |
| 1091 | `0x3b26fc` | **COPY** | `(unique, 0x100002a7, 8)` | `(const, 0x8192c0, 8)` | Direct copy/assignment of a value |
| 1092 | `0x3b26fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x3b2700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1094 | `0x3b2700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x3b2704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1096 | `0x3b2704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3b2708` | **BRANCH** | `` | `(ram, 0x3b2664, 1)` | Unconditional jump to target address |
| 1098 | `0x3b271c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1099 | `0x3b2724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0x7, 4)` | Store value to memory address |
| 1100 | `0x3b2724` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x3b2728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1102 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000df2, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000bbc, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x3b2728` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x3b2728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x3b2728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x3b2728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x3b273c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1112 | `0x3b273c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3b273c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3b2740` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1115 | `0x3b2740` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1116 | `0x3b2740` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x3b2740` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x3b2748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 1119 | `0x3b274c` | **CBRANCH** | `` | `(ram, 0x3b277c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x3b2750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1121 | `0x3b2750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x3b2754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1123 | `0x3b2754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x3b2758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 1125 | `0x3b2758` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x3b275c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1127 | `0x3b275c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x3b2760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1129 | `0x3b2760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x3b2764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000997, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1131 | `0x3b2764` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x3b276c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000099f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x3b276c` | **INT_SUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4048, 8), (unique, 0x100010a6, 8)` | Integer subtraction |
| 1134 | `0x3b276c` | **CAST** | `(unique, 0x100010a6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1135 | `0x3b2770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100010ae, 8)` | Store value to memory address |
| 1136 | `0x3b2770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x3b2770` | **CAST** | `(unique, 0x100010ae, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1138 | `0x3b2774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 1139 | `0x3b2774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x3b2778` | **BRANCH** | `` | `(ram, 0x3b27b0, 1)` | Unconditional jump to target address |
| 1141 | `0x3b2780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8), (const, 0x8, 4)` | Store value to memory address |
| 1142 | `0x3b2780` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x3b2784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1144 | `0x3b2784` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000df2, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x3b2784` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000bbc, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x3b2784` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x3b2784` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000bcc, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x3b2784` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x3b2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x3b2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x3b2784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x3b2788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1153 | `0x3b2788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x3b278c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 1155 | `0x3b278c` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x3b2790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1157 | `0x3b2790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x3b2794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1159 | `0x3b2794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x3b2798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e7, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1161 | `0x3b2798` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x3b27a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100009ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x3b27a0` | **INT_SUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4048, 8), (unique, 0x10001096, 8)` | Integer subtraction |
| 1164 | `0x3b27a0` | **CAST** | `(unique, 0x10001096, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1165 | `0x3b27a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000109e, 8)` | Store value to memory address |
| 1166 | `0x3b27a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x3b27a4` | **CAST** | `(unique, 0x1000109e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1168 | `0x3b27a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1169 | `0x3b27a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x3b27ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1171 | `0x3b27b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1172 | `0x3b27b8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3b27b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3b27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x3b27b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3b27b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x3b27d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1178 | `0x3b27d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1179 | `0x3b27d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1180 | `0x3b27d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1181 | `0x3b27d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1182 | `0x3b27d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1183 | `0x3b27e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1184 | `0x3b27e0` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x3b27e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fde, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x3b27e0` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1187 | `0x3b27e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1188 | `0x3b27e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1189 | `0x3b27e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x3b27e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x3b27e8` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1192 | `0x3b27e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3b27e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3b27f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a27, 8), (const, 0x9, 4)` | Store value to memory address |
| 1195 | `0x3b27f8` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x3b27fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002bf, 8)` | Store value to memory address |
| 1197 | `0x3b27fc` | **COPY** | `(unique, 0x100002bf, 8)` | `(const, 0x819314, 8)` | Direct copy/assignment of a value |
| 1198 | `0x3b27fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x3b2800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1200 | `0x3b2800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x3b2804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 1202 | `0x3b2804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x3b2808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a47, 8)` | Load value from memory address |
| 1204 | `0x3b2808` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x3b280c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x3b280c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x3b2810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d79, 4)` | Store value to memory address |
| 1208 | `0x3b2810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x3b2814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8), (unique, 0x10000d61, 8)` | Store value to memory address |
| 1210 | `0x3b2814` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x3b281c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d61, 8), (unique, 0x10000a67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x3b281c` | **INT_SUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4048, 8), (unique, 0x10000fe6, 8)` | Integer subtraction |
| 1213 | `0x3b281c` | **CAST** | `(unique, 0x10000fe6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1214 | `0x3b2820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fee, 8)` | Store value to memory address |
| 1215 | `0x3b2820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x3b2820` | **CAST** | `(unique, 0x10000fee, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1217 | `0x3b2824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1218 | `0x3b2824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x3b2828` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 1220 | `0x3b282c` | **BRANCH** | `` | `(ram, 0x3b27b0, 1)` | Unconditional jump to target address |
| 1221 | `0x3b283c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8), (const, 0x9, 4)` | Store value to memory address |
| 1222 | `0x3b283c` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x3b2840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002b7, 8)` | Store value to memory address |
| 1224 | `0x3b2840` | **COPY** | `(unique, 0x100002b7, 8)` | `(const, 0x8192f0, 8)` | Direct copy/assignment of a value |
| 1225 | `0x3b2840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x3b2844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1227 | `0x3b2844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x3b2848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1229 | `0x3b2848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x3b284c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9f, 8)` | Load value from memory address |
| 1231 | `0x3b284c` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x3b2850` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x3b2850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x3b2854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1235 | `0x3b2854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x3b2858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1237 | `0x3b2858` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x3b2860` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000abf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x3b2860` | **INT_SUB** | `(unique, 0x10000abf, 8)` | `(register, 0x4048, 8), (unique, 0x10000f26, 8)` | Integer subtraction |
| 1240 | `0x3b2860` | **CAST** | `(unique, 0x10000f26, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1241 | `0x3b2864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f2e, 8)` | Store value to memory address |
| 1242 | `0x3b2864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x3b2864` | **CAST** | `(unique, 0x10000f2e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1244 | `0x3b2868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1245 | `0x3b2868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x3b286c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 1247 | `0x3b2870` | **BRANCH** | `` | `(ram, 0x3b2924, 1)` | Unconditional jump to target address |
| 1248 | `0x3b2880` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1249 | `0x3b2880` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x3b2880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x3b2880` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1252 | `0x3b2884` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1253 | `0x3b2884` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1254 | `0x3b2884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x3b2884` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x3b2888` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1257 | `0x3b2888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3b2888` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3b288c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| 1260 | `0x3b2890` | **CBRANCH** | `` | `(ram, 0x3b289c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x3b2898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8), (const, 0x9, 4)` | Store value to memory address |
| 1262 | `0x3b2898` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x3b289c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1264 | `0x3b289c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x3b28a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1266 | `0x3b28a0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1267 | `0x3b28a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x3b28a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8)` | Load value from memory address |
| 1269 | `0x3b28a4` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x3b28a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1271 | `0x3b28a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x3b28ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1273 | `0x3b28ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x3b28b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b27, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1275 | `0x3b28b0` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x3b28b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x3b28b8` | **INT_SUB** | `(unique, 0x10000b2f, 8)` | `(register, 0x4048, 8), (unique, 0x10000fb6, 8)` | Integer subtraction |
| 1278 | `0x3b28b8` | **CAST** | `(unique, 0x10000fb6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1279 | `0x3b28bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fbe, 8)` | Store value to memory address |
| 1280 | `0x3b28bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x3b28bc` | **CAST** | `(unique, 0x10000fbe, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1282 | `0x3b28c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1283 | `0x3b28c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x3b28d0` | **BRANCH** | `` | `(ram, 0x3b27b8, 1)` | Unconditional jump to target address |
| 1285 | `0x3b28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8), (const, 0x9, 4)` | Store value to memory address |
| 1286 | `0x3b28d8` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x3b28e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002af, 8)` | Store value to memory address |
| 1288 | `0x3b28e8` | **COPY** | `(unique, 0x100002af, 8)` | `(const, 0x8192d3, 8)` | Direct copy/assignment of a value |
| 1289 | `0x3b28e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x3b28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1291 | `0x3b28ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x3b28f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1293 | `0x3b28f0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1294 | `0x3b28f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x3b28f4` | **BRANCH** | `` | `(ram, 0x3b2664, 1)` | Unconditional jump to target address |
| 1296 | `0x3b28f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1297 | `0x3b28f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x3b28fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1299 | `0x3b28fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x3b2900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 1301 | `0x3b2900` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x3b2904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1303 | `0x3b2904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x3b2908` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 1305 | `0x3b290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1306 | `0x3b290c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x3b2914` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x3b2914` | **INT_SUB** | `(unique, 0x10000b8f, 8)` | `(register, 0x4048, 8), (unique, 0x10000f3e, 8)` | Integer subtraction |
| 1309 | `0x3b2914` | **CAST** | `(unique, 0x10000f3e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1310 | `0x3b2918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1311 | `0x3b2918` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x3b291c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f46, 8)` | Store value to memory address |
| 1313 | `0x3b291c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x3b291c` | **CAST** | `(unique, 0x10000f46, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1315 | `0x3b2920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 1316 | `0x3b2920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar12 | (register, 0x4058, 8) | ? | — | 578 | 7492 | 6914 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1069 | 6299 | 5230 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1102 | 6299 | 5197 |
| uVar11 | (register, 0x4050, 4) | ? | — | 6299 | 6300 | 1 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 1861 | 7867 | 6006 |
| pbVar14 | (unique, 0x10000dea, 8) | ? | — | 5802 | 7844 | 2042 |
| pbVar14 | (unique, 0x10000df2, 8) | ? | — | 5790 | 7845 | 2055 |
| pbVar14 | (unique, 0x10000e02, 8) | ? | — | 5806 | 7847 | 2041 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 286 | 5805 | 5519 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 339 | 5805 | 5466 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 256 | 5799 | 5543 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 5786 | 7866 | 2080 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 46 | 5786 | 5740 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 413 | 5804 | 5391 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 5786 | 5799 | 13 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 2340 | 5799 | 3459 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 2013 | 7838 | 5825 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 2137 | 5797 | 3660 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 5806 | 7869 | 2063 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 5802 | 7865 | 2063 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 1259 | 5802 | 4543 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 1519 | 7840 | 6321 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1093 | 6303 | 5210 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 1003 | 1079 | 76 |
| iVar13 | (unique, 0x56900, 4) | ? | — | 1079 | 6303 | 5224 |
| iVar13 | (register, 0x4060, 4) | ? | — | 1093 | 6303 | 5210 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 1924 | 7724 | 5800 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 1921 | 3471 | 1550 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 2099 | 6355 | 4256 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 128 | 7724 | 7596 |
| iVar8 | (unique, 0x10000baf, 4) | ? | — | 141 | 7724 | 7583 |
| iVar8 | (register, 0x4040, 4) | ? | — | 3471 | 6383 | 2912 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2077 | 6355 | 4278 |
| iVar8 | (register, 0x4040, 4) | ? | — | 6355 | 6356 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 6353 | 6355 | 2 |
| piVar7 | (register, 0x4000, 8) | ? | — | 841 | 7926 | 7085 |
| piVar7 | (register, 0x4000, 8) | ? | — | 2294 | 7949 | 5655 |
| pBVar10 | (unique, 0x24100, 8) | ? | — | 1870 | 7727 | 5857 |
| pBVar10 | (unique, 0x48400, 8) | ? | — | 1746 | 7403 | 5657 |
| pBVar10 | (unique, 0x48700, 8) | ? | — | 52 | 7880 | 7828 |
| pBVar10 | (unique, 0x48700, 8) | ? | — | 409 | 7932 | 7523 |
| pBVar10 | (unique, 0x48700, 8) | ? | — | 314 | 5822 | 5508 |
| pBVar10 | (unique, 0x10000bbc, 8) | ? | — | 268 | 7878 | 7610 |
| pBVar10 | (unique, 0x10000e2a, 8) | ? | — | 5816 | 7852 | 2036 |
| pBVar10 | (unique, 0x10000e32, 8) | ? | — | 5816 | 7853 | 2037 |
| pBVar10 | (unique, 0x10000e3a, 8) | ? | — | 5816 | 7854 | 2038 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 154 | 7939 | 7785 |
| pBVar10 | (register, 0x40b0, 8) | ? | — | 1738 | 5816 | 4078 |
| pBVar10 | (register, 0x40b0, 8) | ? | — | 298 | 5822 | 5524 |
| pBVar10 | (register, 0x40b0, 8) | ? | — | 303 | 5821 | 5518 |
| pBVar10 | (register, 0x40b0, 8) | ? | — | 5820 | 7727 | 1907 |
| pBVar9 | (unique, 0x48700, 8) | ? | — | 1748 | 7849 | 6101 |
| pBVar9 | (unique, 0x10000e0a, 8) | ? | — | 5814 | 7848 | 2034 |
| pBVar9 | (unique, 0x10000e12, 8) | ? | — | 5814 | 7849 | 2035 |
| pBVar9 | (unique, 0x10000e1a, 8) | ? | — | 5814 | 7850 | 2036 |
| pBVar9 | (unique, 0x10000ede, 8) | ? | — | 5815 | 7878 | 2063 |
| pBVar9 | (register, 0x4040, 8) | ? | — | 1963 | 7854 | 5891 |
| pBVar9 | (register, 0x40b0, 8) | ? | — | 172 | 5817 | 5645 |
| pBVar9 | (register, 0x40b0, 8) | ? | — | 1854 | 5815 | 3961 |
| pBVar9 | (register, 0x40b0, 8) | ? | — | 5814 | 5817 | 3 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 1876 | 1882 | 6 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 593 | 5454 | 4861 |
| puVar6 | (register, 0x4000, 8) | ? | — | 1610 | 1613 | 3 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1268 | 7751 | 6483 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 1003 | 3477 | 2474 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 911 | 3477 | 2566 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 1990 | 3474 | 1484 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 1974 | 3474 | 1500 |
| iVar5 | (unique, 0x10000bf8, 4) | ? | — | 1268 | 7751 | 6483 |
| iVar5 | (unique, 0x10000e5a, 4) | ? | — | 7428 | 7860 | 432 |
| iVar5 | (unique, 0x10000e5e, 4) | ? | — | 7428 | 7861 | 433 |
| iVar5 | (unique, 0x10000e62, 4) | ? | — | 7428 | 7862 | 434 |
| iVar5 | (register, 0x4000, 4) | ? | — | 745 | 6326 | 5581 |
| iVar5 | (register, 0x4000, 4) | ? | — | 806 | 7826 | 7020 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2354 | 7823 | 5469 |
| iVar5 | (register, 0x4000, 4) | ? | — | 177 | 4636 | 4459 |
| iVar5 | (register, 0x4010, 4) | ? | — | 806 | 6326 | 5520 |
| iVar5 | (register, 0x4010, 4) | ? | — | 6325 | 6326 | 1 |
| iVar5 | (register, 0x4070, 4) | ? | — | 3477 | 5567 | 2090 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 3474 | 5813 | 2339 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 1311 | 7751 | 6440 |
| iVar5 | (register, 0x40d0, 4) | ? | — | 7428 | 7860 | 432 |
| bb | (unique, 0x23700, 8) | ? | — | 517 | 7763 | 7246 |
| tb | (unique, 0x23700, 8) | ? | — | 578 | 7762 | 7184 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 517 | 519 | 2 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 590 | 1054 | 464 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 996 | 1109 | 113 |
| local_78 | (unique, 0x10000bd0, 8) | ? | — | 6715 | 7730 | 1015 |
| local_78 | (unique, 0x10000c0d, 8) | ? | — | 6751 | 7741 | 990 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6735 | 6735 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6751 | 7741 | 990 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6716 | 7426 | 710 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6716 | 6746 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6719 | 6746 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6719 | 6720 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 841 | 6721 | 5880 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6715 | 7741 | 1026 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6721 | 6743 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6723 | 6743 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6723 | 6724 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6724 | 6735 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2294 | 6729 | 4435 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6729 | 6735 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6735 | 7730 | 995 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6726 | 6738 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6727 | 6738 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6727 | 7730 | 1003 |
| local_70 | (unique, 0x10000bd8, 8) | ? | — | 6755 | 7731 | 976 |
| local_70 | (unique, 0x10000c15, 8) | ? | — | 6791 | 7742 | 951 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6775 | 6775 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6791 | 7742 | 951 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6756 | 7425 | 669 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6756 | 6786 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6759 | 6786 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6759 | 6760 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 841 | 6761 | 5920 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6755 | 7742 | 987 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6761 | 6783 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6763 | 6783 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6763 | 6764 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6764 | 6775 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2294 | 6769 | 4475 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6769 | 6775 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6775 | 7731 | 956 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6766 | 6778 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6767 | 6778 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6767 | 7731 | 964 |
| uVar23 | (unique, 0x0, 4) | ? | — | 1616 | 7735 | 6119 |
| uVar23 | (unique, 0x23d00, 4) | ? | — | 1109 | 6306 | 5197 |
| uVar23 | (unique, 0x24100, 4) | ? | — | 1768 | 7747 | 5979 |
| uVar23 | (unique, 0x24300, 4) | ? | — | 2203 | 2208 | 5 |
| uVar23 | (unique, 0x3b200, 4) | ? | — | 1812 | 3469 | 1657 |
| uVar23 | (unique, 0x48000, 4) | ? | — | 1218 | 7417 | 6199 |
| uVar23 | (unique, 0x48000, 4) | ? | — | 1306 | 7417 | 6111 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 475 | 6232 | 5757 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 628 | 6306 | 5678 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1371 | 7417 | 6046 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 1990 | 6407 | 4417 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 1812 | 6490 | 4678 |
| uVar23 | (unique, 0x81f00, 4) | ? | — | 2161 | 2194 | 33 |
| uVar23 | (unique, 0x10000108, 4) | ? | — | 661 | 6306 | 5645 |
| uVar23 | (unique, 0x1000028a, 4) | ? | — | 1344 | 7417 | 6073 |
| uVar23 | (unique, 0x10000bec, 4) | ? | — | 1279 | 7735 | 6456 |
| uVar23 | (unique, 0x10000c2a, 4) | ? | — | 6490 | 7747 | 1257 |
| uVar23 | (unique, 0x10000d9a, 4) | ? | — | 3469 | 7830 | 4361 |
| uVar23 | (unique, 0x10000d9e, 4) | ? | — | 3469 | 7831 | 4362 |
| uVar23 | (register, 0x4040, 4) | ? | — | 613 | 7856 | 7243 |
| uVar23 | (register, 0x4040, 4) | ? | — | 504 | 6233 | 5729 |
| uVar23 | (register, 0x4040, 4) | ? | — | 6231 | 6232 | 1 |
| uVar23 | (register, 0x4040, 4) | ? | — | 6206 | 7735 | 1529 |
| uVar23 | (register, 0x40c0, 4) | ? | — | 1551 | 5929 | 4378 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1847 | 7832 | 5985 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1723 | 6407 | 4684 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1815 | 6490 | 4675 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1948 | 7747 | 5799 |
| uVar22 | (unique, 0x4f500, 8) | ? | — | 1526 | 1527 | 1 |
| uVar22 | (unique, 0x4f500, 8) | ? | — | 2020 | 2021 | 1 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 1851 | 1870 | 19 |
| local_68 | (unique, 0x10000be0, 4) | ? | — | 6795 | 7732 | 937 |
| local_68 | (unique, 0x10000c1d, 4) | ? | — | 6829 | 7743 | 914 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6815 | 6815 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6831 | 7743 | 912 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6796 | 7424 | 628 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6796 | 6826 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6798 | 6828 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 683 | 6799 | 6116 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6799 | 6800 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 841 | 6824 | 5983 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6802 | 6802 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6802 | 6824 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6795 | 7743 | 948 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6801 | 6824 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6803 | 6823 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6803 | 6822 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6804 | 6825 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2294 | 6809 | 4515 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6809 | 6815 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6810 | 6810 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6815 | 7732 | 917 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6806 | 6818 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6807 | 6818 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6807 | 7732 | 925 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6827 | 6828 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6822 | 6828 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6817 | 6822 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6822 | 6829 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6805 | 6825 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6805 | 6833 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6822 | 6833 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6811 | 6811 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6811 | 6822 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6798 | 6822 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 6797 | 6822 | 25 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 56 | 6160 | 6104 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 415 | 6164 | 5749 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 2018 | 6190 | 4172 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 1524 | 6172 | 4648 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 1275 | 6176 | 4901 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 2153 | 6188 | 4035 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 549 | 7798 | 7249 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 950 | 7805 | 6855 |
| uVar25 | (unique, 0x79a00, 4) | ? | — | 1865 | 7729 | 5864 |
| uVar25 | (unique, 0x10000bcc, 4) | ? | — | 158 | 7836 | 7678 |
| uVar25 | (unique, 0x10000c09, 4) | ? | — | 1256 | 7740 | 6484 |
| uVar25 | (unique, 0x10000d54, 4) | ? | — | 529 | 7805 | 7276 |
| uVar25 | (unique, 0x10000d79, 4) | ? | — | 930 | 7805 | 6875 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6179 | 7798 | 1619 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 2010 | 6173 | 4163 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 1516 | 6172 | 4656 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 1660 | 7740 | 6080 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6169 | 7740 | 1571 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6168 | 6180 | 12 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 379 | 6167 | 5788 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 284 | 6166 | 5882 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 254 | 6165 | 5911 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 337 | 6166 | 5829 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6160 | 7729 | 1569 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6160 | 6190 | 30 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 2338 | 6188 | 3850 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 790 | 6180 | 5390 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 1452 | 7427 | 5975 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6169 | 7427 | 1258 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 6179 | 6181 | 2 |
| local_64 | (unique, 0x10000be4, 4) | ? | — | 6835 | 7733 | 898 |
| local_64 | (unique, 0x10000c21, 4) | ? | — | 6869 | 7744 | 875 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6855 | 6855 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6871 | 7744 | 873 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6836 | 7423 | 587 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6836 | 6866 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6838 | 6868 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 678 | 6839 | 6161 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6839 | 6840 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 841 | 6864 | 6023 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6842 | 6842 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6842 | 6864 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6835 | 7744 | 909 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6841 | 6864 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6843 | 6863 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6843 | 6862 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6844 | 6865 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2294 | 6849 | 4555 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6849 | 6855 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6850 | 6850 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6855 | 7733 | 878 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6846 | 6858 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6847 | 6858 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6847 | 7733 | 886 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6867 | 6868 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6862 | 6868 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6857 | 6862 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6862 | 6869 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6845 | 6865 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6845 | 6873 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6862 | 6873 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6851 | 6851 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6851 | 6862 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6838 | 6862 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6837 | 6862 | 25 |
| pBVar24 | (unique, 0x24100, 8) | ? | — | 436 | 6055 | 5619 |
| pBVar24 | (unique, 0x24100, 8) | ? | — | 78 | 6068 | 5990 |
| pBVar24 | (unique, 0x10000bc4, 8) | ? | — | 6044 | 7728 | 1684 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1696 | 7887 | 6191 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1653 | 7890 | 6237 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1476 | 7893 | 6417 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1448 | 7905 | 6457 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1149 | 7911 | 6762 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 785 | 7923 | 7138 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 364 | 7927 | 7563 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 280 | 7933 | 7653 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 333 | 7935 | 7602 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 857 | 7937 | 7080 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 1182 | 7946 | 6764 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 2334 | 7950 | 5616 |
| pBVar24 | (register, 0x4040, 8) | ? | — | 250 | 7952 | 7702 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 1961 | 5235 | 3274 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 1953 | 7759 | 5806 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 1947 | 7759 | 5812 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 1763 | 7759 | 5996 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 1785 | 7850 | 6065 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 6044 | 7728 | 1684 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 6044 | 6068 | 24 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 6044 | 6055 | 11 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 6044 | 7943 | 1899 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 469 | 6055 | 5586 |
| pBVar24 | (register, 0x40d8, 8) | ? | — | 242 | 6068 | 5826 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 1531 | 5912 | 4381 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 2025 | 5908 | 3883 |
| uVar19 | (unique, 0x10000bf8, 8) | ? | — | 1272 | 7749 | 6477 |
| uVar19 | (unique, 0x10000d44, 8) | ? | — | 545 | 7876 | 7331 |
| uVar19 | (unique, 0x10000d69, 8) | ? | — | 946 | 7803 | 6857 |
| uVar19 | (unique, 0x10000eae, 8) | ? | — | 7796 | 7872 | 76 |
| uVar19 | (unique, 0x10000eb6, 8) | ? | — | 7796 | 7873 | 77 |
| uVar19 | (unique, 0x10000ece, 8) | ? | — | 7803 | 7876 | 73 |
| uVar19 | (unique, 0x10000ed6, 8) | ? | — | 7803 | 7877 | 74 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5832 | 7872 | 2040 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5905 | 6484 | 579 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 631 | 5905 | 5274 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5859 | 7737 | 1878 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5858 | 5914 | 56 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5868 | 5913 | 45 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5912 | 6456 | 544 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 1526 | 5913 | 4387 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5884 | 5908 | 24 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2020 | 5914 | 3894 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2150 | 7430 | 5280 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 62 | 5902 | 5840 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 421 | 5902 | 5481 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2074 | 5902 | 3828 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2209 | 5902 | 3693 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2241 | 5902 | 3661 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 2316 | 5902 | 3586 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 1312 | 7430 | 6118 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 5867 | 7430 | 1563 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 1620 | 7737 | 6117 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 2146 | 6422 | 4276 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 420 | 6496 | 6076 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 631 | 6485 | 5854 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 630 | 6463 | 5833 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 1030 | 6463 | 5433 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 278 | 6441 | 6163 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 2200 | 6422 | 4222 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 362 | 6344 | 5982 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 147 | 6496 | 6349 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 779 | 6485 | 5706 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 331 | 6496 | 6165 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 6484 | 6485 | 1 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 1619 | 6456 | 4837 |
| ppBVar21 | (register, 0x40c8, 8) | ? | — | 468 | 7450 | 6982 |
| uVar20 | (unique, 0x10000bf0, 8) | ? | — | 1274 | 7736 | 6462 |
| uVar20 | (unique, 0x10000d4c, 8) | ? | — | 560 | 7804 | 7244 |
| uVar20 | (unique, 0x10000d71, 8) | ? | — | 961 | 7804 | 6843 |
| uVar20 | (register, 0x4070, 8) | ? | — | 969 | 5574 | 4605 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 5964 | 7736 | 1772 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 276 | 5961 | 5685 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 329 | 5961 | 5632 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 360 | 5959 | 5599 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2202 | 5955 | 3753 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1205 | 5954 | 4749 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1472 | 5953 | 4481 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1310 | 5943 | 4633 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1274 | 5943 | 4669 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1618 | 5952 | 4334 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1545 | 5953 | 4408 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1545 | 5952 | 4407 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2051 | 6482 | 4431 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2039 | 5954 | 3915 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2039 | 5948 | 3909 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 145 | 7429 | 7284 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 59 | 5942 | 5883 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 418 | 5960 | 5542 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2075 | 5942 | 3867 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2206 | 5942 | 3736 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2239 | 5942 | 3703 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2314 | 5942 | 3628 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 2152 | 5955 | 3803 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 777 | 5959 | 5182 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 5945 | 7797 | 1852 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 5945 | 5966 | 21 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 5941 | 5946 | 5 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 620 | 5941 | 5321 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 999 | 5941 | 4942 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1310 | 7429 | 6119 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1444 | 7429 | 5985 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 1618 | 7736 | 6118 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 560 | 7797 | 7237 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 961 | 7804 | 6843 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1847 | 7833 | 5986 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 478 | 6242 | 5764 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 634 | 6242 | 5608 |
| uVar15 | (unique, 0x49a00, 4) | ? | — | 1283 | 1284 | 1 |
| uVar15 | (unique, 0x49a00, 4) | ? | — | 1352 | 1353 | 1 |
| uVar15 | (unique, 0x78c00, 4) | ? | — | 1619 | 7758 | 6139 |
| uVar15 | (unique, 0x81f00, 4) | ? | — | 1576 | 1596 | 20 |
| uVar15 | (unique, 0x10000c35, 4) | ? | — | 1645 | 7758 | 6113 |
| uVar15 | (unique, 0x10000db2, 4) | ? | — | 3489 | 7836 | 4347 |
| uVar15 | (unique, 0x10000db6, 4) | ? | — | 3489 | 7837 | 4348 |
| uVar15 | (unique, 0x10000e4a, 4) | ? | — | 6234 | 7856 | 1622 |
| uVar15 | (unique, 0x10000e4e, 4) | ? | — | 6234 | 7857 | 1623 |
| uVar15 | (register, 0x4040, 4) | ? | — | 1086 | 6234 | 5148 |
| uVar15 | (register, 0x4048, 4) | ? | — | 690 | 6242 | 5552 |
| uVar15 | (register, 0x4048, 4) | ? | — | 970 | 6241 | 5271 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 1764 | 7831 | 6067 |
| uVar15 | (register, 0x40b8, 4) | ? | — | 5859 | 7758 | 1899 |
| __src | (unique, 0x10000bb4, 8) | ? | — | 160 | 7864 | 7704 |
| __src | (unique, 0x10000c01, 8) | ? | — | 1259 | 7844 | 6585 |
| __src | (unique, 0x10000d3c, 8) | ? | — | 532 | 7874 | 7342 |
| __src | (unique, 0x10000d61, 8) | ? | — | 933 | 7802 | 6869 |
| __src | (unique, 0x10000dba, 8) | ? | — | 5789 | 7838 | 2049 |
| __src | (unique, 0x10000dca, 8) | ? | — | 5793 | 7840 | 2047 |
| __src | (unique, 0x10000e66, 8) | ? | — | 7431 | 7863 | 432 |
| __src | (unique, 0x10000e6e, 8) | ? | — | 7431 | 7864 | 433 |
| __src | (unique, 0x10000e76, 8) | ? | — | 7431 | 7865 | 434 |
| __src | (unique, 0x10000e7e, 8) | ? | — | 7726 | 7866 | 140 |
| __src | (unique, 0x10000e86, 8) | ? | — | 7726 | 7867 | 141 |
| __src | (unique, 0x10000e8e, 8) | ? | — | 7739 | 7868 | 129 |
| __src | (unique, 0x10000e96, 8) | ? | — | 7739 | 7869 | 130 |
| __src | (unique, 0x10000e9e, 8) | ? | — | 7795 | 7870 | 75 |
| __src | (unique, 0x10000ea6, 8) | ? | — | 7795 | 7871 | 76 |
| __src | (unique, 0x10000ebe, 8) | ? | — | 7802 | 7874 | 72 |
| __src | (unique, 0x10000ec6, 8) | ? | — | 7802 | 7875 | 73 |
| __src | (register, 0x40a8, 8) | ? | — | 373 | 5803 | 5430 |
| __src | (register, 0x40a8, 8) | ? | — | 795 | 5803 | 5008 |
| __src | (register, 0x40a8, 8) | ? | — | 5787 | 7870 | 2083 |
| __src | (register, 0x40a8, 8) | ? | — | 5787 | 5808 | 21 |
| __src | (register, 0x40a8, 8) | ? | — | 1189 | 5783 | 4594 |
| __src | (register, 0x40a8, 8) | ? | — | 5782 | 5788 | 6 |
| __src | (register, 0x40a8, 8) | ? | — | 5783 | 5796 | 13 |
| __src | (register, 0x40a8, 8) | ? | — | 1483 | 5795 | 4312 |
| __src | (register, 0x40a8, 8) | ? | — | 1665 | 7868 | 6203 |
| __src | (register, 0x40a8, 8) | ? | — | 1519 | 5795 | 4276 |
| __src | (register, 0x40a8, 8) | ? | — | 2013 | 5796 | 3783 |
| __src | (register, 0x40a8, 8) | ? | — | 1454 | 7863 | 6409 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 940 | 7808 | 6868 |
| uVar17 | (unique, 0x10000d85, 4) | ? | — | 920 | 7808 | 6888 |
| uVar17 | (register, 0x40b8, 4) | ? | — | 539 | 7819 | 7280 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 539 | 7812 | 7273 |
| uVar16 | (unique, 0x24900, 4) | ? | — | 575 | 7489 | 6914 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 916 | 3486 | 2570 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1851 | 3482 | 1631 |
| uVar16 | (unique, 0x10000d8c, 4) | ? | — | 519 | 7812 | 7293 |
| uVar16 | (unique, 0x10000da2, 4) | ? | — | 3482 | 7832 | 4350 |
| uVar16 | (unique, 0x10000da6, 4) | ? | — | 3482 | 7833 | 4351 |
| uVar16 | (unique, 0x10000daa, 4) | ? | — | 3486 | 7834 | 4348 |
| uVar16 | (unique, 0x10000dae, 4) | ? | — | 3486 | 7835 | 4349 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 5832 | 7812 | 1980 |
| s | (register, 0x4000, 8) | ? | — | 177 | 7723 | 7546 |
| z | (register, 0x4008, 8) | ? | — | 177 | 7722 | 7545 |
| r | (unique, 0x0, 4) | ? | — | 944 | 7806 | 6862 |
| r | (unique, 0x10000be8, 4) | ? | — | 1744 | 7861 | 6117 |
| r | (unique, 0x10000c25, 4) | ? | — | 6494 | 7745 | 1251 |
| r | (unique, 0x10000d58, 4) | ? | — | 6252 | 7806 | 1554 |
| r | (unique, 0x10000d7d, 4) | ? | — | 6252 | 7806 | 1554 |
| r | (unique, 0x10000e52, 4) | ? | — | 7358 | 7858 | 500 |
| r | (unique, 0x10000e56, 4) | ? | — | 7358 | 7859 | 501 |
| r | (register, 0x4000, 4) | ? | — | 1402 | 6454 | 5052 |
| r | (register, 0x4000, 4) | ? | — | 387 | 6454 | 6067 |
| r | (register, 0x4000, 4) | ? | — | 310 | 6454 | 6144 |
| r | (register, 0x4000, 4) | ? | — | 1744 | 6468 | 4724 |
| r | (register, 0x4010, 4) | ? | — | 7356 | 7356 | 0 |
| r | (register, 0x4010, 4) | ? | — | 177 | 6454 | 6277 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6474 | 20 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6481 | 27 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6480 | 26 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6460 | 6 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6458 | 4 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6468 | 14 |
| r | (register, 0x4010, 4) | ? | — | 6454 | 6470 | 16 |
| r | (register, 0x4010, 4) | ? | — | 6468 | 6471 | 3 |
| r | (register, 0x40d0, 4) | ? | — | 7356 | 7734 | 378 |
| r | (register, 0x40d0, 4) | ? | — | 7356 | 7379 | 23 |
| r | (register, 0x40d0, 4) | ? | — | 7356 | 7376 | 20 |
| r | (register, 0x40d0, 4) | ? | — | 7356 | 7374 | 18 |
| r | (register, 0x40d0, 4) | ? | — | 7356 | 7734 | 378 |
| r | (register, 0x40d0, 4) | ? | — | 7370 | 7799 | 429 |
| r | (register, 0x40d0, 4) | ? | — | 7361 | 7745 | 384 |
| r | (register, 0x40d0, 4) | ? | — | 7361 | 7369 | 8 |
| r | (register, 0x40d0, 4) | ? | — | 7359 | 7745 | 386 |
| r | (register, 0x40d0, 4) | ? | — | 310 | 6477 | 6167 |
| r | (register, 0x40d0, 4) | ? | — | 6454 | 6494 | 40 |
| r | (register, 0x40d0, 4) | ? | — | 387 | 6466 | 6079 |
| r | (register, 0x40d0, 4) | ? | — | 6253 | 7370 | 1117 |
| r | (register, 0x40d0, 4) | ? | — | 6474 | 6504 | 30 |
| r | (register, 0x40d0, 4) | ? | — | 6476 | 6477 | 1 |
| r | (register, 0x40d0, 4) | ? | — | 6494 | 7362 | 868 |
| r | (register, 0x40d0, 4) | ? | — | 6504 | 7363 | 859 |
| r | (register, 0x40d0, 4) | ? | — | 7359 | 7862 | 503 |
| r | (register, 0x40d0, 4) | ? | — | 7362 | 7365 | 3 |
| r | (register, 0x40d0, 4) | ? | — | 7363 | 7364 | 1 |
| r | (register, 0x40d0, 4) | ? | — | 7366 | 7368 | 2 |
| r | (register, 0x40d0, 4) | ? | — | 7374 | 7375 | 1 |
| r | (register, 0x40d0, 4) | ? | — | 7376 | 7377 | 1 |
| r | (register, 0x40d8, 4) | ? | — | 6253 | 6466 | 213 |
| r | (register, 0x40d8, 4) | ? | — | 6252 | 7370 | 1118 |
| r | (register, 0x40d8, 4) | ? | — | 6249 | 7799 | 1550 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| r | int | 47 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x4050, 4) | 0x3b207c | STORE@0x3b2090 |
| pbVar14 | (register, 0x40a8, 8) | 0x3b2784 | STORE@0x3b2798, PTRADD@0x3b27a0 |
| pbVar14 | (register, 0x40a8, 8) | 0x3b2728 | MULTIEQUAL@0x3b2784, STORE@0x3b2764, PTRADD@0x3b276c |
| pbVar14 | (register, 0x40a8, 8) | 0x3b2664 | STORE@0x3b2670, PTRADD@0x3b2678 |
| pbVar14 | (register, 0x40a8, 8) | 0x3b23f0 | COPY@0x3b23f8 |
| pbVar14 | (register, 0x40a8, 8) | 0x3b1dcc | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b2664 |
| pbVar14 | (register, 0x40a8, 8) | 0x3b255c | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, STORE@0x3b23a8, PTRADD@0... |
| pbVar14 | (register, 0x40a8, 8) | 0x3b1e48 | COPY@0x3b1e4c |
| pbVar14 | (register, 0x40a8, 8) | 0x3b1e70 | COPY@0x3b1ea0, MULTIEQUAL@0x3b1e48 |
| iVar13 | (register, 0x4060, 4) | 0x3b2084 | INT_ADD@0x3b208c |
| iVar8 | (unique, 0x3b200, 4) | 0x3b2414 | MULTIEQUAL@0x3b23f8, STORE@0x3b2418 |
| iVar8 | (unique, 0x10000baf, 4) | 0x3b23f8 | INT_LESS@0x3b23f8, BRANCHIND@0x3b2460 |
| iVar8 | (register, 0x4040, 4) | 0x3b22e8 | STORE@0x3b22f0 |
| pBVar10 | (unique, 0x10000bbc, 8) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, COP... |
| pBVar10 | (register, 0x40b0, 8) | 0x3b2478 | STORE@0x3b2478 |
| pBVar10 | (register, 0x40b0, 8) | 0x3b2784 | STORE@0x3b27a8 |
| pBVar10 | (register, 0x40b0, 8) | 0x3b2728 | STORE@0x3b2728 |
| pBVar10 | (register, 0x40b0, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| pBVar9 | (register, 0x40b0, 8) | 0x3b262c | STORE@0x3b2648 |
| pBVar9 | (register, 0x40b0, 8) | 0x3b24e8 | CALL@0x3b2508, PTRADD@0x3b2518 |
| pBVar9 | (register, 0x40b0, 8) | 0x3b24e4 | MULTIEQUAL@0x3b262c, MULTIEQUAL@0x3b24e8 |
| iVar5 | (unique, 0x3b200, 4) | 0x3b1fcc | INT_ADD@0x3b203c, INT_ADD@0x3b207c |
| iVar5 | (unique, 0x3b200, 4) | 0x3b2440 | INT_SUB@0x3b2444 |
| iVar5 | (register, 0x4010, 4) | 0x3b2178 | CALL@0x3b2178 |
| iVar5 | (register, 0x40b8, 4) | 0x3b1e70 | INT_SUB@0x3b1e90 |
| iVar5 | (register, 0x40d0, 4) | 0x3b1ea8 | COPY@0x3b1ec8, COPY@0x3b1f00 |
| local_78 | (unique, 0x10000bd0, 8) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, INDIRECT@0x3b21cc, MULTI... |
| local_78 | (unique, 0x10000c0d, 8) | 0x3b21fc | MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1e48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, INDIRECT@0x3b1ee4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b1f08 | INDIRECT@0x3b2114 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b223c | INDIRECT@0x3b2270 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3b24e8 | INDIRECT@0x3b2508 |
| local_70 | (unique, 0x10000bd8, 8) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, INDIRECT@0x3b21cc, MULTI... |
| local_70 | (unique, 0x10000c15, 8) | 0x3b21fc | MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1e48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, INDIRECT@0x3b1ee4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b1f08 | INDIRECT@0x3b2114 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b223c | INDIRECT@0x3b2270 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3b24e8 | INDIRECT@0x3b2508 |
| uVar23 | (unique, 0x3b200, 4) | 0x3b24d8 | INT_SUB@0x3b24dc |
| uVar23 | (unique, 0x10000108, 4) | 0x3b20a8 | MULTIEQUAL@0x3b1f24, INT_LESS@0x3b20c0 |
| uVar23 | (unique, 0x1000028a, 4) | 0x3b1ea8 | INT_LESS@0x3b1ea8, INT_ZEXT@0x3b1eb0, INT_ADD@0x3b1eb4 |
| uVar23 | (unique, 0x10000bec, 4) | 0x3b21fc | INT_ZEXT@0x3b1e74, INT_ADD@0x3b1e7c |
| uVar23 | (unique, 0x10000c2a, 4) | 0x3b24c0 | MULTIEQUAL@0x3b24e4, MULTIEQUAL@0x3b24e4 |
| uVar23 | (register, 0x4040, 4) | 0x3b1f24 | INT_ADD@0x3b2040, INT_EQUAL@0x3b205c, INT_SUB@0x3b206c, INT_ADD@0x3b207c, COPY@0x3b2080... |
| uVar23 | (register, 0x4040, 4) | 0x3b1f08 | INT_LESS@0x3b1f1c, MULTIEQUAL@0x3b1f24 |
| uVar23 | (register, 0x4040, 4) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| uVar23 | (register, 0x40d8, 4) | 0x3b24e8 | INT_LESSEQUAL@0x3b2500, COPY@0x3b2500, INT_SUB@0x3b251c |
| uVar23 | (register, 0x40d8, 4) | 0x3b24e4 | INT_EQUAL@0x3b24e4, MULTIEQUAL@0x3b24e8 |
| local_68 | (unique, 0x10000be0, 4) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, INDIRECT@0x3b21cc, MULTI... |
| local_68 | (unique, 0x10000c1d, 4) | 0x3b21fc | MULTIEQUAL@0x3b2690, MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1e48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, INDIRECT@0x3b1ee4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b1f08 | INDIRECT@0x3b27e8, MULTIEQUAL@0x3b25d4, MULTIEQUAL@0x3b25e8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b2178 | INDIRECT@0x3b2178 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b223c | INDIRECT@0x3b2270 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b24e8 | INDIRECT@0x3b2508 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b25d4 | MULTIEQUAL@0x3b25e8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b25e8 | MULTIEQUAL@0x3b27b8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b262c | MULTIEQUAL@0x3b27b8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b2690 | MULTIEQUAL@0x3b27b8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b2728 | INDIRECT@0x3b273c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b2784 | MULTIEQUAL@0x3b27b8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b27b8 | INDIRECT@0x3b27b8 |
| uVar25 | (unique, 0x10000bcc, 4) | 0x3b23f8 | MULTIEQUAL@0x3b1e04, MULTIEQUAL@0x3b2198, MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1f08, MUL... |
| uVar25 | (unique, 0x10000c09, 4) | 0x3b21fc | INT_EQUAL@0x3b1e50, INT_SUB@0x3b1e6c, MULTIEQUAL@0x3b1e70 |
| uVar25 | (unique, 0x10000d54, 4) | 0x3b1f30 | INT_EQUAL@0x3b1f34, INT_SUB@0x3b1f50, MULTIEQUAL@0x3b1fd8, MULTIEQUAL@0x3b20a8 |
| uVar25 | (unique, 0x10000d79, 4) | 0x3b1fd8 | INT_EQUAL@0x3b1fdc, INT_SUB@0x3b1ff8, STORE@0x3b2810, MULTIEQUAL@0x3b20a8 |
| uVar25 | (register, 0x40e0, 4) | 0x3b1f24 | MULTIEQUAL@0x3b1f30 |
| uVar25 | (register, 0x40e0, 4) | 0x3b25ac | INT_EQUAL@0x3b25ac, INT_SUB@0x3b25b8 |
| uVar25 | (register, 0x40e0, 4) | 0x3b1e04 | INT_EQUAL@0x3b1e04, INT_SUB@0x3b1e10 |
| uVar25 | (register, 0x40e0, 4) | 0x3b2198 | STORE@0x3b2854, STORE@0x3b290c, MULTIEQUAL@0x3b21fc |
| uVar25 | (register, 0x40e0, 4) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| uVar25 | (register, 0x40e0, 4) | 0x3b1f08 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| uVar25 | (register, 0x40e0, 4) | 0x3b223c | STORE@0x3b2260 |
| uVar25 | (register, 0x40e0, 4) | 0x3b2784 | STORE@0x3b2794 |
| uVar25 | (register, 0x40e0, 4) | 0x3b2664 | STORE@0x3b266c |
| uVar25 | (register, 0x40e0, 4) | 0x3b2728 | MULTIEQUAL@0x3b2784, STORE@0x3b2760 |
| uVar25 | (register, 0x40e0, 4) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| uVar25 | (register, 0x40e0, 4) | 0x3b1dcc | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b2664 |
| uVar25 | (register, 0x40e0, 4) | 0x3b255c | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, STORE@0x3b23a4, MULTIEQU... |
| uVar25 | (register, 0x40e0, 4) | 0x3b20d0 | STORE@0x3b2160, MULTIEQUAL@0x3b223c, STORE@0x3b2358 |
| uVar25 | (register, 0x40e0, 4) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, STORE@0x3b28ac, MULTIEQUAL@0x3b1f08 |
| uVar25 | (register, 0x40e0, 4) | 0x3b1e70 | MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1e48 |
| uVar25 | (register, 0x40e0, 4) | 0x3b20a8 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| local_64 | (unique, 0x10000be4, 4) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, INDIRECT@0x3b21cc, MULTI... |
| local_64 | (unique, 0x10000c21, 4) | 0x3b21fc | MULTIEQUAL@0x3b2690, MULTIEQUAL@0x3b1ea8, MULTIEQUAL@0x3b1e48 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, INDIRECT@0x3b1ee4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b1f08 | INDIRECT@0x3b27e8, MULTIEQUAL@0x3b25d4, MULTIEQUAL@0x3b25e8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b2178 | INDIRECT@0x3b2178 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b223c | INDIRECT@0x3b2270 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b24e8 | INDIRECT@0x3b2508 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b25d4 | MULTIEQUAL@0x3b25e8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b25e8 | MULTIEQUAL@0x3b27b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b262c | MULTIEQUAL@0x3b27b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b2690 | MULTIEQUAL@0x3b27b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b2728 | INDIRECT@0x3b273c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b2784 | MULTIEQUAL@0x3b27b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b27b8 | INDIRECT@0x3b27b8 |
| pBVar24 | (unique, 0x10000bc4, 8) | 0x3b23f8 | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, SUB... |
| pBVar24 | (register, 0x4048, 8) | 0x3b24c0 | INT_EQUAL@0x3b24bc |
| pBVar24 | (register, 0x40d8, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| pBVar24 | (register, 0x40d8, 8) | 0x3b1da0 | MULTIEQUAL@0x3b23f0 |
| pBVar24 | (register, 0x40d8, 8) | 0x3b22bc | MULTIEQUAL@0x3b23f0 |
| uVar19 | (unique, 0x10000bf8, 8) | 0x3b21fc | SUBPIECE@0x3b21fc, MULTIEQUAL@0x3b2690, INT_AND@0x3b1e64 |
| uVar19 | (unique, 0x10000d44, 8) | 0x3b1f30 | SUBPIECE@0x3b1f30, INT_AND@0x3b1f48, COPY@0x3b1fd8, MULTIEQUAL@0x3b25d4 |
| uVar19 | (unique, 0x10000d69, 8) | 0x3b1fd8 | SUBPIECE@0x3b1fdc, INT_AND@0x3b1ff0 |
| uVar19 | (register, 0x40b8, 8) | 0x3b1f24 | SUBPIECE@0x3b1f2c, COPY@0x3b1f30 |
| uVar19 | (register, 0x40b8, 8) | 0x3b1f08 | SUBPIECE@0x3b1f08, MULTIEQUAL@0x3b1f24 |
| uVar19 | (register, 0x40b8, 8) | 0x3b1e48 | MULTIEQUAL@0x3b21fc, SUBPIECE@0x3b1e48 |
| uVar19 | (register, 0x40b8, 8) | 0x3b25d4 | SUBPIECE@0x3b25d8 |
| uVar19 | (register, 0x40b8, 8) | 0x3b2690 | SUBPIECE@0x3b2694 |
| uVar19 | (register, 0x40b8, 8) | 0x3b2198 | SUBPIECE@0x3b21a8 |
| uVar19 | (register, 0x40b8, 8) | 0x3b1e04 | INT_AND@0x3b1e14, INT_ADD@0x3b1e18, MULTIEQUAL@0x3b2690 |
| uVar19 | (register, 0x40b8, 8) | 0x3b1dcc | SUBPIECE@0x3b28f0 |
| uVar19 | (register, 0x40b8, 8) | 0x3b25ac | INT_AND@0x3b25bc, INT_ADD@0x3b25c0, MULTIEQUAL@0x3b25d4 |
| uVar19 | (register, 0x40b8, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f0, SUBPIECE@0x3b23f8, MULTIEQUAL@0x3b1e04, MULTIEQUAL@0x3b2198, MULTI... |
| uVar19 | (register, 0x40b8, 8) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, SUBPIECE@0x3b28a0, MULTIEQUAL@0x3b1f08 |
| uVar18 | (unique, 0x79a00, 4) | 0x3b20a8 | INT_ZEXT@0x3b1fac, MULTIEQUAL@0x3b20d0 |
| uVar18 | (register, 0x40b8, 4) | 0x3b2784 | STORE@0x3b2788 |
| uVar18 | (register, 0x40b8, 4) | 0x3b255c | STORE@0x3b2388, INT_SUB@0x3b23dc, INT_SUB@0x3b2338, INT_SUB@0x3b26f4, INT_SUB@0x3b2580 |
| uVar18 | (register, 0x40b8, 4) | 0x3b223c | STORE@0x3b2240 |
| uVar18 | (register, 0x40b8, 4) | 0x3b20d0 | STORE@0x3b2144, MULTIEQUAL@0x3b223c, STORE@0x3b2348 |
| uVar18 | (register, 0x40b8, 4) | 0x3b2728 | MULTIEQUAL@0x3b2784, STORE@0x3b2754 |
| uVar20 | (unique, 0x10000bf0, 8) | 0x3b21fc | MULTIEQUAL@0x3b2690, INT_OR@0x3b1e68, MULTIEQUAL@0x3b1e70 |
| uVar20 | (unique, 0x10000d4c, 8) | 0x3b1f30 | INT_OR@0x3b1f58, SUBPIECE@0x3b1f78, MULTIEQUAL@0x3b1fd8, INT_RIGHT@0x3b1fa0, MULTIEQUAL... |
| uVar20 | (unique, 0x10000d71, 8) | 0x3b1fd8 | STORE@0x3b26c8, INT_OR@0x3b2000, INT_RIGHT@0x3b2018 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| uVar20 | (register, 0x40c0, 8) | 0x3b2784 | STORE@0x3b2784 |
| uVar20 | (register, 0x40c0, 8) | 0x3b2728 | MULTIEQUAL@0x3b2784, STORE@0x3b2750 |
| uVar20 | (register, 0x40c0, 8) | 0x3b223c | STORE@0x3b223c |
| uVar20 | (register, 0x40c0, 8) | 0x3b255c | SUBPIECE@0x3b255c, STORE@0x3b2384, INT_RIGHT@0x3b23d8, INT_RIGHT@0x3b2334, INT_RIGHT@0x... |
| uVar20 | (register, 0x40c0, 8) | 0x3b25d4 | STORE@0x3b25d4 |
| uVar20 | (register, 0x40c0, 8) | 0x3b2690 | STORE@0x3b2690 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1e70 | SUBPIECE@0x3b1e78, INT_RIGHT@0x3b1e8c |
| uVar20 | (register, 0x40c0, 8) | 0x3b2198 | SUBPIECE@0x3b2198, STORE@0x3b2844, STORE@0x3b28f8, INT_RIGHT@0x3b21e0 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1e04 | INT_OR@0x3b1e20, MULTIEQUAL@0x3b2690 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1dcc | SUBPIECE@0x3b1dd0, INT_AND@0x3b1dd8, STORE@0x3b28ec, INT_AND@0x3b1de0 |
| uVar20 | (register, 0x40c0, 8) | 0x3b25ac | INT_OR@0x3b25c8, MULTIEQUAL@0x3b25d4 |
| uVar20 | (register, 0x40c0, 8) | 0x3b23f0 | MULTIEQUAL@0x3b23f0, STORE@0x3b261c, STORE@0x3b2658, MULTIEQUAL@0x3b1e04, MULTIEQUAL@0x... |
| uVar20 | (register, 0x40c0, 8) | 0x3b20d0 | STORE@0x3b2140, MULTIEQUAL@0x3b223c, STORE@0x3b2344 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1f24 | MULTIEQUAL@0x3b1f30 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1f08 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| uVar20 | (register, 0x40c0, 8) | 0x3b20a8 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| uVar20 | (register, 0x40c0, 8) | 0x3b1ea8 | MULTIEQUAL@0x3b1ea8, STORE@0x3b289c, MULTIEQUAL@0x3b1f08 |
| uVar15 | (unique, 0x3b200, 4) | 0x3b24f8 | INT_LESSEQUAL@0x3b2500, COPY@0x3b2500 |
| uVar15 | (unique, 0x10000c35, 4) | 0x3b21fc | INT_LESS@0x3b21fc |
| uVar15 | (register, 0x4040, 4) | 0x3b2084 | INT_ADD@0x3b2088, INT_ZEXT@0x3b2090 |
| uVar15 | (register, 0x4048, 4) | 0x3b20d0 | INT_AND@0x3b20f0, INT_RIGHT@0x3b20f8 |
| uVar15 | (register, 0x4048, 4) | 0x3b1f24 | INT_AND@0x3b201c, INT_RIGHT@0x3b2020 |
| __src | (unique, 0x10000bb4, 8) | 0x3b23f8 | COPY@0x3b2460, COPY@0x3b1e44, COPY@0x3b1e44, MULTIEQUAL@0x3b1e04, MULTIEQUAL@0x3b2198, ... |
| __src | (unique, 0x10000c01, 8) | 0x3b21fc | COPY@0x3b21fc, MULTIEQUAL@0x3b2690, PTRADD@0x3b1e54, LOAD@0x3b1e54 |
| __src | (unique, 0x10000d3c, 8) | 0x3b1f30 | PTRADD@0x3b1f38, LOAD@0x3b1f38, COPY@0x3b1fd8, MULTIEQUAL@0x3b20a8, MULTIEQUAL@0x3b25d4 |
| __src | (unique, 0x10000d61, 8) | 0x3b1fd8 | PTRADD@0x3b1fe0, LOAD@0x3b1fe0, STORE@0x3b2814, PTRADD@0x3b281c, MULTIEQUAL@0x3b20a8, M... |
| __src | (register, 0x40a8, 8) | 0x3b223c | PTRADD@0x3b2258, STORE@0x3b2264 |
| __src | (register, 0x40a8, 8) | 0x3b20d0 | PTRADD@0x3b2168, STORE@0x3b216c, MULTIEQUAL@0x3b223c, PTRADD@0x3b2360, STORE@0x3b2364 |
| __src | (register, 0x40a8, 8) | 0x3b1f24 | COPY@0x3b1f30 |
| __src | (register, 0x40a8, 8) | 0x3b1f08 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| __src | (register, 0x40a8, 8) | 0x3b25e8 | STORE@0x3b25f4, PTRADD@0x3b25fc |
| __src | (register, 0x40a8, 8) | 0x3b20a8 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| __src | (register, 0x40a8, 8) | 0x3b25d4 | MULTIEQUAL@0x3b25e8 |
| __src | (register, 0x40a8, 8) | 0x3b2690 | STORE@0x3b26a4, PTRADD@0x3b26ac |
| __src | (register, 0x40a8, 8) | 0x3b2198 | STORE@0x3b2858, PTRADD@0x3b2860, PTRADD@0x3b2914, STORE@0x3b2918, COPY@0x3b21fc |
| __src | (register, 0x40a8, 8) | 0x3b1e04 | PTRADD@0x3b1e08, LOAD@0x3b1e08, MULTIEQUAL@0x3b2690 |
| __src | (register, 0x40a8, 8) | 0x3b25ac | PTRADD@0x3b25b0, LOAD@0x3b25b0, MULTIEQUAL@0x3b25d4 |
| __src | (register, 0x40a8, 8) | 0x3b1ea8 | COPY@0x3b1ec8, STORE@0x3b28b0, PTRADD@0x3b28b8, MULTIEQUAL@0x3b1f08 |
| uVar17 | (unique, 0x10000d85, 4) | 0x3b1fd8 | INT_LESS@0x3b1fd4, INT_SUB@0x3b2028 |
| uVar16 | (unique, 0x3b200, 4) | 0x3b1fc0 | INT_ADD@0x3b1fd0, INT_ZEXT@0x3b2024, INT_ZEXT@0x3b202c, INT_SUB@0x3b204c |
| uVar16 | (unique, 0x3b200, 4) | 0x3b2500 | INT_ZEXT@0x3b2500, INT_SUB@0x3b2514, INT_SUB@0x3b251c, INT_SUB@0x3b2520 |
| uVar16 | (unique, 0x10000d8c, 4) | 0x3b1f30 | INT_LESS@0x3b1f2c |
| r | (unique, 0x10000be8, 4) | 0x3b23f8 | COPY@0x3b1f04, COPY@0x3b1e44, MULTIEQUAL@0x3b1e04, MULTIEQUAL@0x3b2198, MULTIEQUAL@0x3b... |
| r | (unique, 0x10000c25, 4) | 0x3b21fc | MULTIEQUAL@0x3b2690, MULTIEQUAL@0x3b1e70 |
| r | (unique, 0x10000d58, 4) | 0x3b1f30 | MULTIEQUAL@0x3b1fd8, MULTIEQUAL@0x3b20a8, MULTIEQUAL@0x3b25d4 |
| r | (unique, 0x10000d7d, 4) | 0x3b1fd8 | MULTIEQUAL@0x3b20a8, MULTIEQUAL@0x3b25e8 |
| r | (register, 0x4010, 4) | 0x3b27b8 | CALL@0x3b27b8 |
| r | (register, 0x4010, 4) | 0x3b25e8 | MULTIEQUAL@0x3b27b8 |
| r | (register, 0x4010, 4) | 0x3b262c | MULTIEQUAL@0x3b27b8 |
| r | (register, 0x40d0, 4) | 0x3b23f0 | MULTIEQUAL@0x3b23f8 |
| r | (register, 0x40d0, 4) | 0x3b1dcc | MULTIEQUAL@0x3b23f0 |
| r | (register, 0x40d0, 4) | 0x3b255c | MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0, MULTIEQUAL@0x3b23f0 |
| r | (register, 0x40d0, 4) | 0x3b1f24 | MULTIEQUAL@0x3b1f30 |
| r | (register, 0x40d0, 4) | 0x3b2198 | MULTIEQUAL@0x3b21fc |
| r | (register, 0x40d0, 4) | 0x3b1e48 | MULTIEQUAL@0x3b21fc |
| r | (register, 0x40d0, 4) | 0x3b2728 | CALL@0x3b273c |
| r | (register, 0x40d0, 4) | 0x3b2690 | MULTIEQUAL@0x3b27b8 |
| r | (register, 0x40d0, 4) | 0x3b223c | CALL@0x3b2270 |
| r | (register, 0x40d0, 4) | 0x3b1f08 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |
| r | (register, 0x40d0, 4) | 0x3b25d4 | MULTIEQUAL@0x3b25e8 |
| r | (register, 0x40d0, 4) | 0x3b1e04 | MULTIEQUAL@0x3b2690 |
| r | (register, 0x40d0, 4) | 0x3b25ac | MULTIEQUAL@0x3b25d4 |
| r | (register, 0x40d0, 4) | 0x3b1e70 | COPY@0x3b1ea0, MULTIEQUAL@0x3b1e48 |
| r | (register, 0x40d8, 4) | 0x3b20d0 | MULTIEQUAL@0x3b223c |
| r | (register, 0x40d8, 4) | 0x3b20a8 | MULTIEQUAL@0x3b1f24, MULTIEQUAL@0x3b20d0 |

### SSA Def-Use Graph

Nodes: 474 | Edges: 1656

## Decompiler AST

Nodes: 2770 | Edges: 2769

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1d3c | — |
| block_1 | BlockNode | B1 | 0x3b1d94 | — |
| block_2 | BlockNode | B2 | 0x3b1d84 | — |
| block_3 | BlockNode | B3 | 0x3b1da0 | — |
| block_4 | BlockNode | B4 | 0x3b23f0 | — |
| block_5 | BlockNode | B5 | 0x3b23f8 | — |
| block_6 | BlockNode | B6 | 0x3b261c | — |
| block_7 | BlockNode | B7 | 0x3b2454 | — |
| block_8 | BlockNode | B8 | 0x3b2658 | — |
| block_9 | BlockNode | B9 | 0x3b2650 | — |
| block_10 | BlockNode | B10 | 0x3b218c | — |
| block_11 | BlockNode | B11 | 0x3b1f04 | — |
| block_12 | BlockNode | B12 | 0x3b1e30 | — |
| block_13 | BlockNode | B13 | 0x3b1df4 | — |
| block_14 | BlockNode | B14 | 0x3b1e04 | — |
| block_15 | BlockNode | B15 | 0x3b1e08 | — |
| block_16 | BlockNode | B16 | 0x3b1e28 | — |
| block_17 | BlockNode | B17 | 0x3b2198 | — |
| block_18 | BlockNode | B18 | 0x3b21ac | — |
| block_19 | BlockNode | B19 | 0x3b2830 | — |
| block_20 | BlockNode | B20 | 0x3b21b8 | — |
| block_21 | BlockNode | B21 | 0x3b28f8 | — |
| block_22 | BlockNode | B22 | 0x3b21d8 | — |
| block_23 | BlockNode | B23 | 0x3b21fc | — |
| block_24 | BlockNode | B24 | 0x3b1e50 | — |
| block_25 | BlockNode | B25 | 0x3b2690 | — |
| block_26 | BlockNode | B26 | 0x3b1e54 | — |
| block_27 | BlockNode | B27 | 0x3b1e70 | — |
| block_28 | BlockNode | B28 | 0x3b1ea8 | — |
| block_29 | BlockNode | B29 | 0x3b1eac | — |
| block_30 | BlockNode | B30 | 0x3b1ecc | — |
| block_31 | BlockNode | B31 | 0x3b287c | — |
| block_32 | BlockNode | B32 | 0x3b2894 | — |
| block_33 | BlockNode | B33 | 0x3b289c | — |
| block_34 | BlockNode | B34 | 0x3b1ef0 | — |
| block_35 | BlockNode | B35 | 0x3b1f08 | — |
| block_36 | BlockNode | B36 | 0x3b1f24 | — |
| block_37 | BlockNode | B37 | 0x3b1f30 | — |
| block_38 | BlockNode | B38 | 0x3b1f34 | — |
| block_39 | BlockNode | B39 | 0x3b1f38 | — |
| block_40 | BlockNode | B40 | 0x3b1f68 | — |
| block_41 | BlockNode | B41 | 0x3b1fb4 | — |
| block_42 | BlockNode | B42 | 0x3b1fc0 | — |
| block_43 | BlockNode | B43 | 0x3b1fc0 | — |
| block_44 | BlockNode | B44 | 0x3b1fcc | — |
| block_45 | BlockNode | B45 | 0x3b1fcc | — |
| block_46 | BlockNode | B46 | 0x3b1fd8 | — |
| block_47 | BlockNode | B47 | 0x3b1fdc | — |
| block_48 | BlockNode | B48 | 0x3b26c8 | — |
| block_49 | BlockNode | B49 | 0x3b1fe0 | — |
| block_50 | BlockNode | B50 | 0x3b2010 | — |
| block_51 | BlockNode | B51 | 0x3b2054 | — |
| block_52 | BlockNode | B52 | 0x3b205c | — |
| block_53 | BlockNode | B53 | 0x3b27dc | — |
| block_54 | BlockNode | B54 | 0x3b2060 | — |
| block_55 | BlockNode | B55 | 0x3b2078 | — |
| block_56 | BlockNode | B56 | 0x3b2068 | — |
| block_57 | BlockNode | B57 | 0x3b207c | — |
| block_58 | BlockNode | B58 | 0x3b2084 | — |
| block_59 | BlockNode | B59 | 0x3b209c | — |
| block_60 | BlockNode | B60 | 0x3b1f94 | — |
| block_61 | BlockNode | B61 | 0x3b20a8 | — |
| block_62 | BlockNode | B62 | 0x3b20d0 | — |
| block_63 | BlockNode | B63 | 0x3b2130 | — |
| block_64 | BlockNode | B64 | 0x3b2138 | — |
| block_65 | BlockNode | B65 | 0x3b2140 | — |
| block_66 | BlockNode | B66 | 0x3b2204 | — |
| block_67 | BlockNode | B67 | 0x3b221c | — |
| block_68 | BlockNode | B68 | 0x3b223c | — |
| block_69 | BlockNode | B69 | 0x3b2280 | — |
| block_70 | BlockNode | B70 | 0x3b22b4 | — |
| block_71 | BlockNode | B71 | 0x3b22a8 | — |
| block_72 | BlockNode | B72 | 0x3b22bc | — |
| block_73 | BlockNode | B73 | 0x3b271c | — |
| block_74 | BlockNode | B74 | 0x3b2728 | — |
| block_75 | BlockNode | B75 | 0x3b277c | — |
| block_76 | BlockNode | B76 | 0x3b2784 | — |
| block_77 | BlockNode | B77 | 0x3b2750 | — |
| block_78 | BlockNode | B78 | 0x3b22cc | — |
| block_79 | BlockNode | B79 | 0x3b2344 | — |
| block_80 | BlockNode | B80 | 0x3b2178 | — |
| block_81 | BlockNode | B81 | 0x3b1e48 | — |
| block_82 | BlockNode | B82 | 0x3b2464 | — |
| block_83 | BlockNode | B83 | 0x3b2468 | — |
| block_84 | BlockNode | B84 | 0x3b246c | — |
| block_85 | BlockNode | B85 | 0x3b2428 | — |
| block_86 | BlockNode | B86 | 0x3b2438 | — |
| block_87 | BlockNode | B87 | 0x3b2440 | — |
| block_88 | BlockNode | B88 | 0x3b2440 | — |
| block_89 | BlockNode | B89 | 0x3b2478 | — |
| block_90 | BlockNode | B90 | 0x3b24b4 | — |
| block_91 | BlockNode | B91 | 0x3b249c | — |
| block_92 | BlockNode | B92 | 0x3b24c0 | — |
| block_93 | BlockNode | B93 | 0x3b24c4 | — |
| block_94 | BlockNode | B94 | 0x3b24d0 | — |
| block_95 | BlockNode | B95 | 0x3b24d8 | — |
| block_96 | BlockNode | B96 | 0x3b24d8 | — |
| block_97 | BlockNode | B97 | 0x3b24e4 | — |
| block_98 | BlockNode | B98 | 0x3b260c | — |
| block_99 | BlockNode | B99 | 0x3b262c | — |
| block_100 | BlockNode | B100 | 0x3b24e8 | — |
| block_101 | BlockNode | B101 | 0x3b24f8 | — |
| block_102 | BlockNode | B102 | 0x3b24f8 | — |
| block_103 | BlockNode | B103 | 0x3b2500 | — |
| block_104 | BlockNode | B104 | 0x3b2500 | — |
| block_105 | BlockNode | B105 | 0x3b2400 | — |
| block_106 | BlockNode | B106 | 0x3b2414 | — |
| block_107 | BlockNode | B107 | 0x3b2414 | — |
| block_108 | BlockNode | B108 | 0x3b25a0 | — |
| block_109 | BlockNode | B109 | 0x3b25ac | — |
| block_110 | BlockNode | B110 | 0x3b25b0 | — |
| block_111 | BlockNode | B111 | 0x3b1dc8 | — |
| block_112 | BlockNode | B112 | 0x3b1dcc | — |
| block_113 | BlockNode | B113 | 0x3b28d4 | — |
| block_114 | BlockNode | B114 | 0x3b1de0 | — |
| block_115 | BlockNode | B115 | 0x3b22d8 | — |
| block_116 | BlockNode | B116 | 0x3b22e4 | — |
| block_117 | BlockNode | B117 | 0x3b1dec | — |
| block_118 | BlockNode | B118 | 0x3b22e8 | — |
| block_119 | BlockNode | B119 | 0x3b2534 | — |
| block_120 | BlockNode | B120 | 0x3b253c | — |
| block_121 | BlockNode | B121 | 0x3b25d4 | — |
| block_122 | BlockNode | B122 | 0x3b25e8 | — |
| block_123 | BlockNode | B123 | 0x3b2540 | — |
| block_124 | BlockNode | B124 | 0x3b255c | — |
| block_125 | BlockNode | B125 | 0x3b22f8 | — |
| block_126 | BlockNode | B126 | 0x3b2384 | — |
| block_127 | BlockNode | B127 | 0x3b2328 | — |
| block_128 | BlockNode | B128 | 0x3b2570 | — |
| block_129 | BlockNode | B129 | 0x3b2330 | — |
| block_130 | BlockNode | B130 | 0x3b2578 | — |
| block_131 | BlockNode | B131 | 0x3b26e0 | — |
| block_132 | BlockNode | B132 | 0x3b2664 | — |
| block_133 | BlockNode | B133 | 0x3b27b8 | — |
| block_134 | BlockNode | B134 | 0x3b2580 | — |
| stmt_0 | StmtNode | load | 0x3b1d60 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100002d7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b1d60 | 1 |
| expr_3 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b1d68 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b1d68 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1d68 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1d68 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b1d6c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b1d6c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3b1d70 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1d70 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3b1d74 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1d74 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1d74 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1d78 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3b1d80 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b1d94, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1d84 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x10000eee, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1d84 | 16 |
| expr_33 | ExprNode | (unique, 0x10000eee, 8) (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b1d88 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | branch | 0x3b1d90 | 18 |
| expr_37 | ExprNode | None (ram, 0x3b1da0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3b1d98 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1d98 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b1d9c | 21 |
| expr_43 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (unique, 0x100000a8, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1d9c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000ee6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b1d9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000ee6, 8) (unique, 0x48700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1da0 | 24 |
| expr_49 | ExprNode | (register, 0x40d8, 8) (unique, 0x24100, 8), (register, 0x40d8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1da0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1da0 | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1da0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ef6, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b1da0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000ef6, 8) (unique, 0x1000030f, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1db0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1db0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000efe, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1db0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000efe, 8) (unique, 0x10000327, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3b1dc4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3b23f0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1dc8 | 33 |
| expr_67 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1dcc | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000df2, 8), (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1dcc | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b1dcc | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1dcc | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000bcc, 4), (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b1dcc | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000be8, 4), (register, 0x40d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1dd0 | 39 |
| expr_79 | ExprNode | (unique, 0x7f00, 4) (register, 0x40c0, 4), (const, 0x10, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1dd0 | 40 |
| expr_81 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1dd0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x3fe00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1dd0 | 42 |
| expr_85 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1dd4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b1dd8 | 44 |
| expr_89 | ExprNode | (unique, 0xa900, 8) (register, 0x40c0, 8), (const, 0xffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1dd8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0xa900, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3b1ddc | 46 |
| expr_93 | ExprNode | None (ram, 0x3b28d4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b1de0 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b1de0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000244, 8) (register, 0x40c0, 8), (const, 0xffff, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b1de4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010f6, 8), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b1de4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1de4 | 51 |
| expr_103 | ExprNode | (unique, 0x100010f6, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b1de8 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3b1de8 | 53 |
| expr_107 | ExprNode | None (ram, 0x3b22d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1dec | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3b1df0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3b22e8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b1df8 | 56 |
| expr_113 | ExprNode | (unique, 0x1d00, 1) (register, 0x40b8, 4), (const, 0xe, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3b1df8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3b2194, 1), (unique, 0x1d00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1e04 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3b1e04 | 59 |
| expr_119 | ExprNode | None (ram, 0x3b2690, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1e04 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000dca, 8), (unique, 0x10000bb4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b1e04 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1e04 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b1e04 | 63 |
| expr_127 | ExprNode | (register, 0x40e0, 4) (unique, 0x78c00, 4), (unique, 0x10000bcc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b1e04 | 64 |
| expr_129 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x10000be8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b1e08 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b1e08 | 66 |
| expr_133 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b1e08 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x49f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b1e0c | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b1e10 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b1e14 | 70 |
| expr_141 | ExprNode | (unique, 0x4f500, 8) (register, 0x40b8, 8), (const, 0x3f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b1e14 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x4f500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b1e18 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b1e1c | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (const, 0xd, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b1e20 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3b1e24 | 75 |
| expr_151 | ExprNode | None (ram, 0x3b1e04, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b1e24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000dca, 8) (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b1e28 | 77 |
| expr_155 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3b1e2c | 78 |
| expr_157 | ExprNode | None (ram, 0x3b2198, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3b1e30 | 79 |
| expr_159 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000f0e, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3b1e30 | 80 |
| expr_161 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b1e30 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b1e30 | 82 |
| expr_165 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b1e30 | 83 |
| expr_167 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000f16, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b1e30 | 84 |
| expr_169 | ExprNode | (unique, 0x10000f0e, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b1e30 | 85 |
| expr_171 | ExprNode | (unique, 0x10000f16, 8) (unique, 0x10000347, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b1e38 | 86 |
| expr_173 | ExprNode | (unique, 0x50c00, 4) (unique, 0x47c00, 4), (const, 0xa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b1e3c | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b1e40 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3b1e44 | 89 |
| expr_179 | ExprNode | None (ram, 0x3b1ea4, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b1e44 | 90 |
| expr_181 | ExprNode | (unique, 0x10000e02, 8) (unique, 0x10000bb4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b1e44 | 91 |
| expr_183 | ExprNode | (unique, 0x10000e5e, 4) (unique, 0x10000be8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b1e44 | 92 |
| expr_185 | ExprNode | (unique, 0x10000e6e, 8) (unique, 0x10000bb4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b1e48 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000e02, 8), (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b1e48 | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b1e48 | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b1e48 | 96 |
| expr_193 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b1e48 | 97 |
| expr_195 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000bcc, 4), (register, 0x40e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b1e48 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b1e48 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000bd0, 8), (unique, 0x10000c0d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b1e48 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000bd8, 8), (unique, 0x10000c15, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b1e48 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000be0, 4), (unique, 0x10000c1d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b1e48 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000be4, 4), (unique, 0x10000c21, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b1e48 | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000be8, 4), (register, 0x40d0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b1e4c | 104 |
| expr_209 | ExprNode | (unique, 0x10000e96, 8) (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b1e50 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000c09, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3b1e50 | 106 |
| expr_213 | ExprNode | None (ram, 0x3b2690, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b1e54 | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000c01, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3b1e54 | 108 |
| expr_217 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x10000c01, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b1e54 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x49f00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b1e5c | 110 |
| expr_221 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b1e60 | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000bf8, 4), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b1e64 | 112 |
| expr_225 | ExprNode | (unique, 0x4f500, 8) (unique, 0x10000bf8, 8), (const, 0x3f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b1e64 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x4f500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b1e68 | 114 |
| expr_229 | ExprNode | (register, 0x40c0, 8) (register, 0x4048, 8), (unique, 0x10000bf0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b1e6c | 115 |
| expr_231 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000c09, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | load | 0x3b1e70 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b1e70 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000dea, 8), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b1e70 | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000bf0, 8), (register, 0x40c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b1e70 | 119 |
| expr_239 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000c09, 4), (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b1e70 | 120 |
| expr_241 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000c25, 4), (register, 0x40d0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b1e70 | 121 |
| expr_243 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b1e70 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000bf8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b1e70 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f66, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b1e70 | 124 |
| expr_249 | ExprNode | (unique, 0x10000f66, 8) (unique, 0x10000357, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b1e74 | 125 |
| expr_251 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000bec, 4) | — | — |
| stmt_252 | StmtNode | load | 0x3b1e74 | 126 |
| expr_253 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b1e74 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b1e74 | 128 |
| expr_257 | ExprNode | (unique, 0x10000297, 8) (const, 0x0, 8), (const, 0x819274, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b1e74 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000297, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x3b1e78 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b1e78 | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b1e7c | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000bec, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | store | 0x3b1e80 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b1e80 | 134 |
| expr_269 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b1e80 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f6e, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b1e80 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f6e, 8) (unique, 0x1000036f, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x3b1e84 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b1e84 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | load | 0x3b1e88 | 139 |
| expr_279 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000f76, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3b1e88 | 140 |
| expr_281 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b1e88 | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b1e88 | 142 |
| expr_285 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b1e88 | 143 |
| expr_287 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000f7e, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b1e88 | 144 |
| expr_289 | ExprNode | (unique, 0x10000f76, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b1e88 | 145 |
| expr_291 | ExprNode | (unique, 0x10000f7e, 8) (unique, 0x10000387, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b1e8c | 146 |
| expr_293 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b1e90 | 147 |
| expr_295 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b1e90 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b1e94 | 149 |
| expr_299 | ExprNode | (unique, 0x50c00, 4) (unique, 0x47c00, 4), (const, 0xa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b1e98 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b1e9c | 151 |
| expr_303 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x3b1ea0 | 152 |
| expr_305 | ExprNode | None (ram, 0x3b1e48, 1), (register, 0x105, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b1ea0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000e62, 4) (register, 0x40d0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b1ea0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000e76, 8) (register, 0x40a8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b1ea8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000289, 1) (unique, 0x1000028a, 4), (const, 0x13, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3b1ea8 | 156 |
| expr_313 | ExprNode | None (ram, 0x3b1ecc, 1), (unique, 0x10000289, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b1ea8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4), (unique, ... | — | — |
| stmt_316 | StmtNode | assignment | 0x3b1ea8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x100... | — | — |
| stmt_318 | StmtNode | assignment | 0x3b1ea8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x100... | — | — |
| stmt_320 | StmtNode | assignment | 0x3b1ea8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (unique, 0x100... | — | — |
| stmt_322 | StmtNode | assignment | 0x3b1ea8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (unique, 0x100... | — | — |
| stmt_324 | StmtNode | assignment | 0x3b1ea8 | 162 |
| expr_325 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x10000bcc, 4), (regist... | — | — |
| stmt_326 | StmtNode | assignment | 0x3b1ea8 | 163 |
| expr_327 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000e5a, 4), (unique, 0x10000e5e, 4), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x3b1ea8 | 164 |
| expr_329 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x3b1ea8 | 165 |
| expr_331 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x3b1ea8 | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000e66, 8), (unique, 0x10000e6e, 8), (uniq... | — | — |
| stmt_334 | StmtNode | load | 0x3b1eac | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b1eac | 168 |
| expr_337 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b1eac | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f86, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b1eac | 170 |
| expr_341 | ExprNode | (unique, 0x10000f86, 8) (unique, 0x10000397, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b1eb0 | 171 |
| expr_343 | ExprNode | (unique, 0xab00, 8) (unique, 0x1000028a, 4) | — | — |
| stmt_344 | StmtNode | load | 0x3b1eb0 | 172 |
| expr_345 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b1eb0 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b1eb0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000029f, 8) (const, 0x0, 8), (const, 0x819274, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b1eb0 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029f, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_352 | StmtNode | assignment | 0x3b1eb4 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000028a, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3b1eb8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b1eb8 | 178 |
| expr_357 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b1eb8 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f8e, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b1eb8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000f8e, 8) (unique, 0x100003af, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x3b1ebc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1d60 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100002d7, 8) | exact |
| 1 | 0x3b1d60 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b1d68 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x3b1d68 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x3b1d68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 5 | 0x3b1d68 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 6 | 0x3b1d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3b1d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3b1d70 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3b1d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x3b1d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3b1d74 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x3b1d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x3b1d78 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 14 | 0x3b1d80 | if ((register, 0x105, 1)) goto (ram, 0x3b1d94, 1) |  | (ram, 0x3b1d94, 1), (register, 0x105, 1) | inferred |
| 15 | 0x3b1d84 | (register, 0x4048, 8) = int_negate((unique, 0x10000eee, 8)) | (register, 0x4048, 8) | (unique, 0x10000eee, 8) | inferred |
| 16 | 0x3b1d84 | (unique, 0x10000eee, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000eee, 8) | (unique, 0x48700, 8) | inferred |
| 17 | 0x3b1d88 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3b1d90 | branch((ram, 0x3b1da0, 1)) |  | (ram, 0x3b1da0, 1) | inferred |
| 19 | 0x3b1d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 20 | 0x3b1d98 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 21 | 0x3b1d9c | (register, 0x40d8, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (register, 0x4040, 8), (unique, 0x100000a8, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3b1d9c | (unique, 0x100000a8, 8) = int_2comp((unique, 0x10000ee6, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000ee6, 8) | inferred |
| 23 | 0x3b1d9c | (unique, 0x10000ee6, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000ee6, 8) | (unique, 0x48700, 8) | inferred |
| 24 | 0x3b1da0 | (register, 0x40d8, 8) = phi((unique, 0x24100, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x24100, 8), (register, 0x40d8, 8) | inferred |
| 25 | 0x3b1da0 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3b1da0 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x3b1da0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ef6, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ef6, 8), (const, 0x18, 8) | inferred |
| 28 | 0x3b1da0 | (unique, 0x10000ef6, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 4)) | (unique, 0x10000ef6, 8) | (unique, 0x1000030f, 8), (const, 0x0, 4) | inferred |
| 29 | 0x3b1db0 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3b1db0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000efe, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000efe, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3b1db0 | (unique, 0x10000efe, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 4)) | (unique, 0x10000efe, 8) | (unique, 0x10000327, 8), (const, 0x0, 4) | inferred |
| 32 | 0x3b1dc4 | branch((ram, 0x3b23f0, 1)) |  | (ram, 0x3b23f0, 1) | inferred |
| 33 | 0x3b1dc8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x3b1dcc | (register, 0x40a8, 8) = phi((unique, 0x10000df2, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000df2, 8), (register, 0x40a8, 8) | inferred |
| 35 | 0x3b1dcc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x3b1dcc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 37 | 0x3b1dcc | (register, 0x40e0, 4) = phi((unique, 0x10000bcc, 4), (unique, 0x78c00, 4)) | (register, 0x40e0, 4) | (unique, 0x10000bcc, 4), (unique, 0x78c00, 4) | inferred |
| 38 | 0x3b1dcc | (register, 0x40d0, 4) = phi((unique, 0x10000be8, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000be8, 4), (register, 0x40d0, 4) | inferred |
| 39 | 0x3b1dd0 | (unique, 0x7f00, 4) = int_right((register, 0x40c0, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (register, 0x40c0, 4), (const, 0x10, 4) | inferred |
| 40 | 0x3b1dd0 | (unique, 0x3fe00, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x3fe00, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x3b1dd0 | (register, 0x4040, 8) = int_zext((unique, 0x3fe00, 4)) | (register, 0x4040, 8) | (unique, 0x3fe00, 4) | inferred |
| 42 | 0x3b1dd0 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3b1dd4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 44 | 0x3b1dd8 | (unique, 0xa900, 8) = int_and((register, 0x40c0, 8), (const, 0xffff, 8)) | (unique, 0xa900, 8) | (register, 0x40c0, 8), (const, 0xffff, 8) | inferred |
| 45 | 0x3b1dd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0xa900, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0xa900, 8) | inferred |
| 46 | 0x3b1ddc | if ((register, 0x108, 1)) goto (ram, 0x3b28d4, 1) |  | (ram, 0x3b28d4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3b1de0 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xffff, 4) | inferred |
| 48 | 0x3b1de0 | (unique, 0x10000244, 8) = int_and((register, 0x40c0, 8), (const, 0xffff, 8)) | (unique, 0x10000244, 8) | (register, 0x40c0, 8), (const, 0xffff, 8) | inferred |
| 49 | 0x3b1de4 | *((unique, 0x100010f6, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100010f6, 8), (unique, 0x24300, 4) | exact |
| 50 | 0x3b1de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3b1de4 | (unique, 0x100010f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100010f6, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3b1de8 | (unique, 0x31500, 1) = int_equal((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3b1de8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b22d8, 1) |  | (ram, 0x3b22d8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x3b1dec | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x3b1df0 | branch((ram, 0x3b22e8, 1)) |  | (ram, 0x3b22e8, 1) | inferred |
| 56 | 0x3b1df8 | (unique, 0x1d00, 1) = int_less((register, 0x40b8, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (register, 0x40b8, 4), (const, 0xe, 4) | inferred |
| 57 | 0x3b1df8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b2194, 1) |  | (ram, 0x3b2194, 1), (unique, 0x1d00, 1) | inferred |
| 58 | 0x3b1e04 | (unique, 0x31500, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3b1e04 | if ((unique, 0x31500, 1)) goto (ram, 0x3b2690, 1) |  | (ram, 0x3b2690, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x3b1e04 | (register, 0x40a8, 8) = phi((unique, 0x10000dca, 8), (unique, 0x10000bb4, 8)) | (register, 0x40a8, 8) | (unique, 0x10000dca, 8), (unique, 0x10000bb4, 8) | inferred |
| 61 | 0x3b1e04 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 62 | 0x3b1e04 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 63 | 0x3b1e04 | (register, 0x40e0, 4) = phi((unique, 0x78c00, 4), (unique, 0x10000bcc, 4)) | (register, 0x40e0, 4) | (unique, 0x78c00, 4), (unique, 0x10000bcc, 4) | inferred |
| 64 | 0x3b1e04 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x10000be8, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x10000be8, 4) | inferred |
| 65 | 0x3b1e08 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3b1e08 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 67 | 0x3b1e08 | (register, 0x4040, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 8) | (unique, 0x49f00, 1) | inferred |
| 68 | 0x3b1e0c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x3b1e10 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 70 | 0x3b1e14 | (unique, 0x4f500, 8) = int_and((register, 0x40b8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40b8, 8), (const, 0x3f, 8) | inferred |
| 71 | 0x3b1e14 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x4f500, 8) | inferred |
| 72 | 0x3b1e18 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 73 | 0x3b1e1c | (register, 0x105, 1) = int_less((const, 0xd, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0xd, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x3b1e20 | (register, 0x40c0, 8) = int_or((register, 0x4040, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 75 | 0x3b1e24 | if ((register, 0x105, 1)) goto (ram, 0x3b1e04, 1) |  | (ram, 0x3b1e04, 1), (register, 0x105, 1) | inferred |
| 76 | 0x3b1e24 | (unique, 0x10000dca, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000dca, 8) | (register, 0x40a8, 8) | inferred |
| 77 | 0x3b1e28 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x3b1e2c | branch((ram, 0x3b2198, 1)) |  | (ram, 0x3b2198, 1) | inferred |
| 79 | 0x3b1e30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000f0e, 8) | exact |
| 80 | 0x3b1e30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 81 | 0x3b1e30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3b1e30 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3b1e30 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000f16, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000f16, 8), (const, 0x4, 8) | inferred |
| 84 | 0x3b1e30 | (unique, 0x10000f0e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000f0e, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 85 | 0x3b1e30 | (unique, 0x10000f16, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 4)) | (unique, 0x10000f16, 8) | (unique, 0x10000347, 8), (const, 0x0, 4) | inferred |
| 86 | 0x3b1e38 | (unique, 0x50c00, 4) = int_right((unique, 0x47c00, 4), (const, 0xa, 4)) | (unique, 0x50c00, 4) | (unique, 0x47c00, 4), (const, 0xa, 4) | inferred |
| 87 | 0x3b1e3c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x4, 4) | exact |
| 88 | 0x3b1e40 | (register, 0x105, 1) = int_less((unique, 0x48000, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x3b1e44 | if ((register, 0x105, 1)) goto (ram, 0x3b1ea4, 1) |  | (ram, 0x3b1ea4, 1), (register, 0x105, 1) | inferred |
| 90 | 0x3b1e44 | (unique, 0x10000e02, 8) = copy((unique, 0x10000bb4, 8)) | (unique, 0x10000e02, 8) | (unique, 0x10000bb4, 8) | inferred |
| 91 | 0x3b1e44 | (unique, 0x10000e5e, 4) = copy((unique, 0x10000be8, 4)) | (unique, 0x10000e5e, 4) | (unique, 0x10000be8, 4) | inferred |
| 92 | 0x3b1e44 | (unique, 0x10000e6e, 8) = copy((unique, 0x10000bb4, 8)) | (unique, 0x10000e6e, 8) | (unique, 0x10000bb4, 8) | inferred |
| 93 | 0x3b1e48 | (register, 0x40a8, 8) = phi((unique, 0x10000e02, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000e02, 8), (register, 0x40a8, 8) | inferred |
| 94 | 0x3b1e48 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 95 | 0x3b1e48 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 96 | 0x3b1e48 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 97 | 0x3b1e48 | (register, 0x40e0, 4) = phi((unique, 0x10000bcc, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x10000bcc, 4), (register, 0x40e0, 4) | inferred |
| 98 | 0x3b1e48 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 99 | 0x3b1e48 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000bd0, 8), (unique, 0x10000c0d, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000bd0, 8), (unique, 0x10000c0d, 8) | inferred |
| 100 | 0x3b1e48 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x10000bd8, 8), (unique, 0x10000c15, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000bd8, 8), (unique, 0x10000c15, 8) | inferred |
| 101 | 0x3b1e48 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000be0, 4), (unique, 0x10000c1d, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000be0, 4), (unique, 0x10000c1d, 4) | inferred |
| 102 | 0x3b1e48 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000be4, 4), (unique, 0x10000c21, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000be4, 4), (unique, 0x10000c21, 4) | inferred |
| 103 | 0x3b1e48 | (register, 0x40d0, 4) = phi((unique, 0x10000be8, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000be8, 4), (register, 0x40d0, 4) | inferred |
| 104 | 0x3b1e4c | (unique, 0x10000e96, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000e96, 8) | (register, 0x40a8, 8) | inferred |
| 105 | 0x3b1e50 | (unique, 0x31500, 1) = int_equal((unique, 0x10000c09, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000c09, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3b1e50 | if ((unique, 0x31500, 1)) goto (ram, 0x3b2690, 1) |  | (ram, 0x3b2690, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x3b1e54 | (register, 0x40a8, 8) = ptradd((unique, 0x10000c01, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x10000c01, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3b1e54 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000c01, 8) | exact |
| 109 | 0x3b1e54 | (register, 0x4048, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 8) | (unique, 0x49f00, 1) | inferred |
| 110 | 0x3b1e5c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x3b1e60 | (unique, 0x22f00, 4) = (unique, 0x10000bf8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000bf8, 4), (const, 0x8, 4) | exact |
| 112 | 0x3b1e64 | (unique, 0x4f500, 8) = int_and((unique, 0x10000bf8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (unique, 0x10000bf8, 8), (const, 0x3f, 8) | inferred |
| 113 | 0x3b1e64 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x4f500, 8) | inferred |
| 114 | 0x3b1e68 | (register, 0x40c0, 8) = int_or((register, 0x4048, 8), (unique, 0x10000bf0, 8)) | (register, 0x40c0, 8) | (register, 0x4048, 8), (unique, 0x10000bf0, 8) | inferred |
| 115 | 0x3b1e6c | (unique, 0x78c00, 4) = (unique, 0x10000c09, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000c09, 4), (const, 0x1, 4) | exact |
| 116 | 0x3b1e70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x3b1e70 | (register, 0x40a8, 8) = phi((unique, 0x10000dea, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000dea, 8), (register, 0x40a8, 8) | inferred |
| 118 | 0x3b1e70 | (register, 0x40c0, 8) = phi((unique, 0x10000bf0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x10000bf0, 8), (register, 0x40c0, 8) | inferred |
| 119 | 0x3b1e70 | (register, 0x40e0, 4) = phi((unique, 0x10000c09, 4), (unique, 0x78c00, 4)) | (register, 0x40e0, 4) | (unique, 0x10000c09, 4), (unique, 0x78c00, 4) | inferred |
| 120 | 0x3b1e70 | (register, 0x40d0, 4) = phi((unique, 0x10000c25, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000c25, 4), (register, 0x40d0, 4) | inferred |
| 121 | 0x3b1e70 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3b1e70 | (register, 0x40b8, 4) = phi((unique, 0x10000bf8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x10000bf8, 4), (unique, 0x22f00, 4) | inferred |
| 123 | 0x3b1e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f66, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f66, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3b1e70 | (unique, 0x10000f66, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 4)) | (unique, 0x10000f66, 8) | (unique, 0x10000357, 8), (const, 0x0, 4) | inferred |
| 125 | 0x3b1e74 | (unique, 0xab00, 8) = int_zext((unique, 0x10000bec, 4)) | (unique, 0xab00, 8) | (unique, 0x10000bec, 4) | inferred |
| 126 | 0x3b1e74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x3b1e74 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 128 | 0x3b1e74 | (unique, 0x10000297, 8) = ptrsub((const, 0x0, 8), (const, 0x819274, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8), (const, 0x819274, 8) | inferred |
| 129 | 0x3b1e74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000297, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000297, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3b1e78 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x7, 4) | inferred |
| 131 | 0x3b1e78 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 132 | 0x3b1e7c | (unique, 0x22f00, 4) = (unique, 0x10000bec, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000bec, 4), (const, 0x1, 4) | exact |
| 133 | 0x3b1e80 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 134 | 0x3b1e80 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3b1e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f6e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f6e, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3b1e80 | (unique, 0x10000f6e, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 4)) | (unique, 0x10000f6e, 8) | (unique, 0x1000036f, 8), (const, 0x0, 4) | inferred |
| 137 | 0x3b1e84 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 138 | 0x3b1e84 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3b1e88 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000f76, 8) | exact |
| 140 | 0x3b1e88 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 141 | 0x3b1e88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3b1e88 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3b1e88 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000f7e, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000f7e, 8), (const, 0x4, 8) | inferred |
| 144 | 0x3b1e88 | (unique, 0x10000f76, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000f76, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 145 | 0x3b1e88 | (unique, 0x10000f7e, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 4)) | (unique, 0x10000f7e, 8) | (unique, 0x10000387, 8), (const, 0x0, 4) | inferred |
| 146 | 0x3b1e8c | (register, 0x40c0, 8) = int_right((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 147 | 0x3b1e90 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x3, 4) | exact |
| 148 | 0x3b1e90 | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 149 | 0x3b1e94 | (unique, 0x50c00, 4) = int_right((unique, 0x47c00, 4), (const, 0xa, 4)) | (unique, 0x50c00, 4) | (unique, 0x47c00, 4), (const, 0xa, 4) | inferred |
| 150 | 0x3b1e98 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x4, 4) | exact |
| 151 | 0x3b1e9c | (register, 0x105, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 152 | 0x3b1ea0 | if ((register, 0x105, 1)) goto (ram, 0x3b1e48, 1) |  | (ram, 0x3b1e48, 1), (register, 0x105, 1) | inferred |
| 153 | 0x3b1ea0 | (unique, 0x10000e62, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000e62, 4) | (register, 0x40d0, 4) | inferred |
| 154 | 0x3b1ea0 | (unique, 0x10000e76, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000e76, 8) | (register, 0x40a8, 8) | inferred |
| 155 | 0x3b1ea8 | (unique, 0x10000289, 1) = int_less((unique, 0x1000028a, 4), (const, 0x13, 4)) | (unique, 0x10000289, 1) | (unique, 0x1000028a, 4), (const, 0x13, 4) | inferred |
| 156 | 0x3b1ea8 | if ((unique, 0x10000289, 1)) goto (ram, 0x3b1ecc, 1) |  | (ram, 0x3b1ecc, 1), (unique, 0x10000289, 1) | inferred |
| 157 | 0x3b1ea8 | (unique, 0x1000028a, 4) = phi((unique, 0x48f00, 4), (unique, 0x48000, 4), (unique, 0x48000, 4)) | (unique, 0x1000028a, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 158 | 0x3b1ea8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x10000be4, 4), (unique, 0x10000c21, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x10000be4, 4), (unique, 0... | inferred |
| 159 | 0x3b1ea8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x10000be0, 4), (unique, 0x10000c1d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x10000be0, 4), (unique, 0... | inferred |
| 160 | 0x3b1ea8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (unique, 0x10000bd8, 8), (unique, 0x10000c15, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (unique, 0x10000bd8, 8), (unique, 0... | inferred |
| 161 | 0x3b1ea8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (unique, 0x10000bd0, 8), (unique, 0x10000c0d, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (unique, 0x10000bd0, 8), (unique, 0... | inferred |
| 162 | 0x3b1ea8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x10000bcc, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x10000bcc, 4), (register, 0x40e0, 4) | inferred |
| 163 | 0x3b1ea8 | (register, 0x40d0, 4) = phi((unique, 0x10000e5a, 4), (unique, 0x10000e5e, 4), (unique, 0x10000e62, 4)) | (register, 0x40d0, 4) | (unique, 0x10000e5a, 4), (unique, 0x10000e5e, 4), (unique, 0x10000e... | inferred |
| 164 | 0x3b1ea8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 165 | 0x3b1ea8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 166 | 0x3b1ea8 | (register, 0x40a8, 8) = phi((unique, 0x10000e66, 8), (unique, 0x10000e6e, 8), (unique, 0x10000e76, 8)) | (register, 0x40a8, 8) | (unique, 0x10000e66, 8), (unique, 0x10000e6e, 8), (unique, 0x10000e... | inferred |
| 167 | 0x3b1eac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x3b1eac | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3b1eac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f86, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f86, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3b1eac | (unique, 0x10000f86, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 4)) | (unique, 0x10000f86, 8) | (unique, 0x10000397, 8), (const, 0x0, 4) | inferred |
| 171 | 0x3b1eb0 | (unique, 0xab00, 8) = int_zext((unique, 0x1000028a, 4)) | (unique, 0xab00, 8) | (unique, 0x1000028a, 4) | inferred |
| 172 | 0x3b1eb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x3b1eb0 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 174 | 0x3b1eb0 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0x819274, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0x819274, 8) | inferred |
| 175 | 0x3b1eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029f, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029f, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 176 | 0x3b1eb4 | (unique, 0x22f00, 4) = (unique, 0x1000028a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000028a, 4), (const, 0x1, 4) | exact |
| 177 | 0x3b1eb8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 178 | 0x3b1eb8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3b1eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f8e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f8e, 8), (const, 0x4, 8) | inferred |
| 180 | 0x3b1eb8 | (unique, 0x10000f8e, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 4)) | (unique, 0x10000f8e, 8) | (unique, 0x100003af, 8), (const, 0x0, 4) | inferred |
| 181 | 0x3b1ebc | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 182 | 0x3b1ebc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 183 | 0x3b1ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3b1ec0 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3b1ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f96, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f96, 8), (const, 0x4, 8) | inferred |
| 186 | 0x3b1ec0 | (unique, 0x10000f96, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 4)) | (unique, 0x10000f96, 8) | (unique, 0x100003bf, 8), (const, 0x0, 4) | inferred |
| 187 | 0x3b1ec8 | (unique, 0x10000e5a, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000e5a, 4) | (register, 0x40d0, 4) | inferred |
| 188 | 0x3b1ec8 | (unique, 0x10000e66, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000e66, 8) | (register, 0x40a8, 8) | inferred |
| 189 | 0x3b1ed0 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 190 | 0x3b1ed0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3b1ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f9e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f9e, 8), (const, 0x10, 8) | inferred |
| 192 | 0x3b1ed0 | (unique, 0x10000f9e, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 4)) | (unique, 0x10000f9e, 8) | (unique, 0x100003cf, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3b1ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x3b1ed4 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 195 | 0x3b1ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000fa6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fa6, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3b1ed4 | (unique, 0x10000fa6, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 4)) | (unique, 0x10000fa6, 8) | (unique, 0x100003df, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3b1ed8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x3b1ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 199 | 0x3b1ee4 | (register, 0x4000, 4) = (ram, 0x326b60, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x326b60, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 200 | 0x3b1ee4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x57a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x57a, 4) | inferred |
| 201 | 0x3b1ee4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x57a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x57a, 4) | inferred |
| 202 | 0x3b1ee4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x57a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x57a, 4) | inferred |
| 203 | 0x3b1ee4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4) | inferred |
| 204 | 0x3b1eec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 205 | 0x3b1eec | if ((unique, 0x31300, 1)) goto (ram, 0x3b287c, 1) |  | (ram, 0x3b287c, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3b1ef4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x3b1ef8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 208 | 0x3b1ef8 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3b1ef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000fc6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000fc6, 8), (const, 0x4, 8) | inferred |
| 210 | 0x3b1ef8 | (unique, 0x10000fc6, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 4)) | (unique, 0x10000fc6, 8) | (unique, 0x100003f7, 8), (const, 0x0, 4) | inferred |
| 211 | 0x3b1efc | *((unique, 0x10000407, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x5, 4) | exact |
| 212 | 0x3b1efc | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3b1f00 | branch((ram, 0x3b1f08, 1)) |  | (ram, 0x3b1f08, 1) | inferred |
| 214 | 0x3b1f00 | (unique, 0x10000e56, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000e56, 4) | (register, 0x40d0, 4) | inferred |
| 215 | 0x3b1f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x3b1f04 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3b1f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f06, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f06, 8), (const, 0x4, 8) | inferred |
| 218 | 0x3b1f04 | (unique, 0x10000e52, 4) = copy((unique, 0x10000be8, 4)) | (unique, 0x10000e52, 4) | (unique, 0x10000be8, 4) | inferred |
| 219 | 0x3b1f04 | (unique, 0x10000f06, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 4)) | (unique, 0x10000f06, 8) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 220 | 0x3b1f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000fce, 8) | exact |
| 221 | 0x3b1f08 | (register, 0x40a8, 8) = phi((unique, 0x10000bb4, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000bb4, 8), (register, 0x40a8, 8) | inferred |
| 222 | 0x3b1f08 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 223 | 0x3b1f08 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 224 | 0x3b1f08 | (register, 0x40e0, 4) = phi((unique, 0x10000bcc, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x10000bcc, 4), (register, 0x40e0, 4) | inferred |
| 225 | 0x3b1f08 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 226 | 0x3b1f08 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3b1f08 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000bd0, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000bd0, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 228 | 0x3b1f08 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x10000bd8, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000bd8, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 229 | 0x3b1f08 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000be0, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 230 | 0x3b1f08 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000be4, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 231 | 0x3b1f08 | (register, 0x40d0, 4) = phi((unique, 0x10000e52, 4), (unique, 0x10000e56, 4)) | (register, 0x40d0, 4) | (unique, 0x10000e52, 4), (unique, 0x10000e56, 4) | inferred |
| 232 | 0x3b1f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3b1f08 | (unique, 0x10000fce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000fce, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 234 | 0x3b1f0c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 235 | 0x3b1f10 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 236 | 0x3b1f10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 237 | 0x3b1f14 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x81f00, 4) | exact |
| 238 | 0x3b1f18 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x102, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x102, 4) | exact |
| 239 | 0x3b1f1c | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 240 | 0x3b1f20 | if ((register, 0x105, 1)) goto (ram, 0x3b20cc, 1) |  | (ram, 0x3b20cc, 1), (register, 0x105, 1) | inferred |
| 241 | 0x3b1f24 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 242 | 0x3b1f24 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 243 | 0x3b1f24 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 244 | 0x3b1f24 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 245 | 0x3b1f24 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x10000108, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x10000108, 4) | inferred |
| 246 | 0x3b1f24 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x3b1f24 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d8, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d8, 4) | inferred |
| 248 | 0x3b1f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 249 | 0x3b1f28 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 250 | 0x3b1f2c | (unique, 0x10000d3b, 1) = int_less((unique, 0x10000d8c, 4), (unique, 0x48f00, 4)) | (unique, 0x10000d3b, 1) | (unique, 0x10000d8c, 4), (unique, 0x48f00, 4) | inferred |
| 251 | 0x3b1f2c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 252 | 0x3b1f30 | if ((unique, 0x10000d3b, 1)) goto (ram, 0x3b1f64, 1) |  | (ram, 0x3b1f64, 1), (unique, 0x10000d3b, 1) | inferred |
| 253 | 0x3b1f30 | (unique, 0x10000d3c, 8) = phi((unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x10000e9e, 8), (unique, 0x10000ea6, 8) | inferred |
| 254 | 0x3b1f30 | (unique, 0x10000d44, 8) = phi((unique, 0x10000eae, 8), (unique, 0x10000eb6, 8)) | (unique, 0x10000d44, 8) | (unique, 0x10000eae, 8), (unique, 0x10000eb6, 8) | inferred |
| 255 | 0x3b1f30 | (unique, 0x10000d4c, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000d4c, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 256 | 0x3b1f30 | (unique, 0x10000d54, 4) = phi((register, 0x40e0, 4), (unique, 0x78c00, 4)) | (unique, 0x10000d54, 4) | (register, 0x40e0, 4), (unique, 0x78c00, 4) | inferred |
| 257 | 0x3b1f30 | (unique, 0x10000d58, 4) = phi((register, 0x40d0, 4), (register, 0x40d8, 4)) | (unique, 0x10000d58, 4) | (register, 0x40d0, 4), (register, 0x40d8, 4) | inferred |
| 258 | 0x3b1f30 | (unique, 0x10000d8c, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (unique, 0x10000d8c, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 259 | 0x3b1f30 | (register, 0x40b8, 4) = subpiece((unique, 0x10000d44, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x10000d44, 8), (const, 0x0, 4) | inferred |
| 260 | 0x3b1f30 | (unique, 0x10000e9e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000e9e, 8) | (register, 0x40a8, 8) | inferred |
| 261 | 0x3b1f30 | (unique, 0x10000eae, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000eae, 8) | (register, 0x40b8, 8) | inferred |
| 262 | 0x3b1f34 | (unique, 0x31500, 1) = int_equal((unique, 0x10000d54, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000d54, 4), (const, 0x0, 4) | inferred |
| 263 | 0x3b1f34 | if ((unique, 0x31500, 1)) goto (ram, 0x3b25d4, 1) |  | (ram, 0x3b25d4, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x3b1f38 | (register, 0x40a8, 8) = ptradd((unique, 0x10000d3c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x10000d3c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3b1f38 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000d3c, 8) | exact |
| 266 | 0x3b1f38 | (register, 0x4058, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 8) | (unique, 0x49f00, 1) | inferred |
| 267 | 0x3b1f40 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x8, 4) | exact |
| 268 | 0x3b1f40 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 269 | 0x3b1f48 | (unique, 0x4f500, 8) = int_and((unique, 0x10000d44, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (unique, 0x10000d44, 8), (const, 0x3f, 8) | inferred |
| 270 | 0x3b1f48 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 271 | 0x3b1f4c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x3b1f50 | (unique, 0x78c00, 4) = (unique, 0x10000d54, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000d54, 4), (const, 0x1, 4) | exact |
| 273 | 0x3b1f58 | (register, 0x40c0, 8) = int_or((register, 0x4058, 8), (unique, 0x10000d4c, 8)) | (register, 0x40c0, 8) | (register, 0x4058, 8), (unique, 0x10000d4c, 8) | inferred |
| 274 | 0x3b1f5c | (unique, 0x10000ea6, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000ea6, 8) | (register, 0x40a8, 8) | inferred |
| 275 | 0x3b1f5c | (unique, 0x10000eb6, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000eb6, 8) | (register, 0x40b8, 8) | inferred |
| 276 | 0x3b1f70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 277 | 0x3b1f70 | (unique, 0x100002c7, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100002c7, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 278 | 0x3b1f70 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 279 | 0x3b1f78 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 280 | 0x3b1f78 | (register, 0x40c0, 4) = subpiece((unique, 0x10000d4c, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000d4c, 8), (const, 0x0, 4) | inferred |
| 281 | 0x3b1f7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 282 | 0x3b1f80 | (unique, 0x1000044f, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1000044f, 8) | (unique, 0x24900, 4) | inferred |
| 283 | 0x3b1f80 | (unique, 0x10000457, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x10000457, 8) | (unique, 0x24900, 4) | inferred |
| 284 | 0x3b1f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x3b1f84 | (unique, 0x1000045f, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000044f, 8), (const, 0x8, 8)) | (unique, 0x1000045f, 8) | (register, 0x4058, 8), (unique, 0x1000044f, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3b1f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | inferred |
| 287 | 0x3b1f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x3b1f88 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x3b1f88 | (unique, 0x1000046f, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000457, 8), (const, 0x8, 8)) | (unique, 0x1000046f, 8) | (register, 0x4058, 8), (unique, 0x10000457, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3b1f88 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 291 | 0x3b1f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fd6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fd6, 8), (const, 0x1, 8) | inferred |
| 292 | 0x3b1f88 | (unique, 0x10000fd6, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 4)) | (unique, 0x10000fd6, 8) | (unique, 0x10000477, 8), (const, 0x0, 4) | inferred |
| 293 | 0x3b1f90 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 294 | 0x3b1f90 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b1fb4, 1) |  | (ram, 0x3b1fb4, 1), (unique, 0x1d00, 1) | inferred |
| 295 | 0x3b1f94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x3b1f94 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3b1f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000100e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000100e, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3b1f94 | (unique, 0x1000100e, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 4)) | (unique, 0x1000100e, 8) | (unique, 0x10000487, 8), (const, 0x0, 4) | inferred |
| 299 | 0x3b1f98 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 300 | 0x3b1f9c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 301 | 0x3b1f9c | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3b1f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001016, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001016, 8), (const, 0x4, 8) | inferred |
| 303 | 0x3b1f9c | (unique, 0x10001016, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 4)) | (unique, 0x10001016, 8) | (unique, 0x10000497, 8), (const, 0x0, 4) | inferred |
| 304 | 0x3b1fa0 | (unique, 0x50700, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 305 | 0x3b1fa0 | (register, 0x40c0, 8) = int_right((unique, 0x10000d4c, 8), (unique, 0x50700, 8)) | (register, 0x40c0, 8) | (unique, 0x10000d4c, 8), (unique, 0x50700, 8) | inferred |
| 306 | 0x3b1fa4 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 307 | 0x3b1fa4 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 308 | 0x3b1fa4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 309 | 0x3b1fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x3b1fa8 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 311 | 0x3b1fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000101e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000101e, 8), (const, 0x4, 8) | inferred |
| 312 | 0x3b1fa8 | (unique, 0x1000101e, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 4)) | (unique, 0x1000101e, 8) | (unique, 0x100004a7, 8), (const, 0x0, 4) | inferred |
| 313 | 0x3b1fac | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (register, 0x4060, 4) | exact |
| 314 | 0x3b1fac | (register, 0x40b8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b8, 8) | (unique, 0x79a00, 4) | inferred |
| 315 | 0x3b1fac | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 316 | 0x3b1fb0 | branch((ram, 0x3b20a8, 1)) |  | (ram, 0x3b20a8, 1) | inferred |
| 317 | 0x3b1fb4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | exact |
| 318 | 0x3b1fb8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 319 | 0x3b1fbc | (register, 0x4068, 4) = copy((const, 0x7, 4)) | (register, 0x4068, 4) | (const, 0x7, 4) | inferred |
| 320 | 0x3b1fc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 321 | 0x3b1fc0 | (unique, 0x3b200, 4) = phi((unique, 0x10000daa, 4), (unique, 0x10000dae, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000daa, 4), (unique, 0x10000dae, 4) | inferred |
| 322 | 0x3b1fc0 | (unique, 0x10000daa, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000daa, 4) | (register, 0x4068, 4) | inferred |
| 323 | 0x3b1fc0 | (unique, 0x10000dae, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000dae, 4) | (unique, 0x78c00, 4) | inferred |
| 324 | 0x3b1fcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 325 | 0x3b1fcc | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 326 | 0x3b1fcc | (unique, 0x3b200, 4) = phi((register, 0x4070, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4070, 4), (unique, 0x3b200, 4) | inferred |
| 327 | 0x3b1fcc | (register, 0x4070, 4) = copy((const, 0xb, 4)) | (register, 0x4070, 4) | (const, 0xb, 4) | inferred |
| 328 | 0x3b1fd0 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4060, 4) | exact |
| 329 | 0x3b1fd0 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 330 | 0x3b1fd4 | (unique, 0x10000d60, 1) = int_less((unique, 0x10000d85, 4), (unique, 0x23d00, 4)) | (unique, 0x10000d60, 1) | (unique, 0x10000d85, 4), (unique, 0x23d00, 4) | inferred |
| 331 | 0x3b1fd8 | if ((unique, 0x10000d60, 1)) goto (ram, 0x3b200c, 1) |  | (ram, 0x3b200c, 1), (unique, 0x10000d60, 1) | inferred |
| 332 | 0x3b1fd8 | (unique, 0x10000d61, 8) = phi((unique, 0x10000ebe, 8), (unique, 0x10000ec6, 8)) | (unique, 0x10000d61, 8) | (unique, 0x10000ebe, 8), (unique, 0x10000ec6, 8) | inferred |
| 333 | 0x3b1fd8 | (unique, 0x10000d69, 8) = phi((unique, 0x10000ece, 8), (unique, 0x10000ed6, 8)) | (unique, 0x10000d69, 8) | (unique, 0x10000ece, 8), (unique, 0x10000ed6, 8) | inferred |
| 334 | 0x3b1fd8 | (unique, 0x10000d71, 8) = phi((unique, 0x10000d4c, 8), (register, 0x40c0, 8)) | (unique, 0x10000d71, 8) | (unique, 0x10000d4c, 8), (register, 0x40c0, 8) | inferred |
| 335 | 0x3b1fd8 | (unique, 0x10000d79, 4) = phi((unique, 0x10000d54, 4), (unique, 0x78c00, 4)) | (unique, 0x10000d79, 4) | (unique, 0x10000d54, 4), (unique, 0x78c00, 4) | inferred |
| 336 | 0x3b1fd8 | (unique, 0x10000d7d, 4) = phi((unique, 0x10000d58, 4), (unique, 0x0, 4)) | (unique, 0x10000d7d, 4) | (unique, 0x10000d58, 4), (unique, 0x0, 4) | inferred |
| 337 | 0x3b1fd8 | (unique, 0x10000d85, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (unique, 0x10000d85, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 338 | 0x3b1fd8 | (unique, 0x10000ebe, 8) = copy((unique, 0x10000d3c, 8)) | (unique, 0x10000ebe, 8) | (unique, 0x10000d3c, 8) | inferred |
| 339 | 0x3b1fd8 | (unique, 0x10000ece, 8) = copy((unique, 0x10000d44, 8)) | (unique, 0x10000ece, 8) | (unique, 0x10000d44, 8) | inferred |
| 340 | 0x3b1fdc | (unique, 0x31500, 1) = int_equal((unique, 0x10000d79, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000d79, 4), (const, 0x0, 4) | inferred |
| 341 | 0x3b1fdc | if ((unique, 0x31500, 1)) goto (ram, 0x3b26c8, 1) |  | (ram, 0x3b26c8, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x3b1fdc | (register, 0x40b8, 4) = subpiece((unique, 0x10000d69, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x10000d69, 8), (const, 0x0, 4) | inferred |
| 343 | 0x3b1fe0 | (register, 0x40a8, 8) = ptradd((unique, 0x10000d61, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x10000d61, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 344 | 0x3b1fe0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000d61, 8) | exact |
| 345 | 0x3b1fe0 | (register, 0x4078, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 8) | (unique, 0x49f00, 1) | inferred |
| 346 | 0x3b1fe8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x8, 4) | exact |
| 347 | 0x3b1fe8 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 348 | 0x3b1fec | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 349 | 0x3b1ff0 | (unique, 0x4f500, 8) = int_and((unique, 0x10000d69, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (unique, 0x10000d69, 8), (const, 0x3f, 8) | inferred |
| 350 | 0x3b1ff0 | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 351 | 0x3b1ff8 | (unique, 0x78c00, 4) = (unique, 0x10000d79, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000d79, 4), (const, 0x1, 4) | exact |
| 352 | 0x3b2000 | (register, 0x40c0, 8) = int_or((register, 0x4078, 8), (unique, 0x10000d71, 8)) | (register, 0x40c0, 8) | (register, 0x4078, 8), (unique, 0x10000d71, 8) | inferred |
| 353 | 0x3b2004 | (unique, 0x10000ec6, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000ec6, 8) | (register, 0x40a8, 8) | inferred |
| 354 | 0x3b2004 | (unique, 0x10000ed6, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000ed6, 8) | (register, 0x40b8, 8) | inferred |
| 355 | 0x3b2018 | (unique, 0x50700, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 356 | 0x3b2018 | (register, 0x4070, 8) = int_right((unique, 0x10000d71, 8), (unique, 0x50700, 8)) | (register, 0x4070, 8) | (unique, 0x10000d71, 8), (unique, 0x50700, 8) | inferred |
| 357 | 0x3b201c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 358 | 0x3b2020 | (unique, 0x81900, 4) = int_right((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 359 | 0x3b2020 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 360 | 0x3b2024 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 361 | 0x3b2024 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 362 | 0x3b2024 | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 363 | 0x3b2024 | (unique, 0xe300, 8) = ptradd((unique, 0x100002cf, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cf, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 364 | 0x3b2028 | (unique, 0x79a00, 4) = (unique, 0x10000d85, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x10000d85, 4), (register, 0x4060, 4) | exact |
| 365 | 0x3b202c | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 366 | 0x3b2030 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x81f00, 4) | exact |
| 367 | 0x3b2034 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4070, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4070, 4) | inferred |
| 368 | 0x3b2034 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 369 | 0x3b2038 | (unique, 0x50700, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 370 | 0x3b2038 | (register, 0x40c0, 8) = int_right((register, 0x4070, 8), (unique, 0x50700, 8)) | (register, 0x40c0, 8) | (register, 0x4070, 8), (unique, 0x50700, 8) | inferred |
| 371 | 0x3b203c | (unique, 0x23d00, 4) = (unique, 0x24900, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x24900, 4), (unique, 0x3b200, 4) | exact |
| 372 | 0x3b2040 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 373 | 0x3b2044 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x102, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x102, 4) | exact |
| 374 | 0x3b204c | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 375 | 0x3b2050 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 376 | 0x3b2050 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b27dc, 1) |  | (ram, 0x3b27dc, 1), (unique, 0x1d00, 1) | inferred |
| 377 | 0x3b2054 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 378 | 0x3b2058 | if ((register, 0x108, 1)) goto (ram, 0x3b2060, 1) |  | (ram, 0x3b2060, 1), (register, 0x108, 1) | inferred |
| 379 | 0x3b205c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 380 | 0x3b205c | if ((unique, 0x31500, 1)) goto (ram, 0x3b27dc, 1) |  | (ram, 0x3b27dc, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x3b2060 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 382 | 0x3b2064 | if ((register, 0x108, 1)) goto (ram, 0x3b2078, 1) |  | (ram, 0x3b2078, 1), (register, 0x108, 1) | inferred |
| 383 | 0x3b2068 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x3b2068 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 385 | 0x3b2068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ff6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ff6, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3b2068 | (unique, 0x10000ff6, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 4)) | (unique, 0x10000ff6, 8) | (unique, 0x100004bf, 8), (const, 0x0, 4) | inferred |
| 387 | 0x3b206c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 388 | 0x3b2070 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 389 | 0x3b2070 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 390 | 0x3b2070 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 391 | 0x3b2074 | branch((ram, 0x3b207c, 1)) |  | (ram, 0x3b207c, 1) | inferred |
| 392 | 0x3b2078 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x3b207c | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | exact |
| 394 | 0x3b207c | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | inferred |
| 395 | 0x3b2080 | (unique, 0x56900, 4) = int_2comp((unique, 0x23d00, 4)) | (unique, 0x56900, 4) | (unique, 0x23d00, 4) | inferred |
| 396 | 0x3b2080 | (unique, 0x10000e4a, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000e4a, 4) | (register, 0x4040, 4) | inferred |
| 397 | 0x3b2084 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x3b2084 | (register, 0x4040, 4) = phi((unique, 0x10000e4a, 4), (unique, 0x10000e4e, 4)) | (register, 0x4040, 4) | (unique, 0x10000e4a, 4), (unique, 0x10000e4e, 4) | inferred |
| 399 | 0x3b2084 | (register, 0x4060, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 400 | 0x3b2084 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 401 | 0x3b2084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ffe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ffe, 8), (const, 0x8, 8) | inferred |
| 402 | 0x3b2084 | (unique, 0x10000ffe, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 4)) | (unique, 0x10000ffe, 8) | (unique, 0x100004cf, 8), (const, 0x0, 4) | inferred |
| 403 | 0x3b2088 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 404 | 0x3b208c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 405 | 0x3b2090 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 406 | 0x3b2090 | *((unique, 0xe300, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | exact |
| 407 | 0x3b2090 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 408 | 0x3b2098 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 409 | 0x3b2098 | if ((unique, 0x31300, 1)) goto (ram, 0x3b2084, 1) |  | (ram, 0x3b2084, 1), (unique, 0x31300, 1) | inferred |
| 410 | 0x3b2098 | (unique, 0x10000e4e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000e4e, 4) | (unique, 0x22f00, 4) | inferred |
| 411 | 0x3b209c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x24900, 4) | exact |
| 412 | 0x3b20a0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 413 | 0x3b20a0 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 414 | 0x3b20a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001006, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001006, 8), (const, 0x4, 8) | inferred |
| 415 | 0x3b20a0 | (unique, 0x10001006, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 4)) | (unique, 0x10001006, 8) | (unique, 0x100004df, 8), (const, 0x0, 4) | inferred |
| 416 | 0x3b20a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001026, 8) | exact |
| 417 | 0x3b20a8 | (register, 0x40a8, 8) = phi((unique, 0x10000d3c, 8), (unique, 0x10000d61, 8)) | (register, 0x40a8, 8) | (unique, 0x10000d3c, 8), (unique, 0x10000d61, 8) | inferred |
| 418 | 0x3b20a8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 419 | 0x3b20a8 | (register, 0x40e0, 4) = phi((unique, 0x10000d54, 4), (unique, 0x10000d79, 4)) | (register, 0x40e0, 4) | (unique, 0x10000d54, 4), (unique, 0x10000d79, 4) | inferred |
| 420 | 0x3b20a8 | (register, 0x40d8, 4) = phi((unique, 0x10000d58, 4), (unique, 0x10000d7d, 4)) | (register, 0x40d8, 4) | (unique, 0x10000d58, 4), (unique, 0x10000d7d, 4) | inferred |
| 421 | 0x3b20a8 | (unique, 0x10000108, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000108, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 422 | 0x3b20a8 | (unique, 0x79a00, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 423 | 0x3b20a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 424 | 0x3b20a8 | (unique, 0x10001026, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10001026, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 425 | 0x3b20b0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 426 | 0x3b20b4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 427 | 0x3b20b4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 428 | 0x3b20b8 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x81f00, 4) | exact |
| 429 | 0x3b20bc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x102, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x102, 4) | exact |
| 430 | 0x3b20c0 | (register, 0x105, 1) = int_less((unique, 0x10000108, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x10000108, 4), (unique, 0x22f00, 4) | inferred |
| 431 | 0x3b20c4 | if ((register, 0x105, 1)) goto (ram, 0x3b1f24, 1) |  | (ram, 0x3b1f24, 1), (register, 0x105, 1) | inferred |
| 432 | 0x3b20d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 433 | 0x3b20d0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 434 | 0x3b20d0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 435 | 0x3b20d0 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 436 | 0x3b20d0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d0, 4) | inferred |
| 437 | 0x3b20d0 | (register, 0x40b8, 4) = phi((unique, 0x79a00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x79a00, 4), (register, 0x40b8, 4) | inferred |
| 438 | 0x3b20d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 439 | 0x3b20d4 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 440 | 0x3b20d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000102e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000102e, 8), (const, 0x18, 8) | inferred |
| 441 | 0x3b20d4 | (unique, 0x1000102e, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 4)) | (unique, 0x1000102e, 8) | (unique, 0x100004f7, 8), (const, 0x0, 4) | inferred |
| 442 | 0x3b20d8 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x9, 4) | inferred |
| 443 | 0x3b20e0 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x6, 4) | inferred |
| 444 | 0x3b20e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x3b20e4 | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 446 | 0x3b20e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001036, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001036, 8), (const, 0x8, 8) | inferred |
| 447 | 0x3b20e4 | (unique, 0x10001036, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 4)) | (unique, 0x10001036, 8) | (unique, 0x10000507, 8), (const, 0x0, 4) | inferred |
| 448 | 0x3b20e8 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x3b20e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 450 | 0x3b20f0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 451 | 0x3b20f4 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x101, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x101, 4) | exact |
| 452 | 0x3b20f8 | (unique, 0x81900, 4) = int_right((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 453 | 0x3b20f8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 454 | 0x3b20fc | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | exact |
| 455 | 0x3b2100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 456 | 0x3b2104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 457 | 0x3b2108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 458 | 0x3b210c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 459 | 0x3b2114 | (register, 0x4000, 4) = (ram, 0x32d610, 8)((unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4038, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d610, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (re... | inferred |
| 460 | 0x3b2114 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2e9, 4) | inferred |
| 461 | 0x3b2114 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4) | inferred |
| 462 | 0x3b2114 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4) | inferred |
| 463 | 0x3b2114 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2e9, 4) | inferred |
| 464 | 0x3b2118 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 465 | 0x3b2118 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 466 | 0x3b2118 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 467 | 0x3b2118 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 468 | 0x3b211c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x3b211c | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 470 | 0x3b211c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000103e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000103e, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3b211c | (unique, 0x1000103e, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 4)) | (unique, 0x1000103e, 8) | (unique, 0x1000054f, 8), (const, 0x0, 4) | inferred |
| 472 | 0x3b2128 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 473 | 0x3b2128 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2f6, 4) | inferred |
| 474 | 0x3b2128 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4) | inferred |
| 475 | 0x3b2128 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4) | inferred |
| 476 | 0x3b2128 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2f6, 4) | inferred |
| 477 | 0x3b212c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 478 | 0x3b212c | if ((unique, 0x31500, 1)) goto (ram, 0x3b2204, 1) |  | (ram, 0x3b2204, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x3b2130 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffd, 4) | inferred |
| 480 | 0x3b2134 | if ((register, 0x108, 1)) goto (ram, 0x3b2140, 1) |  | (ram, 0x3b2140, 1), (register, 0x108, 1) | inferred |
| 481 | 0x3b213c | *((unique, 0x1000055f, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (const, 0x9, 4) | exact |
| 482 | 0x3b213c | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x3b2140 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 484 | 0x3b2140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 485 | 0x3b2144 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 486 | 0x3b2144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 487 | 0x3b2154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000577, 8) | exact |
| 488 | 0x3b2154 | (unique, 0x10000577, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 489 | 0x3b2158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x3b2158 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 491 | 0x3b2160 | *((unique, 0xc000, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4) | exact |
| 492 | 0x3b2160 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 493 | 0x3b2168 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000058f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000058f, 8), (const, 0x1, 8) | inferred |
| 494 | 0x3b2168 | (unique, 0x1000058f, 8) = (register, 0x4048, 8) - (unique, 0x10001046, 8) | (unique, 0x1000058f, 8) | (register, 0x4048, 8), (unique, 0x10001046, 8) | exact |
| 495 | 0x3b2168 | (unique, 0x10001046, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001046, 8) | (register, 0x4040, 8) | inferred |
| 496 | 0x3b216c | *((unique, 0x10000597, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (register, 0x40a8, 8) | exact |
| 497 | 0x3b216c | (unique, 0x10000597, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 498 | 0x3b2170 | *((unique, 0xc200, 8)) = (unique, 0x1000104e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000104e, 8) | exact |
| 499 | 0x3b2170 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 135 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1d3c\n0x3b1d80"]
    BB1["Block 1\n0x3b1d94\n0x3b1d9c"]
    BB2["Block 2\n0x3b1d84\n0x3b1d90"]
    BB3["Block 3\n0x3b1da0\n0x3b1dc4"]
    BB4["Block 4\n0x3b23f0\n0x3b23f8"]
    BB5["Block 5\n0x3b23f8\n0x3b23f8"]
    BB6["Block 6\n0x3b261c\n0x3b2628"]
    BB7["Block 7\n0x3b2454\n0x3b2460"]
    BB8["Block 8\n0x3b2658\n0x3b2660"]
    BB9["Block 9\n0x3b2650\n0x3b2654"]
    BB10["Block 10\n0x3b218c\n0x3b2190"]
    BB11["Block 11\n0x3b1f04\n0x3b1f04"]
    BB12["Block 12\n0x3b1e30\n0x3b1e44"]
    BB13["Block 13\n0x3b1df4\n0x3b1df8"]
    BB14["Block 14\n0x3b1e04\n0x3b1e04"]
    BB15["Block 15\n0x3b1e08\n0x3b1e24"]
    BB16["Block 16\n0x3b1e28\n0x3b1e2c"]
    BB17["Block 17\n0x3b2198\n0x3b21a8"]
    BB18["Block 18\n0x3b21ac\n0x3b21b4"]
    BB19["Block 19\n0x3b2830\n0x3b2870"]
    BB20["Block 20\n0x3b21b8\n0x3b21d4"]
    BB21["Block 21\n0x3b28f8\n0x3b2920"]
    BB22["Block 22\n0x3b21d8\n0x3b21fc"]
    BB23["Block 23\n0x3b21fc\n0x3b21fc"]
    BB24["Block 24\n0x3b1e50\n0x3b1e50"]
    BB25["Block 25\n0x3b2690\n0x3b26c4"]
    BB26["Block 26\n0x3b1e54\n0x3b1e6c"]
    BB27["Block 27\n0x3b1e70\n0x3b1ea0"]
    BB28["Block 28\n0x3b1ea8\n0x3b1ea8"]
    BB29["Block 29\n0x3b1eac\n0x3b1ec8"]
    BB30["Block 30\n0x3b1ecc\n0x3b1eec"]
    BB31["Block 31\n0x3b287c\n0x3b2890"]
    BB32["Block 32\n0x3b2894\n0x3b2898"]
    BB33["Block 33\n0x3b289c\n0x3b28d0"]
    BB34["Block 34\n0x3b1ef0\n0x3b1f00"]
    BB35["Block 35\n0x3b1f08\n0x3b1f20"]
    BB36["Block 36\n0x3b1f24\n0x3b1f30"]
    BB37["Block 37\n0x3b1f30\n0x3b1f30"]
    BB38["Block 38\n0x3b1f34\n0x3b1f34"]
    BB39["Block 39\n0x3b1f38\n0x3b1f5c"]
    BB40["Block 40\n0x3b1f68\n0x3b1f90"]
    BB41["Block 41\n0x3b1fb4\n0x3b1fc0"]
    BB42["Block 42\n0x3b1fc0\n0x3b1fc0"]
    BB43["Block 43\n0x3b1fc0\n0x3b1fcc"]
    BB44["Block 44\n0x3b1fcc\n0x3b1fcc"]
    BB45["Block 45\n0x3b1fcc\n0x3b1fd8"]
    BB46["Block 46\n0x3b1fd8\n0x3b1fd8"]
    BB47["Block 47\n0x3b1fdc\n0x3b1fdc"]
    BB48["Block 48\n0x3b26c8\n0x3b26dc"]
    BB49["Block 49\n0x3b1fe0\n0x3b2004"]
    BB50["Block 50\n0x3b2010\n0x3b2050"]
    BB51["Block 51\n0x3b2054\n0x3b2058"]
    BB52["Block 52\n0x3b205c\n0x3b205c"]
    BB53["Block 53\n0x3b27dc\n0x3b282c"]
    BB54["Block 54\n0x3b2060\n0x3b2064"]
    BB55["Block 55\n0x3b2078\n0x3b2078"]
    BB56["Block 56\n0x3b2068\n0x3b2074"]
    BB57["Block 57\n0x3b207c\n0x3b2080"]
    BB58["Block 58\n0x3b2084\n0x3b2098"]
    BB59["Block 59\n0x3b209c\n0x3b20a4"]
    BB60["Block 60\n0x3b1f94\n0x3b1fb0"]
    BB61["Block 61\n0x3b20a8\n0x3b20c4"]
    BB62["Block 62\n0x3b20d0\n0x3b212c"]
    BB63["Block 63\n0x3b2130\n0x3b2134"]
    BB64["Block 64\n0x3b2138\n0x3b213c"]
    BB65["Block 65\n0x3b2140\n0x3b2174"]
    BB66["Block 66\n0x3b2204\n0x3b2218"]
    BB67["Block 67\n0x3b221c\n0x3b2238"]
    BB68["Block 68\n0x3b223c\n0x3b227c"]
    BB69["Block 69\n0x3b2280\n0x3b22a4"]
    BB70["Block 70\n0x3b22b4\n0x3b22b8"]
    BB71["Block 71\n0x3b22a8\n0x3b22b0"]
    BB72["Block 72\n0x3b22bc\n0x3b22c8"]
    BB73["Block 73\n0x3b271c\n0x3b2724"]
    BB74["Block 74\n0x3b2728\n0x3b274c"]
    BB75["Block 75\n0x3b277c\n0x3b2780"]
    BB76["Block 76\n0x3b2784\n0x3b27ac"]
    BB77["Block 77\n0x3b2750\n0x3b2778"]
    BB78["Block 78\n0x3b22cc\n0x3b22d4"]
    BB79["Block 79\n0x3b2344\n0x3b2380"]
    BB80["Block 80\n0x3b2178\n0x3b27d8"]
    BB81["Block 81\n0x3b1e48\n0x3b1e4c"]
    BB82["Block 82\n0x3b2464\n0x3b2464"]
    BB83["Block 83\n0x3b2468\n0x3b2468"]
    BB84["Block 84\n0x3b246c\n0x3b2474"]
    BB85["Block 85\n0x3b2428\n0x3b2434"]
    BB86["Block 86\n0x3b2438\n0x3b2440"]
    BB87["Block 87\n0x3b2440\n0x3b2440"]
    BB88["Block 88\n0x3b2440\n0x3b244c"]
    BB89["Block 89\n0x3b2478\n0x3b2498"]
    BB90["Block 90\n0x3b24b4\n0x3b24c0"]
    BB91["Block 91\n0x3b249c\n0x3b24ac"]
    BB92["Block 92\n0x3b24c0\n0x3b24c0"]
    BB93["Block 93\n0x3b24c4\n0x3b24cc"]
    BB94["Block 94\n0x3b24d0\n0x3b24d8"]
    BB95["Block 95\n0x3b24d8\n0x3b24d8"]
    BB96["Block 96\n0x3b24d8\n0x3b24e0"]
    BB97["Block 97\n0x3b24e4\n0x3b24e4"]
    BB98["Block 98\n0x3b260c\n0x3b2618"]
    BB99["Block 99\n0x3b262c\n0x3b264c"]
    BB100["Block 100\n0x3b24e8\n0x3b24f8"]
    BB101["Block 101\n0x3b24f8\n0x3b24f8"]
    BB102["Block 102\n0x3b24f8\n0x3b2500"]
    BB103["Block 103\n0x3b2500\n0x3b2500"]
    BB104["Block 104\n0x3b2500\n0x3b252c"]
    BB105["Block 105\n0x3b2400\n0x3b2414"]
    BB106["Block 106\n0x3b2414\n0x3b2414"]
    BB107["Block 107\n0x3b2414\n0x3b2420"]
    BB108["Block 108\n0x3b25a0\n0x3b25a4"]
    BB109["Block 109\n0x3b25ac\n0x3b25ac"]
    BB110["Block 110\n0x3b25b0\n0x3b25cc"]
    BB111["Block 111\n0x3b1dc8\n0x3b25d0"]
    BB112["Block 112\n0x3b1dcc\n0x3b1ddc"]
    BB113["Block 113\n0x3b28d4\n0x3b28f4"]
    BB114["Block 114\n0x3b1de0\n0x3b1de8"]
    BB115["Block 115\n0x3b22d8\n0x3b22e4"]
    BB116["Block 116\n0x3b22e4\n0x3b22e4"]
    BB117["Block 117\n0x3b1dec\n0x3b1df0"]
    BB118["Block 118\n0x3b22e8\n0x3b22f4"]
    BB119["Block 119\n0x3b2534\n0x3b2538"]
    BB120["Block 120\n0x3b253c\n0x3b253c"]
    BB121["Block 121\n0x3b25d4\n0x3b25e4"]
    BB122["Block 122\n0x3b25e8\n0x3b2608"]
    BB123["Block 123\n0x3b2540\n0x3b2558"]
    BB124["Block 124\n0x3b255c\n0x3b256c"]
    BB125["Block 125\n0x3b22f8\n0x3b2324"]
    BB126["Block 126\n0x3b2384\n0x3b27d8"]
    BB127["Block 127\n0x3b2328\n0x3b23e4"]
    BB128["Block 128\n0x3b2570\n0x3b2574"]
    BB129["Block 129\n0x3b2330\n0x3b2340"]
    BB130["Block 130\n0x3b2578\n0x3b257c"]
    BB131["Block 131\n0x3b26e0\n0x3b2708"]
    BB132["Block 132\n0x3b2664\n0x3b2684"]
    BB133["Block 133\n0x3b27b8\n0x3b27d8"]
    BB134["Block 134\n0x3b2580\n0x3b259c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB99
    BB7 -->|"switch case"| BB119
    BB7 -->|"switch case"| BB108
    BB7 -->|"switch case"| BB82
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB74
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB8 -->|"fallthrough"| BB132
    BB9 -->|"fallthrough"| BB76
    BB10 -->|"fallthrough"| BB68
    BB11 -->|"fallthrough"| BB35
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB81
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB133
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB133
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB133
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB81
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB133
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB62
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB121
    BB39 -->|"fallthrough"| BB37
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB60
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB122
    BB49 -->|"fallthrough"| BB46
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB133
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB58
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB36
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB66
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB80
    BB66 -->|"branch false"| BB79
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB133
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB78
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB133
    BB77 -->|"fallthrough"| BB133
    BB78 -->|"fallthrough"| BB4
    BB79 -->|"fallthrough"| BB80
    BB81 -->|"fallthrough"| BB23
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB121
    BB83 -->|"branch false"| BB100
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB89
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB100
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB97
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB133
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB4
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB5
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB112
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB121
    BB110 -->|"branch false"| BB109
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB132
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB4
    BB119 -->|"branch false"| BB124
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB123
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB133
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB128
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB127 -->|"fallthrough"| BB4
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB4
    BB130 -->|"branch false"| BB134
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB133
    BB134 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1d3c | 0x3b1d80 | 0 | 2 |
| 1 | 0x3b1d94 | 0x3b1d9c | 1 | 1 |
| 2 | 0x3b1d84 | 0x3b1d90 | 1 | 1 |
| 3 | 0x3b1da0 | 0x3b1dc4 | 2 | 1 |
| 4 | 0x3b23f0 | 0x3b23f8 | 7 | 1 |
| 5 | 0x3b23f8 | 0x3b23f8 | 2 | 2 |
| 6 | 0x3b261c | 0x3b2628 | 1 | 1 |
| 7 | 0x3b2454 | 0x3b2460 | 1 | 10 |
| 8 | 0x3b2658 | 0x3b2660 | 1 | 1 |
| 9 | 0x3b2650 | 0x3b2654 | 1 | 1 |
| 10 | 0x3b218c | 0x3b2190 | 1 | 1 |
| 11 | 0x3b1f04 | 0x3b1f04 | 1 | 1 |
| 12 | 0x3b1e30 | 0x3b1e44 | 1 | 2 |
| 13 | 0x3b1df4 | 0x3b1df8 | 1 | 2 |
| 14 | 0x3b1e04 | 0x3b1e04 | 2 | 2 |
| 15 | 0x3b1e08 | 0x3b1e24 | 1 | 2 |
| 16 | 0x3b1e28 | 0x3b1e2c | 1 | 1 |
| 17 | 0x3b2198 | 0x3b21a8 | 2 | 2 |
| 18 | 0x3b21ac | 0x3b21b4 | 1 | 2 |
| 19 | 0x3b2830 | 0x3b2870 | 2 | 1 |
| 20 | 0x3b21b8 | 0x3b21d4 | 1 | 2 |
| 21 | 0x3b28f8 | 0x3b2920 | 1 | 1 |
| 22 | 0x3b21d8 | 0x3b21fc | 1 | 1 |
| 23 | 0x3b21fc | 0x3b21fc | 2 | 2 |
| 24 | 0x3b1e50 | 0x3b1e50 | 1 | 2 |
| 25 | 0x3b2690 | 0x3b26c4 | 2 | 1 |
| 26 | 0x3b1e54 | 0x3b1e6c | 1 | 1 |
| 27 | 0x3b1e70 | 0x3b1ea0 | 2 | 2 |
| 28 | 0x3b1ea8 | 0x3b1ea8 | 3 | 2 |
| 29 | 0x3b1eac | 0x3b1ec8 | 1 | 1 |
| 30 | 0x3b1ecc | 0x3b1eec | 1 | 2 |
| 31 | 0x3b287c | 0x3b2890 | 1 | 2 |
| 32 | 0x3b2894 | 0x3b2898 | 1 | 1 |
| 33 | 0x3b289c | 0x3b28d0 | 2 | 1 |
| 34 | 0x3b1ef0 | 0x3b1f00 | 1 | 1 |
| 35 | 0x3b1f08 | 0x3b1f20 | 2 | 2 |
| 36 | 0x3b1f24 | 0x3b1f30 | 2 | 1 |
| 37 | 0x3b1f30 | 0x3b1f30 | 2 | 2 |
| 38 | 0x3b1f34 | 0x3b1f34 | 1 | 2 |
| 39 | 0x3b1f38 | 0x3b1f5c | 1 | 1 |
| 40 | 0x3b1f68 | 0x3b1f90 | 1 | 2 |
| 41 | 0x3b1fb4 | 0x3b1fc0 | 1 | 2 |
| 42 | 0x3b1fc0 | 0x3b1fc0 | 1 | 1 |
| 43 | 0x3b1fc0 | 0x3b1fcc | 2 | 2 |
| 44 | 0x3b1fcc | 0x3b1fcc | 1 | 1 |
| 45 | 0x3b1fcc | 0x3b1fd8 | 2 | 1 |
| 46 | 0x3b1fd8 | 0x3b1fd8 | 2 | 2 |
| 47 | 0x3b1fdc | 0x3b1fdc | 1 | 2 |
| 48 | 0x3b26c8 | 0x3b26dc | 1 | 1 |
| 49 | 0x3b1fe0 | 0x3b2004 | 1 | 1 |
| 50 | 0x3b2010 | 0x3b2050 | 1 | 2 |
| 51 | 0x3b2054 | 0x3b2058 | 1 | 2 |
| 52 | 0x3b205c | 0x3b205c | 1 | 2 |
| 53 | 0x3b27dc | 0x3b282c | 2 | 1 |
| 54 | 0x3b2060 | 0x3b2064 | 2 | 2 |
| 55 | 0x3b2078 | 0x3b2078 | 1 | 1 |
| 56 | 0x3b2068 | 0x3b2074 | 1 | 1 |
| 57 | 0x3b207c | 0x3b2080 | 2 | 1 |
| 58 | 0x3b2084 | 0x3b2098 | 2 | 2 |
| 59 | 0x3b209c | 0x3b20a4 | 1 | 1 |
| 60 | 0x3b1f94 | 0x3b1fb0 | 1 | 1 |
| 61 | 0x3b20a8 | 0x3b20c4 | 2 | 2 |
| 62 | 0x3b20d0 | 0x3b212c | 2 | 2 |
| 63 | 0x3b2130 | 0x3b2134 | 1 | 2 |
| 64 | 0x3b2138 | 0x3b213c | 1 | 1 |
| 65 | 0x3b2140 | 0x3b2174 | 2 | 1 |
| 66 | 0x3b2204 | 0x3b2218 | 1 | 2 |
| 67 | 0x3b221c | 0x3b2238 | 1 | 1 |
| 68 | 0x3b223c | 0x3b227c | 2 | 2 |
| 69 | 0x3b2280 | 0x3b22a4 | 1 | 2 |
| 70 | 0x3b22b4 | 0x3b22b8 | 1 | 1 |
| 71 | 0x3b22a8 | 0x3b22b0 | 1 | 1 |
| 72 | 0x3b22bc | 0x3b22c8 | 2 | 2 |
| 73 | 0x3b271c | 0x3b2724 | 1 | 1 |
| 74 | 0x3b2728 | 0x3b274c | 2 | 2 |
| 75 | 0x3b277c | 0x3b2780 | 1 | 1 |
| 76 | 0x3b2784 | 0x3b27ac | 2 | 1 |
| 77 | 0x3b2750 | 0x3b2778 | 1 | 1 |
| 78 | 0x3b22cc | 0x3b22d4 | 1 | 1 |
| 79 | 0x3b2344 | 0x3b2380 | 1 | 1 |
| 80 | 0x3b2178 | 0x3b27d8 | 2 | 0 |
| 81 | 0x3b1e48 | 0x3b1e4c | 2 | 1 |
| 82 | 0x3b2464 | 0x3b2464 | 1 | 2 |
| 83 | 0x3b2468 | 0x3b2468 | 1 | 2 |
| 84 | 0x3b246c | 0x3b2474 | 1 | 2 |
| 85 | 0x3b2428 | 0x3b2434 | 1 | 2 |
| 86 | 0x3b2438 | 0x3b2440 | 1 | 2 |
| 87 | 0x3b2440 | 0x3b2440 | 1 | 1 |
| 88 | 0x3b2440 | 0x3b244c | 2 | 2 |
| 89 | 0x3b2478 | 0x3b2498 | 3 | 2 |
| 90 | 0x3b24b4 | 0x3b24c0 | 1 | 1 |
| 91 | 0x3b249c | 0x3b24ac | 1 | 1 |
| 92 | 0x3b24c0 | 0x3b24c0 | 2 | 2 |
| 93 | 0x3b24c4 | 0x3b24cc | 1 | 2 |
| 94 | 0x3b24d0 | 0x3b24d8 | 1 | 2 |
| 95 | 0x3b24d8 | 0x3b24d8 | 1 | 1 |
| 96 | 0x3b24d8 | 0x3b24e0 | 2 | 1 |
| 97 | 0x3b24e4 | 0x3b24e4 | 3 | 2 |
| 98 | 0x3b260c | 0x3b2618 | 1 | 1 |
| 99 | 0x3b262c | 0x3b264c | 2 | 1 |
| 100 | 0x3b24e8 | 0x3b24f8 | 3 | 2 |
| 101 | 0x3b24f8 | 0x3b24f8 | 1 | 1 |
| 102 | 0x3b24f8 | 0x3b2500 | 2 | 2 |
| 103 | 0x3b2500 | 0x3b2500 | 1 | 1 |
| 104 | 0x3b2500 | 0x3b252c | 2 | 2 |
| 105 | 0x3b2400 | 0x3b2414 | 1 | 2 |
| 106 | 0x3b2414 | 0x3b2414 | 1 | 1 |
| 107 | 0x3b2414 | 0x3b2420 | 2 | 1 |
| 108 | 0x3b25a0 | 0x3b25a4 | 1 | 2 |
| 109 | 0x3b25ac | 0x3b25ac | 2 | 2 |
| 110 | 0x3b25b0 | 0x3b25cc | 1 | 2 |
| 111 | 0x3b1dc8 | 0x3b25d0 | 1 | 1 |
| 112 | 0x3b1dcc | 0x3b1ddc | 2 | 2 |
| 113 | 0x3b28d4 | 0x3b28f4 | 1 | 1 |
| 114 | 0x3b1de0 | 0x3b1de8 | 1 | 2 |
| 115 | 0x3b22d8 | 0x3b22e4 | 1 | 2 |
| 116 | 0x3b22e4 | 0x3b22e4 | 1 | 1 |
| 117 | 0x3b1dec | 0x3b1df0 | 1 | 1 |
| 118 | 0x3b22e8 | 0x3b22f4 | 3 | 1 |
| 119 | 0x3b2534 | 0x3b2538 | 1 | 2 |
| 120 | 0x3b253c | 0x3b253c | 1 | 2 |
| 121 | 0x3b25d4 | 0x3b25e4 | 4 | 1 |
| 122 | 0x3b25e8 | 0x3b2608 | 2 | 1 |
| 123 | 0x3b2540 | 0x3b2558 | 1 | 1 |
| 124 | 0x3b255c | 0x3b256c | 2 | 2 |
| 125 | 0x3b22f8 | 0x3b2324 | 1 | 2 |
| 126 | 0x3b2384 | 0x3b27d8 | 1 | 0 |
| 127 | 0x3b2328 | 0x3b23e4 | 1 | 1 |
| 128 | 0x3b2570 | 0x3b2574 | 1 | 2 |
| 129 | 0x3b2330 | 0x3b2340 | 1 | 1 |
| 130 | 0x3b2578 | 0x3b257c | 1 | 2 |
| 131 | 0x3b26e0 | 0x3b2708 | 1 | 1 |
| 132 | 0x3b2664 | 0x3b2684 | 3 | 1 |
| 133 | 0x3b27b8 | 0x3b27d8 | 11 | 0 |
| 134 | 0x3b2580 | 0x3b259c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 143 | **Edges:** 215

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1d3c\n0x3b1d83"]
    BB1["Block 1\n0x3b1d84\n0x3b1d93"]
    BB2["Block 2\n0x3b1d94\n0x3b1d9f"]
    BB3["Block 3\n0x3b1da0\n0x3b1dc7"]
    BB4["Block 4\n0x3b1dc8\n0x3b1dcb"]
    BB5["Block 5\n0x3b1dcc\n0x3b1ddf"]
    BB6["Block 6\n0x3b1de0\n0x3b1deb"]
    BB7["Block 7\n0x3b1dec\n0x3b1df3"]
    BB8["Block 8\n0x3b1df4\n0x3b1dfb"]
    BB9["Block 9\n0x3b1dfc\n0x3b1e03"]
    BB10["Block 10\n0x3b1e04\n0x3b1e07"]
    BB11["Block 11\n0x3b1e08\n0x3b1e27"]
    BB12["Block 12\n0x3b1e28\n0x3b1e2f"]
    BB13["Block 13\n0x3b1e30\n0x3b1e47"]
    BB14["Block 14\n0x3b1e48\n0x3b1e4f"]
    BB15["Block 15\n0x3b1e50\n0x3b1e53"]
    BB16["Block 16\n0x3b1e54\n0x3b1e6f"]
    BB17["Block 17\n0x3b1e70\n0x3b1ea3"]
    BB18["Block 18\n0x3b1ea4\n0x3b1eab"]
    BB19["Block 19\n0x3b1eac\n0x3b1ecb"]
    BB20["Block 20\n0x3b1ecc\n0x3b1eef"]
    BB21["Block 21\n0x3b1ef0\n0x3b1f03"]
    BB22["Block 22\n0x3b1f04\n0x3b1f07"]
    BB23["Block 23\n0x3b1f08\n0x3b1f23"]
    BB24["Block 24\n0x3b1f24\n0x3b1f33"]
    BB25["Block 25\n0x3b1f34\n0x3b1f37"]
    BB26["Block 26\n0x3b1f38\n0x3b1f5f"]
    BB27["Block 27\n0x3b1f60\n0x3b1f63"]
    BB28["Block 28\n0x3b1f64\n0x3b1f67"]
    BB29["Block 29\n0x3b1f68\n0x3b1f93"]
    BB30["Block 30\n0x3b1f94\n0x3b1fb3"]
    BB31["Block 31\n0x3b1fb4\n0x3b1fdb"]
    BB32["Block 32\n0x3b1fdc\n0x3b1fdf"]
    BB33["Block 33\n0x3b1fe0\n0x3b2007"]
    BB34["Block 34\n0x3b2008\n0x3b200b"]
    BB35["Block 35\n0x3b200c\n0x3b200f"]
    BB36["Block 36\n0x3b2010\n0x3b2053"]
    BB37["Block 37\n0x3b2054\n0x3b205b"]
    BB38["Block 38\n0x3b205c\n0x3b205f"]
    BB39["Block 39\n0x3b2060\n0x3b2067"]
    BB40["Block 40\n0x3b2068\n0x3b2077"]
    BB41["Block 41\n0x3b2078\n0x3b207b"]
    BB42["Block 42\n0x3b207c\n0x3b2083"]
    BB43["Block 43\n0x3b2084\n0x3b209b"]
    BB44["Block 44\n0x3b209c\n0x3b20a7"]
    BB45["Block 45\n0x3b20a8\n0x3b20c7"]
    BB46["Block 46\n0x3b20c8\n0x3b20cb"]
    BB47["Block 47\n0x3b20cc\n0x3b20cf"]
    BB48["Block 48\n0x3b20d0\n0x3b212f"]
    BB49["Block 49\n0x3b2130\n0x3b2137"]
    BB50["Block 50\n0x3b2138\n0x3b213f"]
    BB51["Block 51\n0x3b2140\n0x3b2177"]
    BB52["Block 52\n0x3b2178\n0x3b2187"]
    BB53["Block 53\n0x3b2188\n0x3b218b"]
    BB54["Block 54\n0x3b218c\n0x3b2193"]
    BB55["Block 55\n0x3b2194\n0x3b2197"]
    BB56["Block 56\n0x3b2198\n0x3b21ab"]
    BB57["Block 57\n0x3b21ac\n0x3b21b7"]
    BB58["Block 58\n0x3b21b8\n0x3b21d7"]
    BB59["Block 59\n0x3b21d8\n0x3b21ff"]
    BB60["Block 60\n0x3b2200\n0x3b2203"]
    BB61["Block 61\n0x3b2204\n0x3b221b"]
    BB62["Block 62\n0x3b221c\n0x3b2233"]
    BB63["Block 63\n0x3b2234\n0x3b223b"]
    BB64["Block 64\n0x3b223c\n0x3b227f"]
    BB65["Block 65\n0x3b2280\n0x3b22a7"]
    BB66["Block 66\n0x3b22a8\n0x3b22b3"]
    BB67["Block 67\n0x3b22b4\n0x3b22bb"]
    BB68["Block 68\n0x3b22bc\n0x3b22cb"]
    BB69["Block 69\n0x3b22cc\n0x3b22d7"]
    BB70["Block 70\n0x3b22d8\n0x3b22e7"]
    BB71["Block 71\n0x3b22e8\n0x3b22f7"]
    BB72["Block 72\n0x3b22f8\n0x3b2327"]
    BB73["Block 73\n0x3b2328\n0x3b232f"]
    BB74["Block 74\n0x3b2330\n0x3b2343"]
    BB75["Block 75\n0x3b2344\n0x3b2383"]
    BB76["Block 76\n0x3b2384\n0x3b23c7"]
    BB77["Block 77\n0x3b23c8\n0x3b23d3"]
    BB78["Block 78\n0x3b23d4\n0x3b23e7"]
    BB79["Block 79\n0x3b23e8\n0x3b23ef"]
    BB80["Block 80\n0x3b23f0\n0x3b23fb"]
    BB81["Block 81\n0x3b23fc\n0x3b23ff"]
    BB82["Block 82\n0x3b2400\n0x3b2423"]
    BB83["Block 83\n0x3b2424\n0x3b2427"]
    BB84["Block 84\n0x3b2428\n0x3b2437"]
    BB85["Block 85\n0x3b2438\n0x3b244f"]
    BB86["Block 86\n0x3b2450\n0x3b2453"]
    BB87["Block 87\n0x3b2454\n0x3b245f"]
    BB88["Block 88\n0x3b2460\n0x3b2463"]
    BB89["Block 89\n0x3b2464\n0x3b2467"]
    BB90["Block 90\n0x3b2468\n0x3b246b"]
    BB91["Block 91\n0x3b246c\n0x3b2477"]
    BB92["Block 92\n0x3b2478\n0x3b249b"]
    BB93["Block 93\n0x3b249c\n0x3b24af"]
    BB94["Block 94\n0x3b24b0\n0x3b24b3"]
    BB95["Block 95\n0x3b24b4\n0x3b24c3"]
    BB96["Block 96\n0x3b24c4\n0x3b24cf"]
    BB97["Block 97\n0x3b24d0\n0x3b24e3"]
    BB98["Block 98\n0x3b24e4\n0x3b24e7"]
    BB99["Block 99\n0x3b24e8\n0x3b252f"]
    BB100["Block 100\n0x3b2530\n0x3b2533"]
    BB101["Block 101\n0x3b2534\n0x3b253b"]
    BB102["Block 102\n0x3b253c\n0x3b253f"]
    BB103["Block 103\n0x3b2540\n0x3b255b"]
    BB104["Block 104\n0x3b255c\n0x3b256f"]
    BB105["Block 105\n0x3b2570\n0x3b2577"]
    BB106["Block 106\n0x3b2578\n0x3b257f"]
    BB107["Block 107\n0x3b2580\n0x3b259f"]
    BB108["Block 108\n0x3b25a0\n0x3b25a7"]
    BB109["Block 109\n0x3b25a8\n0x3b25ab"]
    BB110["Block 110\n0x3b25ac\n0x3b25af"]
    BB111["Block 111\n0x3b25b0\n0x3b25cf"]
    BB112["Block 112\n0x3b25d0\n0x3b25d3"]
    BB113["Block 113\n0x3b25d4\n0x3b25e7"]
    BB114["Block 114\n0x3b25e8\n0x3b260b"]
    BB115["Block 115\n0x3b260c\n0x3b261b"]
    BB116["Block 116\n0x3b261c\n0x3b262b"]
    BB117["Block 117\n0x3b262c\n0x3b264f"]
    BB118["Block 118\n0x3b2650\n0x3b2657"]
    BB119["Block 119\n0x3b2658\n0x3b2663"]
    BB120["Block 120\n0x3b2664\n0x3b2687"]
    BB121["Block 121\n0x3b2688\n0x3b268f"]
    BB122["Block 122\n0x3b2690\n0x3b26c7"]
    BB123["Block 123\n0x3b26c8\n0x3b26df"]
    BB124["Block 124\n0x3b26e0\n0x3b270b"]
    BB125["Block 125\n0x3b270c\n0x3b271b"]
    BB126["Block 126\n0x3b271c\n0x3b2727"]
    BB127["Block 127\n0x3b2728\n0x3b274f"]
    BB128["Block 128\n0x3b2750\n0x3b277b"]
    BB129["Block 129\n0x3b277c\n0x3b2783"]
    BB130["Block 130\n0x3b2784\n0x3b27af"]
    BB131["Block 131\n0x3b27b0\n0x3b27b7"]
    BB132["Block 132\n0x3b27b8\n0x3b27bb"]
    BB133["Block 133\n0x3b27bc\n0x3b27db"]
    BB134["Block 134\n0x3b27dc\n0x3b282f"]
    BB135["Block 135\n0x3b2830\n0x3b2873"]
    BB136["Block 136\n0x3b2874\n0x3b287b"]
    BB137["Block 137\n0x3b287c\n0x3b2893"]
    BB138["Block 138\n0x3b2894\n0x3b289b"]
    BB139["Block 139\n0x3b289c\n0x3b28d3"]
    BB140["Block 140\n0x3b28d4\n0x3b28f7"]
    BB141["Block 141\n0x3b28f8\n0x3b2923"]
    BB142["Block 142\n0x3b2924\n0x3b292f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB80
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB140
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB70
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB71
    BB8 -->|"CONDITIONAL JUMP"| BB55
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB122
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB56
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB122
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB137
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB47
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB113
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB45
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB123
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB134
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB134
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB24
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB61
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB136
    BB54 -->|"UNCONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB135
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB135
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB141
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB17
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB15
    BB61 -->|"CONDITIONAL JUMP"| BB75
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB136
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB125
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB126
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB80
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB80
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"UNCONDITIONAL JUMP"| BB80
    BB75 -->|"UNCONDITIONAL JUMP"| BB52
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB136
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB87
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB116
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB116
    BB84 -->|"CONDITIONAL JUMP"| BB92
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB99
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"COMPUTED JUMP"| BB101
    BB88 -->|"COMPUTED JUMP"| BB108
    BB88 -->|"COMPUTED JUMP"| BB89
    BB88 -->|"COMPUTED JUMP"| BB8
    BB88 -->|"COMPUTED JUMP"| BB13
    BB88 -->|"COMPUTED JUMP"| BB22
    BB88 -->|"COMPUTED JUMP"| BB54
    BB88 -->|"COMPUTED JUMP"| BB127
    BB88 -->|"COMPUTED JUMP"| BB118
    BB88 -->|"COMPUTED JUMP"| BB119
    BB89 -->|"CONDITIONAL JUMP"| BB113
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB84
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB115
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB82
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB79
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB113
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB72
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB74
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB124
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB80
    BB108 -->|"CONDITIONAL JUMP"| BB5
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB113
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB110
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB4
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB132
    BB115 -->|"UNCONDITIONAL JUMP"| BB117
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB121
    BB118 -->|"UNCONDITIONAL JUMP"| BB130
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB132
    BB122 -->|"UNCONDITIONAL JUMP"| BB132
    BB123 -->|"UNCONDITIONAL JUMP"| BB114
    BB124 -->|"UNCONDITIONAL JUMP"| BB120
    BB125 -->|"UNCONDITIONAL JUMP"| BB132
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB134 -->|"UNCONDITIONAL JUMP"| BB131
    BB135 -->|"UNCONDITIONAL JUMP"| BB142
    BB136 -->|"UNCONDITIONAL JUMP"| BB133
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"UNCONDITIONAL JUMP"| BB132
    BB140 -->|"UNCONDITIONAL JUMP"| BB120
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB132
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1d3c | 0x3b1d83 | 18 |
| 1 | 0x3b1d84 | 0x3b1d93 | 4 |
| 2 | 0x3b1d94 | 0x3b1d9f | 3 |
| 3 | 0x3b1da0 | 0x3b1dc7 | 10 |
| 4 | 0x3b1dc8 | 0x3b1dcb | 1 |
| 5 | 0x3b1dcc | 0x3b1ddf | 5 |
| 6 | 0x3b1de0 | 0x3b1deb | 3 |
| 7 | 0x3b1dec | 0x3b1df3 | 2 |
| 8 | 0x3b1df4 | 0x3b1dfb | 2 |
| 9 | 0x3b1dfc | 0x3b1e03 | 2 |
| 10 | 0x3b1e04 | 0x3b1e07 | 1 |
| 11 | 0x3b1e08 | 0x3b1e27 | 8 |
| 12 | 0x3b1e28 | 0x3b1e2f | 2 |
| 13 | 0x3b1e30 | 0x3b1e47 | 6 |
| 14 | 0x3b1e48 | 0x3b1e4f | 2 |
| 15 | 0x3b1e50 | 0x3b1e53 | 1 |
| 16 | 0x3b1e54 | 0x3b1e6f | 7 |
| 17 | 0x3b1e70 | 0x3b1ea3 | 13 |
| 18 | 0x3b1ea4 | 0x3b1eab | 2 |
| 19 | 0x3b1eac | 0x3b1ecb | 8 |
| 20 | 0x3b1ecc | 0x3b1eef | 9 |
| 21 | 0x3b1ef0 | 0x3b1f03 | 5 |
| 22 | 0x3b1f04 | 0x3b1f07 | 1 |
| 23 | 0x3b1f08 | 0x3b1f23 | 7 |
| 24 | 0x3b1f24 | 0x3b1f33 | 4 |
| 25 | 0x3b1f34 | 0x3b1f37 | 1 |
| 26 | 0x3b1f38 | 0x3b1f5f | 10 |
| 27 | 0x3b1f60 | 0x3b1f63 | 1 |
| 28 | 0x3b1f64 | 0x3b1f67 | 1 |
| 29 | 0x3b1f68 | 0x3b1f93 | 11 |
| 30 | 0x3b1f94 | 0x3b1fb3 | 8 |
| 31 | 0x3b1fb4 | 0x3b1fdb | 10 |
| 32 | 0x3b1fdc | 0x3b1fdf | 1 |
| 33 | 0x3b1fe0 | 0x3b2007 | 10 |
| 34 | 0x3b2008 | 0x3b200b | 1 |
| 35 | 0x3b200c | 0x3b200f | 1 |
| 36 | 0x3b2010 | 0x3b2053 | 17 |
| 37 | 0x3b2054 | 0x3b205b | 2 |
| 38 | 0x3b205c | 0x3b205f | 1 |
| 39 | 0x3b2060 | 0x3b2067 | 2 |
| 40 | 0x3b2068 | 0x3b2077 | 4 |
| 41 | 0x3b2078 | 0x3b207b | 1 |
| 42 | 0x3b207c | 0x3b2083 | 2 |
| 43 | 0x3b2084 | 0x3b209b | 6 |
| 44 | 0x3b209c | 0x3b20a7 | 3 |
| 45 | 0x3b20a8 | 0x3b20c7 | 8 |
| 46 | 0x3b20c8 | 0x3b20cb | 1 |
| 47 | 0x3b20cc | 0x3b20cf | 1 |
| 48 | 0x3b20d0 | 0x3b212f | 24 |
| 49 | 0x3b2130 | 0x3b2137 | 2 |
| 50 | 0x3b2138 | 0x3b213f | 2 |
| 51 | 0x3b2140 | 0x3b2177 | 14 |
| 52 | 0x3b2178 | 0x3b2187 | 4 |
| 53 | 0x3b2188 | 0x3b218b | 1 |
| 54 | 0x3b218c | 0x3b2193 | 2 |
| 55 | 0x3b2194 | 0x3b2197 | 1 |
| 56 | 0x3b2198 | 0x3b21ab | 5 |
| 57 | 0x3b21ac | 0x3b21b7 | 3 |
| 58 | 0x3b21b8 | 0x3b21d7 | 8 |
| 59 | 0x3b21d8 | 0x3b21ff | 10 |
| 60 | 0x3b2200 | 0x3b2203 | 1 |
| 61 | 0x3b2204 | 0x3b221b | 6 |
| 62 | 0x3b221c | 0x3b2233 | 6 |
| 63 | 0x3b2234 | 0x3b223b | 2 |
| 64 | 0x3b223c | 0x3b227f | 17 |
| 65 | 0x3b2280 | 0x3b22a7 | 10 |
| 66 | 0x3b22a8 | 0x3b22b3 | 3 |
| 67 | 0x3b22b4 | 0x3b22bb | 2 |
| 68 | 0x3b22bc | 0x3b22cb | 4 |
| 69 | 0x3b22cc | 0x3b22d7 | 3 |
| 70 | 0x3b22d8 | 0x3b22e7 | 4 |
| 71 | 0x3b22e8 | 0x3b22f7 | 4 |
| 72 | 0x3b22f8 | 0x3b2327 | 12 |
| 73 | 0x3b2328 | 0x3b232f | 2 |
| 74 | 0x3b2330 | 0x3b2343 | 5 |
| 75 | 0x3b2344 | 0x3b2383 | 16 |
| 76 | 0x3b2384 | 0x3b23c7 | 17 |
| 77 | 0x3b23c8 | 0x3b23d3 | 3 |
| 78 | 0x3b23d4 | 0x3b23e7 | 5 |
| 79 | 0x3b23e8 | 0x3b23ef | 2 |
| 80 | 0x3b23f0 | 0x3b23fb | 3 |
| 81 | 0x3b23fc | 0x3b23ff | 1 |
| 82 | 0x3b2400 | 0x3b2423 | 9 |
| 83 | 0x3b2424 | 0x3b2427 | 1 |
| 84 | 0x3b2428 | 0x3b2437 | 4 |
| 85 | 0x3b2438 | 0x3b244f | 6 |
| 86 | 0x3b2450 | 0x3b2453 | 1 |
| 87 | 0x3b2454 | 0x3b245f | 3 |
| 88 | 0x3b2460 | 0x3b2463 | 1 |
| 89 | 0x3b2464 | 0x3b2467 | 1 |
| 90 | 0x3b2468 | 0x3b246b | 1 |
| 91 | 0x3b246c | 0x3b2477 | 3 |
| 92 | 0x3b2478 | 0x3b249b | 9 |
| 93 | 0x3b249c | 0x3b24af | 5 |
| 94 | 0x3b24b0 | 0x3b24b3 | 1 |
| 95 | 0x3b24b4 | 0x3b24c3 | 4 |
| 96 | 0x3b24c4 | 0x3b24cf | 3 |
| 97 | 0x3b24d0 | 0x3b24e3 | 5 |
| 98 | 0x3b24e4 | 0x3b24e7 | 1 |
| 99 | 0x3b24e8 | 0x3b252f | 18 |
| 100 | 0x3b2530 | 0x3b2533 | 1 |
| 101 | 0x3b2534 | 0x3b253b | 2 |
| 102 | 0x3b253c | 0x3b253f | 1 |
| 103 | 0x3b2540 | 0x3b255b | 7 |
| 104 | 0x3b255c | 0x3b256f | 5 |
| 105 | 0x3b2570 | 0x3b2577 | 2 |
| 106 | 0x3b2578 | 0x3b257f | 2 |
| 107 | 0x3b2580 | 0x3b259f | 8 |
| 108 | 0x3b25a0 | 0x3b25a7 | 2 |
| 109 | 0x3b25a8 | 0x3b25ab | 1 |
| 110 | 0x3b25ac | 0x3b25af | 1 |
| 111 | 0x3b25b0 | 0x3b25cf | 8 |
| 112 | 0x3b25d0 | 0x3b25d3 | 1 |
| 113 | 0x3b25d4 | 0x3b25e7 | 5 |
| 114 | 0x3b25e8 | 0x3b260b | 9 |
| 115 | 0x3b260c | 0x3b261b | 4 |
| 116 | 0x3b261c | 0x3b262b | 4 |
| 117 | 0x3b262c | 0x3b264f | 9 |
| 118 | 0x3b2650 | 0x3b2657 | 2 |
| 119 | 0x3b2658 | 0x3b2663 | 3 |
| 120 | 0x3b2664 | 0x3b2687 | 9 |
| 121 | 0x3b2688 | 0x3b268f | 2 |
| 122 | 0x3b2690 | 0x3b26c7 | 14 |
| 123 | 0x3b26c8 | 0x3b26df | 6 |
| 124 | 0x3b26e0 | 0x3b270b | 11 |
| 125 | 0x3b270c | 0x3b271b | 4 |
| 126 | 0x3b271c | 0x3b2727 | 3 |
| 127 | 0x3b2728 | 0x3b274f | 10 |
| 128 | 0x3b2750 | 0x3b277b | 11 |
| 129 | 0x3b277c | 0x3b2783 | 2 |
| 130 | 0x3b2784 | 0x3b27af | 11 |
| 131 | 0x3b27b0 | 0x3b27b7 | 2 |
| 132 | 0x3b27b8 | 0x3b27bb | 1 |
| 133 | 0x3b27bc | 0x3b27db | 8 |
| 134 | 0x3b27dc | 0x3b282f | 21 |
| 135 | 0x3b2830 | 0x3b2873 | 17 |
| 136 | 0x3b2874 | 0x3b287b | 2 |
| 137 | 0x3b287c | 0x3b2893 | 6 |
| 138 | 0x3b2894 | 0x3b289b | 2 |
| 139 | 0x3b289c | 0x3b28d3 | 14 |
| 140 | 0x3b28d4 | 0x3b28f7 | 9 |
| 141 | 0x3b28f8 | 0x3b2923 | 11 |
| 142 | 0x3b2924 | 0x3b292f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 7 | 23 |
| 23 | 24 |
| 7 | 25 |
| 24 | 26 |
| 23 | 27 |
| 7 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |
| 7 | 35 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 57 | 58 |
| 58 | 59 |
| 40 | 60 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 66 |
| 66 | 67 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |
| 72 | 73 |
| 74 | 75 |
| 74 | 77 |
| 72 | 78 |
| 66 | 79 |
| 62 | 80 |
| 7 | 81 |
| 7 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 92 | 93 |
| 93 | 94 |
| 97 | 98 |
| 104 | 105 |
| 7 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 108 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 115 | 116 |
| 114 | 117 |
| 114 | 118 |
| 7 | 119 |
| 119 | 120 |
| 120 | 123 |
| 119 | 124 |
| 124 | 125 |
| 125 | 126 |
| 125 | 127 |
| 124 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 7 | 132 |
| 130 | 134 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 10 | 0..9 | 119, 108, 82, 13, 12, 11, 10, 74, 9, 8 | out_edges=10 |
| indirect_branch | 7 | 0x3b2460 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | r | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100010f6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326b60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000407, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d610, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0x1000055f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000597, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327b10, 8) |
| global_write | addr: (unique, 0x10000f1e, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005e7, 8) |
| call_arg | callee: (ram, 0x32ea50, 8) |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks["inflate_blocks"]
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_blocks
    inflate_trees_bits_callee["inflate_trees_bits"]
    inflate_blocks -->|"call"| inflate_trees_bits_callee
    inflate_trees_dynamic_callee["inflate_trees_dynamic"]
    inflate_blocks -->|"call"| inflate_trees_dynamic_callee
    None_callee[""]
    inflate_blocks --->|"indirect"| None_callee
    inflate_flush_callee["inflate_flush"]
    inflate_blocks -->|"call"| inflate_flush_callee
    None_callee[""]
    inflate_blocks --->|"indirect"| None_callee
    inflate_codes_new_callee["inflate_codes_new"]
    inflate_blocks -->|"call"| inflate_codes_new_callee
    inflate_codes_callee["inflate_codes"]
    inflate_blocks -->|"call"| inflate_codes_callee
    inflate_codes_free_callee["inflate_codes_free"]
    inflate_blocks -->|"call"| inflate_codes_free_callee
    inflate_trees_fixed_callee["inflate_trees_fixed"]
    inflate_blocks -->|"call"| inflate_trees_fixed_callee
    inflate_codes_new_callee["inflate_codes_new"]
    inflate_blocks -->|"call"| inflate_codes_new_callee
    inflate_flush_callee["inflate_flush"]
    inflate_blocks -->|"call"| inflate_flush_callee
    inflate_flush_callee["inflate_flush"]
    inflate_blocks -->|"call"| inflate_flush_callee
    memcpy_callee["memcpy"]
    inflate_blocks -->|"call"| memcpy_callee
    inflate_flush_callee["inflate_flush"]
    inflate_blocks -->|"call"| inflate_flush_callee
    inflate_flush_callee["inflate_flush"]
    inflate_blocks -->|"call"| inflate_flush_callee
    None_callee[""]
    inflate_blocks --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks` | `—` | `0x32f720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_trees_bits` | `—` | `0x326b60` | `0x3b1ee4` | No | Yes | inflate_trees_bits |
| `inflate_trees_dynamic` | `—` | `0x32d610` | `0x3b2114` | No | Yes | inflate_trees_dynamic |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b2128` | Yes | No |  |
| `inflate_flush` | `—` | `0x327b10` | `0x3b2178` | No | Yes | inflate_flush |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3b21cc` | Yes | No |  |
| `inflate_codes_new` | `—` | `0x32ea50` | `0x3b2214` | No | Yes | inflate_codes_new |
| `inflate_codes` | `—` | `0x32d160` | `0x3b2270` | No | Yes | inflate_codes |
| `inflate_codes_free` | `—` | `0x323d80` | `0x3b2288` | No | Yes | inflate_codes_free |
| `inflate_trees_fixed` | `—` | `0x32f1d0` | `0x3b230c` | No | Yes | inflate_trees_fixed |
| `inflate_codes_new` | `—` | `0x32ea50` | `0x3b231c` | No | Yes | inflate_codes_new |
| `inflate_flush` | `—` | `0x327b10` | `0x3b23bc` | No | Yes | inflate_flush |
| `inflate_flush` | `—` | `0x327b10` | `0x3b2488` | No | Yes | inflate_flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b2508` | No | Yes | memcpy |
| `inflate_flush` | `—` | `0x327b10` | `0x3b273c` | No | Yes | inflate_flush |
| `inflate_flush` | `—` | `0x327b10` | `0x3b27b8` | No | Yes | inflate_flush |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b27e8` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b2888` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c40` | — | — | DATA | No | Yes |
| `0x32f72c` | inflate_blocks | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa88` | — | — | INDIRECTION | No | Yes |
| `0x8974b0` | — | — | DATA | No | Yes |
