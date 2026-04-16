# Function: `deflate_fast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3af270` |
| **Signature** | `block_state deflate_fast(deflate_state * s, int flush)` |
| **Return Type** | `block_state` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 298 |
| **Body Range** | `0x3af270` .. `0x3af717` |

## Function Metadata

**Comment:**

deflate.c:1139
DWARF DIE: 195bd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3af270
 * Signature: block_state deflate_fast(deflate_state * s, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _tr_flush_block @ 0x31a930 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: longest_match @ 0x3b0080 | (global)
 * CALLEE: fill_window @ 0x3afd40 | (global)
 * TYPE: deflate_state * | deflate_state
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: byte | byte
 * TYPE: internal_state.conflict * | internal_state.conflict
 * TYPE: Bytef * | Bytef
 * TYPE: ulong | ulong
 * TYPE: typedef IPos uint | typedef IPos uint
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 */

/* deflate.c:1139
   DWARF DIE: 195bd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

block_state deflate_fast(deflate_state *s,int flush)

{
  uint uVar1;
  uInt uVar2;
  uInt uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  Bytef *pBVar7;
  ulong uVar8;
  internal_state_conflict *piVar9;
  uInt uVar10;
  IPos cur_match;
  z_streamp pzVar11;
  
                    /* Unresolved local var: IPos hash_head@[???]
                       Unresolved local var: int bflush@[???] */
  cur_match = 0;
LAB_003af5ec:
  do {
    if (s->lookahead < 0x106) {
      fill_window(s);
      uVar6 = s->lookahead;
      if ((flush == 0) && (uVar6 < 0x106)) {
        return need_more;
      }
      if (uVar6 == 0) {
        uVar8 = s->block_start;
        if ((long)uVar8 < 0) {
          pBVar7 = (charf *)0x0;
        }
        else {
          pBVar7 = s->window + (uVar8 & 0xffffffff);
        }
        _tr_flush_block(s,pBVar7,s->strstart - uVar8,(uint)(flush == 4));
        pzVar11 = s->strm;
        s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
        uVar1 = pzVar11->state->pending;
        uVar6 = pzVar11->avail_out;
        if (uVar1 <= pzVar11->avail_out) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          uVar8 = (ulong)uVar6;
          memcpy(pzVar11->next_out,pzVar11->state->pending_out,uVar8);
          pzVar11->next_out = pzVar11->next_out + uVar8;
          pzVar11->state->pending_out = pzVar11->state->pending_out + uVar8;
          pzVar11->total_out = pzVar11->total_out + uVar8;
          pzVar11->avail_out = pzVar11->avail_out - uVar6;
          pzVar11->state->pending = pzVar11->state->pending - uVar6;
          piVar9 = pzVar11->state;
          if (piVar9->pending == 0) {
            piVar9->pending_out = piVar9->pending_buf;
          }
        }
        if (s->strm->avail_out == 0) {
          return (uint)(flush == 4) << 1;
        }
        if (flush != 4) {
          return block_done;
        }
        return finish_done;
      }
      if (2 < uVar6) goto LAB_003af2b4;
    }
    else {
LAB_003af2b4:
      uVar6 = (s->ins_h << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[s->strstart + 2]) &
              s->hash_mask;
      s->ins_h = uVar6;
      cur_match = (IPos)s->head[uVar6];
      s->prev[s->w_mask & s->strstart] = s->head[uVar6];
      s->head[s->ins_h] = (Posf)s->strstart;
    }
    if (((cur_match == 0) || (s->w_size - 0x106 < s->strstart - cur_match)) || (s->strategy == 2)) {
      uVar6 = s->match_length;
      if (2 < uVar6) goto LAB_003af334;
LAB_003af580:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uch cc@[???] */
      bVar4 = s->window[s->strstart];
      s->d_buf[s->last_lit] = 0;
      uVar6 = s->last_lit;
      s->last_lit = uVar6 + 1;
      s->l_buf[uVar6] = bVar4;
      s->dyn_ltree[bVar4].fc.freq = s->dyn_ltree[bVar4].fc.freq + 1;
      uVar10 = s->strstart + 1;
      s->lookahead = s->lookahead - 1;
      s->strstart = uVar10;
      if (s->last_lit != s->lit_bufsize - 1) goto LAB_003af5ec;
    }
    else {
      uVar6 = longest_match(s,cur_match);
      s->match_length = uVar6;
      if (uVar6 < 3) goto LAB_003af580;
LAB_003af334:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uch len@[???]
                       Unresolved local var: ush dist@[???] */
      iVar5 = s->strstart - s->match_start;
      bVar4 = ""[uVar6 + 0xfd & 0xff];
      s->d_buf[s->last_lit] = (ushf)iVar5;
      uVar1 = s->last_lit;
      s->last_lit = uVar1 + 1;
      s->l_buf[uVar1] = (uchf)(uVar6 + 0xfd);
      uVar1 = iVar5 - 1;
      uVar6 = uVar1 & 0xffff;
      s->dyn_ltree[((ulong)bVar4 | 0x100) + 1].fc.freq =
           s->dyn_ltree[((ulong)bVar4 | 0x100) + 1].fc.freq + 1;
      if (0xff < uVar6) {
        uVar6 = (uVar1 >> 7 & 0x1ff) + 0x100;
      }
      s->dyn_dtree[""[uVar6]].fc.freq = s->dyn_dtree[""[uVar6]].fc.freq + 1;
      uVar2 = s->lit_bufsize;
      uVar6 = s->match_length;
      uVar3 = s->last_lit;
      uVar1 = s->lookahead - uVar6;
      s->lookahead = uVar1;
      if ((uVar1 < 3) || (s->max_lazy_match < uVar6)) {
        s->match_length = 0;
        uVar10 = s->strstart + uVar6;
        s->strstart = uVar10;
        uVar6 = (uint)s->window[uVar10];
        s->ins_h = uVar6;
        s->ins_h = (uVar6 << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[uVar10 + 1]) &
                   s->hash_mask;
      }
      else {
        s->match_length = uVar6 - 1;
        do {
          uVar10 = s->strstart;
          uVar6 = uVar10 + 1;
          s->strstart = uVar6;
          uVar1 = (s->ins_h << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[uVar10 + 3]) &
                  s->hash_mask;
          s->ins_h = uVar1;
          cur_match = (IPos)s->head[uVar1];
          s->prev[s->w_mask & uVar6] = s->head[uVar1];
          s->head[s->ins_h] = (Posf)s->strstart;
          uVar10 = s->match_length - 1;
          s->match_length = uVar10;
        } while (uVar10 != 0);
        uVar10 = s->strstart + 1;
        s->strstart = uVar10;
      }
      if (uVar3 != uVar2 - 1) goto LAB_003af5ec;
    }
    uVar8 = s->block_start;
    if ((long)uVar8 < 0) {
      pBVar7 = (charf *)0x0;
    }
    else {
      pBVar7 = s->window + (uVar8 & 0xffffffff);
    }
    _tr_flush_block(s,pBVar7,uVar10 - uVar8,0);
    pzVar11 = s->strm;
    s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
    uVar1 = pzVar11->state->pending;
    uVar6 = pzVar11->avail_out;
    if (uVar1 <= pzVar11->avail_out) {
      uVar6 = uVar1;
    }
    if (uVar6 != 0) {
      uVar8 = (ulong)uVar6;
      memcpy(pzVar11->next_out,pzVar11->state->pending_out,uVar8);
      pzVar11->next_out = pzVar11->next_out + uVar8;
      pzVar11->state->pending_out = pzVar11->state->pending_out + uVar8;
      pzVar11->total_out = pzVar11->total_out + uVar8;
      pzVar11->avail_out = pzVar11->avail_out - uVar6;
      pzVar11->state->pending = pzVar11->state->pending - uVar6;
      piVar9 = pzVar11->state;
      if (piVar9->pending == 0) {
        piVar9->pending_out = piVar9->pending_buf;
      }
    }
    if (s->strm->avail_out == 0) {
      return need_more;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3af2a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3af2a4` | **BRANCH** | `` | `(ram, 0x3af5ec, 1)` | Unconditional jump to target address |
| 2 | `0x3af2a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3af2a8` | **CBRANCH** | `` | `(ram, 0x3af618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3af2ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x3af2b0` | **CBRANCH** | `` | `(ram, 0x3af300, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3af2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3af2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3af2b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3af2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3af2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3af2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3af2c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 13 | `0x3af2c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3af2c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3af2c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3af2c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x3af2c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x3af2c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3af2c8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3af2cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 21 | `0x3af2cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3af2cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 23 | `0x3af2d0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 24 | `0x3af2d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3af2d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x3af2d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x3af2d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3af2d4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3af2d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 30 | `0x3af2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3af2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3af2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 33 | `0x3af2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3af2e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3af2e4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3af2e4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3af2e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3af2e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 39 | `0x3af2ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3af2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 41 | `0x3af2ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3af2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3af2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3af2f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3af2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3af2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x3af2f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3af2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3af2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 50 | `0x3af2fc` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3af2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3af300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x3af300` | **CBRANCH** | `` | `(ram, 0x3af328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3af300` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3af304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x3af304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3af308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x3af308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3af30c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 60 | `0x3af310` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 61 | `0x3af318` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 62 | `0x3af318` | **CBRANCH** | `` | `(ram, 0x3af328, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3af31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3af31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3af320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 66 | `0x3af324` | **CBRANCH** | `` | `(ram, 0x3af568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3af328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3af328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3af32c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x3af330` | **CBRANCH** | `` | `(ram, 0x3af580, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3af334` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x3af334` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 73 | `0x3af334` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3af334` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3af334` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3af338` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x3af338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3af33c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3af33c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3af33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3af340` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xfd, 4)` | Integer addition |
| 82 | `0x3af344` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 83 | `0x3af348` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 84 | `0x3af34c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3af34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3af34c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x3af34c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3af34c` | **COPY** | `(unique, 0x100000e5, 8)` | `(const, 0x81994c, 8)` | Direct copy/assignment of a value |
| 89 | `0x3af350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 90 | `0x3af350` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3af350` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3af354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3af354` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3af354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3af358` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3af358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3af35c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (const, 0x100, 8)` | Bitwise OR |
| 98 | `0x3af364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x3af368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 100 | `0x3af368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3af36c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3af36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 103 | `0x3af36c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3af370` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8)` | Load value from memory address |
| 105 | `0x3af370` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3af370` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x3af370` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100004c7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3af370` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3af370` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x3af374` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 111 | `0x3af378` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 112 | `0x3af378` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000056, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3af380` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 114 | `0x3af384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 115 | `0x3af384` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3af384` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x3af384` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000205, 8), (unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3af384` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3af384` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x3af388` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 121 | `0x3af388` | **CBRANCH** | `` | `(ram, 0x3af394, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3af38c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x3af38c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 124 | `0x3af390` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x100, 4)` | Integer addition |
| 125 | `0x3af394` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3af394` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x3af394` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3af394` | **COPY** | `(unique, 0x100000dd, 8)` | `(const, 0x81974c, 8)` | Direct copy/assignment of a value |
| 129 | `0x3af394` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x3af394` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x3af39c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8)` | Load value from memory address |
| 132 | `0x3af39c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3af39c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3af39c` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3af39c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x3af3a0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 137 | `0x3af3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 138 | `0x3af3a4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3af3a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000255, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3af3a4` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3af3a4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x3af3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x3af3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3af3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3af3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3af3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x3af3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3af3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x3af3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3af3b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x3af3bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 152 | `0x3af3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 153 | `0x3af3c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 154 | `0x3af3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 155 | `0x3af3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3af3d0` | **CBRANCH** | `` | `(ram, 0x3af470, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3af3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x3af3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3af3dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 160 | `0x3af3dc` | **CBRANCH** | `` | `(ram, 0x3af470, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3af3e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 162 | `0x3af3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 163 | `0x3af3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3af3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x3af3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3af3ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x3af3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3af3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x3af3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3af3f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x3af3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 172 | `0x3af3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 173 | `0x3af3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3af400` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3af400` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3af400` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x3af404` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 178 | `0x3af404` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 179 | `0x3af404` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3af404` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3af408` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 182 | `0x3af408` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3af408` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 184 | `0x3af40c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 185 | `0x3af40c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3af410` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 187 | `0x3af410` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 188 | `0x3af410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3af410` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3af414` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 191 | `0x3af418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x3af418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3af41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 194 | `0x3af41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3af420` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x3af420` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 197 | `0x3af420` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3af420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3af424` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Bitwise AND |
| 200 | `0x3af428` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x3af428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 202 | `0x3af428` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3af42c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x3af42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3af430` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3af430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3af434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x3af434` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x3af434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3af438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 211 | `0x3af438` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3af438` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3af43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x3af43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3af440` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 216 | `0x3af444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 217 | `0x3af444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3af448` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x3af448` | **CBRANCH** | `` | `(ram, 0x3af3e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3af44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x3af44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3af450` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x3af454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 224 | `0x3af454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3af45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x3af45c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100004c1, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3af45c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100004bd, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3af45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3af460` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 230 | `0x3af460` | **CBRANCH** | `` | `(ram, 0x3af4b0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3af460` | **CAST** | `(unique, 0x100006e9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 232 | `0x3af464` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x3af464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3af468` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 235 | `0x3af468` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3af46c` | **BRANCH** | `` | `(ram, 0x3af4b4, 1)` | Unconditional jump to target address |
| 237 | `0x3af470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x3af470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3af474` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x3af474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3af478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x3af478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3af47c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 244 | `0x3af480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 245 | `0x3af480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3af484` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x3af484` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3af484` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 249 | `0x3af488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x3af48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 251 | `0x3af48c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x3af48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3af490` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3af490` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3af490` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x3af494` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 257 | `0x3af494` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 258 | `0x3af494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3af494` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3af498` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 261 | `0x3af498` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x3af498` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 263 | `0x3af49c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4058, 4)` | Bitwise exclusive OR |
| 264 | `0x3af49c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x3af4a0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 266 | `0x3af4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 267 | `0x3af4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3af4a8` | **CBRANCH** | `` | `(ram, 0x3af5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3af4a8` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3af4a8` | **MULTIEQUAL** | `(unique, 0x100004c1, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3af4b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x3af4b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x3af4b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3af4b8` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 275 | `0x3af4c4` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 276 | `0x3af4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x3af4c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x3af4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3af4cc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 280 | `0x3af4cc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3af4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 282 | `0x3af4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3af4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x3af4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3af4d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x3af4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3af4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x3af4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3af4e4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 290 | `0x3af4e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3af4e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006a9, 4), (unique, 0x100006ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3af4e4` | **COPY** | `(unique, 0x100006a9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 293 | `0x3af4e4` | **COPY** | `(unique, 0x100006ad, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 294 | `0x3af4e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x3af4e8` | **CBRANCH** | `` | `(ram, 0x3af558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3af4ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x3af4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3af4f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x3af4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3af4f4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3af4fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 302 | `0x3af500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x3af500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3af504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x3af504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3af508` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x3af50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 308 | `0x3af50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3af510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x3af510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3af514` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3af518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 313 | `0x3af518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3af51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x3af51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3af520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x3af520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3af524` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x3af524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3af528` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 321 | `0x3af52c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 322 | `0x3af530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 323 | `0x3af530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3af534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 325 | `0x3af534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3af538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x3af538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3af53c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 329 | `0x3af540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 330 | `0x3af540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3af544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3af544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3af548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x3af548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3af54c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x3af54c` | **CBRANCH** | `` | `(ram, 0x3af558, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3af550` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x3af550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3af554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 340 | `0x3af554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3af558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 342 | `0x3af558` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3af55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x3af55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3af560` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 346 | `0x3af560` | **CBRANCH** | `` | `(ram, 0x3af5ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x3af570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b0080, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 348 | `0x3af574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 349 | `0x3af574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3af578` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 351 | `0x3af57c` | **CBRANCH** | `` | `(ram, 0x3af334, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3af580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x3af580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3af584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x3af584` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x3af584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3af588` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x3af588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3af58c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x3af58c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x3af58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3af590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3af590` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 364 | `0x3af590` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x3af590` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3af594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 367 | `0x3af594` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3af598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x3af598` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x3af598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3af59c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x3af59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3af5a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x3af5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 375 | `0x3af5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3af5ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3af5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 378 | `0x3af5b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8)` | Load value from memory address |
| 379 | `0x3af5b0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3af5b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3af5b0` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3af5b0` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x3af5b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 384 | `0x3af5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e1, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 385 | `0x3af5b8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3af5b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3af5b8` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3af5b8` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x3af5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x3af5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3af5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x3af5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3af5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x3af5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3af5c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x3af5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3af5cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 398 | `0x3af5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 399 | `0x3af5d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 400 | `0x3af5d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 401 | `0x3af5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 402 | `0x3af5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3af5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 404 | `0x3af5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3af5e8` | **CBRANCH** | `` | `(ram, 0x3af45c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x3af5ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x3af5ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x100004c1, 4), (register, 0x40a8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3af5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3af5f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Unsigned integer less-than (<) |
| 410 | `0x3af5f4` | **CBRANCH** | `` | `(ram, 0x3af2b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x3af5fc` | **CALL** | `` | `(ram, 0x3afd40, 8), (register, 0x4000, 8)` | Direct function call |
| 412 | `0x3af600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x3af600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3af604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 415 | `0x3af604` | **CBRANCH** | `` | `(ram, 0x3af2a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 416 | `0x3af608` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Unsigned integer less-than (<) |
| 417 | `0x3af60c` | **CBRANCH** | `` | `(ram, 0x3af2a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3af618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x3af618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3af61c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 421 | `0x3af61c` | **CBRANCH** | `` | `(ram, 0x3af62c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3af61c` | **CAST** | `(unique, 0x100006b1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 423 | `0x3af620` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x3af620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3af624` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 426 | `0x3af624` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3af628` | **BRANCH** | `` | `(ram, 0x3af630, 1)` | Unconditional jump to target address |
| 428 | `0x3af62c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 429 | `0x3af630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x3af630` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x3af630` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3af630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3af634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 434 | `0x3af640` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 435 | `0x3af644` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 436 | `0x3af644` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x3af648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x3af648` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3af648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3af64c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 441 | `0x3af64c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x3af650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 443 | `0x3af650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3af654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x3af654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3af658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x3af658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3af65c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x3af65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3af664` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 451 | `0x3af664` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 452 | `0x3af664` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006a1, 4), (unique, 0x100006a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3af664` | **COPY** | `(unique, 0x100006a1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 454 | `0x3af664` | **COPY** | `(unique, 0x100006a5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 455 | `0x3af668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x3af668` | **CBRANCH** | `` | `(ram, 0x3af6d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 457 | `0x3af66c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x3af66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3af670` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x3af670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3af674` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 462 | `0x3af67c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 463 | `0x3af680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x3af680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3af684` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x3af684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3af688` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3af68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 469 | `0x3af68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3af690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x3af690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3af694` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x3af698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 474 | `0x3af698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3af69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x3af69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3af6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x3af6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3af6a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x3af6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x3af6a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 482 | `0x3af6ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 483 | `0x3af6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 484 | `0x3af6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x3af6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 486 | `0x3af6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3af6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x3af6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3af6bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 490 | `0x3af6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 491 | `0x3af6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3af6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x3af6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3af6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 495 | `0x3af6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x3af6cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 497 | `0x3af6cc` | **CBRANCH** | `` | `(ram, 0x3af6d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 498 | `0x3af6d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x3af6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3af6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 501 | `0x3af6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x3af6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 503 | `0x3af6d8` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3af6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x3af6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x3af6e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 507 | `0x3af6e0` | **CBRANCH** | `` | `(ram, 0x3af6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 508 | `0x3af6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 509 | `0x3af6ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x3af6f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 511 | `0x3af6fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 512 | `0x3af6fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 513 | `0x3af714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 514 | `0x3af714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 515 | `0x3af714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 516 | `0x3af714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 517 | `0x3af714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 518 | `0x3af714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 519 | `0x3af714` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 520 | `0x3af714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 521 | `0x3af714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 522 | `0x3af714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 66 | 2596 | 2530 |
| flush | (register, 0x4008, 4) | ? | — | 70 | 1055 | 985 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 509 | 516 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 935 | 2681 | 1746 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 300 | 316 | 16 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 607 | 2683 | 2076 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 331 | 359 | 28 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 414 | 437 | 23 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 401 | 412 | 11 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 285 | 1439 | 1154 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 369 | 2172 | 1803 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 470 | 522 | 52 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 333 | 2172 | 1839 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 174 | 181 | 7 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 952 | 1314 | 362 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 624 | 1316 | 692 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 68 | 122 | 54 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 249 | 2148 | 1899 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 404 | 716 | 312 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 788 | 795 | 7 |
| uVar6 | (unique, 0x10000056, 4) | ? | — | 334 | 2172 | 1838 |
| uVar6 | (unique, 0x100006a1, 4) | ? | — | 1314 | 2680 | 1366 |
| uVar6 | (unique, 0x100006a5, 4) | ? | — | 1314 | 2681 | 1367 |
| uVar6 | (unique, 0x100006a9, 4) | ? | — | 1316 | 2682 | 1366 |
| uVar6 | (unique, 0x100006ad, 4) | ? | — | 1316 | 2683 | 1367 |
| uVar6 | (register, 0x4000, 4) | ? | — | 279 | 2148 | 1869 |
| uVar6 | (register, 0x4000, 4) | ? | — | 870 | 2148 | 1278 |
| uVar6 | (register, 0x4050, 4) | ? | — | 736 | 1961 | 1225 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 410 | 420 | 10 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 291 | 292 | 1 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 778 | 2575 | 1797 |
| piVar9 | (register, 0x4040, 8) | ? | — | 1014 | 2651 | 1637 |
| piVar9 | (register, 0x4040, 8) | ? | — | 686 | 2627 | 1941 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 856 | 2213 | 1357 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 559 | 2597 | 2038 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 716 | 2597 | 1881 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 460 | 477 | 17 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 547 | 551 | 4 |
| uVar10 | (unique, 0x100004bd, 4) | ? | — | 2213 | 2597 | 384 |
| uVar10 | (register, 0x4048, 4) | ? | — | 587 | 2213 | 1626 |
| pBVar7 | (unique, 0x22800, 8) | ? | — | 899 | 1730 | 831 |
| pBVar7 | (unique, 0x22800, 8) | ? | — | 582 | 1733 | 1151 |
| pBVar7 | (register, 0x4008, 8) | ? | — | 921 | 1730 | 809 |
| pBVar7 | (register, 0x4008, 8) | ? | — | 1063 | 1730 | 667 |
| pBVar7 | (register, 0x4008, 8) | ? | — | 593 | 1733 | 1140 |
| pBVar7 | (register, 0x4008, 8) | ? | — | 704 | 1733 | 1029 |
| uVar8 | (register, 0x4040, 8) | ? | — | 885 | 2684 | 1799 |
| uVar8 | (register, 0x4040, 8) | ? | — | 568 | 2691 | 2123 |
| uVar8 | (register, 0x40a8, 8) | ? | — | 958 | 996 | 38 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 630 | 668 | 38 |
| cur_match | (unique, 0x100004c1, 4) | ? | — | 2121 | 2598 | 477 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2121 | 2122 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2120 | 2121 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2121 | 2123 | 2 |
| cur_match | (register, 0x40a8, 4) | ? | — | 209 | 2598 | 2389 |
| cur_match | (register, 0x40a8, 4) | ? | — | 186 | 2122 | 1936 |
| cur_match | (register, 0x40a8, 4) | ? | — | 521 | 2598 | 2077 |
| pzVar11 | (register, 0x40b0, 8) | ? | — | 926 | 2648 | 1722 |
| pzVar11 | (register, 0x40c8, 8) | ? | — | 598 | 2624 | 2026 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| flush | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x3b200, 4) | 0x3af664 | INT_NOTEQUAL@0x3af668, INT_ZEXT@0x3af674, INT_SUB@0x3af6ac, INT_SUB@0x3af6bc |
| uVar6 | (unique, 0x3b200, 4) | 0x3af4e4 | INT_NOTEQUAL@0x3af4e8, INT_ZEXT@0x3af4f4, INT_SUB@0x3af52c, INT_SUB@0x3af53c |
| uVar6 | (unique, 0x10000056, 4) | 0x3af394 | INT_ZEXT@0x3af378 |
| uVar6 | (register, 0x4000, 4) | 0x3af334 | INT_ADD@0x3af340 |
| uVar10 | (unique, 0x100004bd, 4) | 0x3af4a8 | MULTIEQUAL@0x3af45c |
| uVar10 | (register, 0x4048, 4) | 0x3af45c | INT_ZEXT@0x3af4b4 |
| pBVar7 | (register, 0x4008, 8) | 0x3af630 | CALL@0x3af644 |
| pBVar7 | (register, 0x4008, 8) | 0x3af4b4 | CALL@0x3af4c4 |
| cur_match | (unique, 0x100004c1, 4) | 0x3af4a8 | MULTIEQUAL@0x3af5ec, MULTIEQUAL@0x3af45c |
| cur_match | (register, 0x40a8, 4) | 0x3af5ec | MULTIEQUAL@0x3af300 |
| cur_match | (register, 0x40a8, 4) | 0x3af45c | MULTIEQUAL@0x3af5ec |
| cur_match | (register, 0x40a8, 4) | 0x3af300 | MULTIEQUAL@0x3af5ec, INT_EQUAL@0x3af300, INT_SUB@0x3af30c, CALL@0x3af570, MULTIEQUAL@0x... |

### SSA Def-Use Graph

Nodes: 59 | Edges: 289

## Decompiler AST

Nodes: 1093 | Edges: 1092

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3af270 | — |
| block_1 | BlockNode | B1 | 0x3af5ec | — |
| block_2 | BlockNode | B2 | 0x3af5f8 | — |
| block_3 | BlockNode | B3 | 0x3af608 | — |
| block_4 | BlockNode | B4 | 0x3af610 | — |
| block_5 | BlockNode | B5 | 0x3af2a8 | — |
| block_6 | BlockNode | B6 | 0x3af618 | — |
| block_7 | BlockNode | B7 | 0x3af62c | — |
| block_8 | BlockNode | B8 | 0x3af620 | — |
| block_9 | BlockNode | B9 | 0x3af630 | — |
| block_10 | BlockNode | B10 | 0x3af664 | — |
| block_11 | BlockNode | B11 | 0x3af664 | — |
| block_12 | BlockNode | B12 | 0x3af66c | — |
| block_13 | BlockNode | B13 | 0x3af6d0 | — |
| block_14 | BlockNode | B14 | 0x3af6d8 | — |
| block_15 | BlockNode | B15 | 0x3af6e4 | — |
| block_16 | BlockNode | B16 | 0x3af700 | — |
| block_17 | BlockNode | B17 | 0x3af6ec | — |
| block_18 | BlockNode | B18 | 0x3af6f4 | — |
| block_19 | BlockNode | B19 | 0x3af2ac | — |
| block_20 | BlockNode | B20 | 0x3af2b4 | — |
| block_21 | BlockNode | B21 | 0x3af300 | — |
| block_22 | BlockNode | B22 | 0x3af304 | — |
| block_23 | BlockNode | B23 | 0x3af31c | — |
| block_24 | BlockNode | B24 | 0x3af328 | — |
| block_25 | BlockNode | B25 | 0x3af568 | — |
| block_26 | BlockNode | B26 | 0x3af334 | — |
| block_27 | BlockNode | B27 | 0x3af38c | — |
| block_28 | BlockNode | B28 | 0x3af394 | — |
| block_29 | BlockNode | B29 | 0x3af3d4 | — |
| block_30 | BlockNode | B30 | 0x3af470 | — |
| block_31 | BlockNode | B31 | 0x3af3e0 | — |
| block_32 | BlockNode | B32 | 0x3af3e8 | — |
| block_33 | BlockNode | B33 | 0x3af44c | — |
| block_34 | BlockNode | B34 | 0x3af4a8 | — |
| block_35 | BlockNode | B35 | 0x3af580 | — |
| block_36 | BlockNode | B36 | 0x3af45c | — |
| block_37 | BlockNode | B37 | 0x3af4b0 | — |
| block_38 | BlockNode | B38 | 0x3af464 | — |
| block_39 | BlockNode | B39 | 0x3af4b4 | — |
| block_40 | BlockNode | B40 | 0x3af4e4 | — |
| block_41 | BlockNode | B41 | 0x3af4e4 | — |
| block_42 | BlockNode | B42 | 0x3af4ec | — |
| block_43 | BlockNode | B43 | 0x3af550 | — |
| block_44 | BlockNode | B44 | 0x3af558 | — |
| block_45 | BlockNode | B45 | 0x3af610 | — |
| stmt_0 | StmtNode | assignment | 0x3af2a0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3af2a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3af5ec, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3af2a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3af2a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3af618, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3af2ac | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3af2b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3af300, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3af2b4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3af2b4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3af2b8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3af2b8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3af2bc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3af2bc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3af2c0 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3af2c4 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3af2c4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3af2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3af2c8 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3af2c8 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3af2c8 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3af2c8 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3af2cc | 20 |
| expr_41 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3af2cc | 21 |
| expr_43 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3af2cc | 22 |
| expr_45 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3af2d0 | 23 |
| expr_47 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3af2d0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3af2d4 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3af2d4 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3af2d4 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3af2d4 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3af2d8 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 4) (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3af2dc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3af2dc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3af2e0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3af2e0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3af2e4 | 34 |
| expr_69 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3af2e4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3af2e4 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a900, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x3af2e4 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3af2e8 | 38 |
| expr_77 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3af2ec | 39 |
| expr_79 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3af2ec | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x3af2ec | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3af2f0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3af2f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3af2f4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3af2f4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3af2f8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3af2f8 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3af2f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3af2fc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x3af2fc | 50 |
| expr_101 | ExprNode | (unique, 0x74c00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3af2fc | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | assignment | 0x3af300 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3af300 | 53 |
| expr_107 | ExprNode | None (ram, 0x3af328, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3af300 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_110 | StmtNode | load | 0x3af304 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3af304 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3af308 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3af308 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3af30c | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3af310 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3af318 | 61 |
| expr_123 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3af318 | 62 |
| expr_125 | ExprNode | None (ram, 0x3af328, 1), (unique, 0x1d00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3af31c | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3af31c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3af320 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3af324 | 66 |
| expr_133 | ExprNode | None (ram, 0x3af568, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3af328 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3af328 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3af32c | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3af330 | 70 |
| expr_141 | ExprNode | None (ram, 0x3af580, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3af334 | 71 |
| expr_143 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3af334 | 72 |
| expr_145 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3af334 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3af334 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3af334 | 75 |
| expr_151 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3af338 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3af338 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3af33c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3af33c | 79 |
| expr_159 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3af33c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3af340 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xfd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3af344 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3af348 | 83 |
| expr_167 | ExprNode | (unique, 0x79a00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3af34c | 84 |
| expr_169 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3af34c | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | load | 0x3af34c | 86 |
| expr_173 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3af34c | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (unique, 0x4a300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3af34c | 88 |
| expr_177 | ExprNode | (unique, 0x100000e5, 8) (const, 0x81994c, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3af350 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x3af350 | 90 |
| expr_181 | ExprNode | (unique, 0x74c00, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3af350 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_184 | StmtNode | load | 0x3af354 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3af354 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3af354 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3af358 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3af358 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3af35c | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (register, 0x4068, 8), (const, 0x100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3af364 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3af368 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3af368 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3af36c | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | store | 0x3af36c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3af36c | 103 |
| expr_207 | ExprNode | (unique, 0x74900, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x3af370 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006b9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3af370 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3af370 | 106 |
| expr_213 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3af370 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ed, 8), (unique, 0x100004c7, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x3af370 | 108 |
| expr_217 | ExprNode | (unique, 0x10000669, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3af370 | 109 |
| expr_219 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000669, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3af374 | 110 |
| expr_221 | ExprNode | (unique, 0x78c00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3af378 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3af378 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x10000056, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3af380 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | store | 0x3af384 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c1, 8), (unique, 0x22f00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x3af384 | 115 |
| expr_231 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3af384 | 116 |
| expr_233 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3af384 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000205, 8), (unique, 0x100004d7, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x3af384 | 118 |
| expr_237 | ExprNode | (unique, 0x10000671, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3af384 | 119 |
| expr_239 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000671, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3af388 | 120 |
| expr_241 | ExprNode | (unique, 0x2000, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3af388 | 121 |
| expr_243 | ExprNode | None (ram, 0x3af394, 1), (unique, 0x2000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3af38c | 122 |
| expr_245 | ExprNode | (unique, 0x81900, 4) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3af38c | 123 |
| expr_247 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1ff, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3af390 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x81f00, 4), (const, 0x100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3af394 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | load | 0x3af394 | 126 |
| expr_253 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3af394 | 127 |
| expr_255 | ExprNode | (unique, 0x10000056, 4) (unique, 0x24300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3af394 | 128 |
| expr_257 | ExprNode | (unique, 0x100000dd, 8) (const, 0x81974c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3af394 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3af394 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_262 | StmtNode | load | 0x3af39c | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006c9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3af39c | 132 |
| expr_265 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3af39c | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x3af39c | 134 |
| expr_269 | ExprNode | (unique, 0x10000679, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3af39c | 135 |
| expr_271 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000679, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3af3a0 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_274 | StmtNode | store | 0x3af3a4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x22f00, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x3af3a4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3af3a4 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000255, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x3af3a4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000681, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3af3a4 | 141 |
| expr_283 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000681, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x3af3a8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3af3a8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3af3ac | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3af3ac | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3af3b0 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3af3b0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3af3b4 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3af3b4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3af3b8 | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3af3bc | 151 |
| expr_303 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3af3c0 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3af3c8 | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | store | 0x3af3cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3af3cc | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3af3d0 | 156 |
| expr_313 | ExprNode | None (ram, 0x3af470, 1), (register, 0x105, 1) | — | — |
| stmt_314 | StmtNode | load | 0x3af3d4 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3af3d4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3af3dc | 159 |
| expr_319 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3af3dc | 160 |
| expr_321 | ExprNode | None (ram, 0x3af470, 1), (unique, 0x1d00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3af3e0 | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3af3e4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3af3e4 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3af3e8 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3af3e8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_332 | StmtNode | load | 0x3af3ec | 166 |
| expr_333 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3af3ec | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3af3f0 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3af3f0 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3af3f4 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3af3f8 | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_344 | StmtNode | store | 0x3af3fc | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3af3fc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3af400 | 174 |
| expr_349 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3af400 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3af400 | 176 |
| expr_353 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3af404 | 177 |
| expr_355 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3af404 | 178 |
| expr_357 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3af404 | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3af404 | 180 |
| expr_361 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3af408 | 181 |
| expr_363 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3af408 | 182 |
| expr_365 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3af408 | 183 |
| expr_367 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3af40c | 184 |
| expr_369 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3af40c | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x3af410 | 186 |
| expr_373 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3af410 | 187 |
| expr_375 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3af410 | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3af410 | 189 |
| expr_379 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3af414 | 190 |
| expr_381 | ExprNode | (unique, 0x24900, 4) (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_382 | StmtNode | load | 0x3af418 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3af418 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3af41c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3af41c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3af420 | 195 |
| expr_391 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_392 | StmtNode | load | 0x3af420 | 196 |
| expr_393 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3af420 | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a900, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x3af420 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3af424 | 199 |
| expr_399 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3af428 | 200 |
| expr_401 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_402 | StmtNode | store | 0x3af428 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x3af428 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3af42c | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3af42c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3af430 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3af430 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_414 | StmtNode | load | 0x3af434 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3af434 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3af434 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3af438 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x3af438 | 211 |
| expr_423 | ExprNode | (unique, 0x74c00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3af438 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_426 | StmtNode | load | 0x3af43c | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3af43c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3af440 | 215 |
| expr_431 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | store | 0x3af444 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3af444 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3af448 | 218 |
| expr_437 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x3af448 | 219 |
| expr_439 | ExprNode | None (ram, 0x3af3e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_440 | StmtNode | load | 0x3af44c | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3af44c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3af450 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | store | 0x3af454 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3af454 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_450 | StmtNode | load | 0x3af45c | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3af45c | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3af2a0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3af2a4 | branch((ram, 0x3af5ec, 1)) |  | (ram, 0x3af5ec, 1) | inferred |
| 2 | 0x3af2a8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3af2a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3af618, 1) |  | (ram, 0x3af618, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3af2ac | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x3af2b0 | if ((register, 0x105, 1)) goto (ram, 0x3af300, 1) |  | (ram, 0x3af300, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3af2b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3af2b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 8 | 0x3af2b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3af2b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 10 | 0x3af2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3af2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 12 | 0x3af2c0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 13 | 0x3af2c4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x3af2c4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3af2c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3af2c8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x3af2c8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x3af2c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 19 | 0x3af2c8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 20 | 0x3af2cc | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x3af2cc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 22 | 0x3af2cc | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 23 | 0x3af2d0 | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 24 | 0x3af2d0 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 25 | 0x3af2d4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x3af2d4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x3af2d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 28 | 0x3af2d4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 29 | 0x3af2d8 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 30 | 0x3af2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3af2dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x3af2e0 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 33 | 0x3af2e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 34 | 0x3af2e4 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 35 | 0x3af2e4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3af2e4 | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 37 | 0x3af2e4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 38 | 0x3af2e8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x3af2ec | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 40 | 0x3af2ec | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 41 | 0x3af2ec | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 42 | 0x3af2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3af2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 44 | 0x3af2f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3af2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3af2f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x3af2f8 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x3af2f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 49 | 0x3af2fc | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 50 | 0x3af2fc | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3af2fc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 52 | 0x3af300 | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3af300 | if ((unique, 0x31500, 1)) goto (ram, 0x3af328, 1) |  | (ram, 0x3af328, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x3af300 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 55 | 0x3af304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x3af304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 57 | 0x3af308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x3af308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x3af30c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40a8, 4) | exact |
| 60 | 0x3af310 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 61 | 0x3af318 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 62 | 0x3af318 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af328, 1) |  | (ram, 0x3af328, 1), (unique, 0x1d00, 1) | inferred |
| 63 | 0x3af31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3af31c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 65 | 0x3af320 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 66 | 0x3af324 | if ((register, 0x108, 1)) goto (ram, 0x3af568, 1) |  | (ram, 0x3af568, 1), (register, 0x108, 1) | inferred |
| 67 | 0x3af328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3af328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 69 | 0x3af32c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x3af330 | if ((register, 0x105, 1)) goto (ram, 0x3af580, 1) |  | (ram, 0x3af580, 1), (register, 0x105, 1) | inferred |
| 71 | 0x3af334 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x3af334 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 73 | 0x3af334 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x3af334 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 75 | 0x3af334 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 76 | 0x3af338 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x3af338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 78 | 0x3af33c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3af33c | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x3af33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 81 | 0x3af340 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xfd, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xfd, 4) | exact |
| 82 | 0x3af344 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 83 | 0x3af348 | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 84 | 0x3af34c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 85 | 0x3af34c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3af34c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x3af34c | (register, 0x4068, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 8) | (unique, 0x4a300, 1) | inferred |
| 88 | 0x3af34c | (unique, 0x100000e5, 8) = copy((const, 0x81994c, 8)) | (unique, 0x100000e5, 8) | (const, 0x81994c, 8) | inferred |
| 89 | 0x3af350 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 90 | 0x3af350 | (unique, 0x74c00, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3af350 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 92 | 0x3af354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3af354 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x3af354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 95 | 0x3af358 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3af358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 97 | 0x3af35c | (register, 0x4058, 8) = int_or((register, 0x4068, 8), (const, 0x100, 8)) | (register, 0x4058, 8) | (register, 0x4068, 8), (const, 0x100, 8) | inferred |
| 98 | 0x3af364 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 99 | 0x3af368 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 100 | 0x3af368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 101 | 0x3af36c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3af36c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 103 | 0x3af36c | (unique, 0x74900, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3af370 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006b9, 8) | exact |
| 105 | 0x3af370 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 106 | 0x3af370 | (unique, 0x100004c7, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x100004c7, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 107 | 0x3af370 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ed, 8), (unique, 0x100004c7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ed, 8), (unique, 0x100004c7, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3af370 | (unique, 0x10000669, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3af370 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 4)) | (unique, 0x100006b9, 8) | (unique, 0x10000669, 8), (const, 0x0, 4) | inferred |
| 110 | 0x3af374 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 111 | 0x3af378 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 112 | 0x3af378 | (register, 0x4040, 8) = int_zext((unique, 0x10000056, 4)) | (register, 0x4040, 8) | (unique, 0x10000056, 4) | inferred |
| 113 | 0x3af380 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 114 | 0x3af384 | *((unique, 0x100006c1, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (unique, 0x22f00, 2) | exact |
| 115 | 0x3af384 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 116 | 0x3af384 | (unique, 0x100004d7, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x100004d7, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 117 | 0x3af384 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000205, 8), (unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000205, 8), (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 118 | 0x3af384 | (unique, 0x10000671, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3af384 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 4)) | (unique, 0x100006c1, 8) | (unique, 0x10000671, 8), (const, 0x0, 4) | inferred |
| 120 | 0x3af388 | (unique, 0x2000, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 121 | 0x3af388 | if ((unique, 0x2000, 1)) goto (ram, 0x3af394, 1) |  | (ram, 0x3af394, 1), (unique, 0x2000, 1) | inferred |
| 122 | 0x3af38c | (unique, 0x81900, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 123 | 0x3af38c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1ff, 4) | inferred |
| 124 | 0x3af390 | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x100, 4) | exact |
| 125 | 0x3af394 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3af394 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x3af394 | (unique, 0x10000056, 4) = phi((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (unique, 0x10000056, 4) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 128 | 0x3af394 | (unique, 0x100000dd, 8) = copy((const, 0x81974c, 8)) | (unique, 0x100000dd, 8) | (const, 0x81974c, 8) | inferred |
| 129 | 0x3af394 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 130 | 0x3af394 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 131 | 0x3af39c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006c9, 8) | exact |
| 132 | 0x3af39c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 133 | 0x3af39c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 134 | 0x3af39c | (unique, 0x10000679, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3af39c | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 4)) | (unique, 0x100006c9, 8) | (unique, 0x10000679, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3af3a0 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 137 | 0x3af3a4 | *((unique, 0x100006d1, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x22f00, 2) | exact |
| 138 | 0x3af3a4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 139 | 0x3af3a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000255, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000255, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 140 | 0x3af3a4 | (unique, 0x10000681, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3af3a4 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 4)) | (unique, 0x100006d1, 8) | (unique, 0x10000681, 8), (const, 0x0, 4) | inferred |
| 142 | 0x3af3a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x3af3a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 144 | 0x3af3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3af3ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 146 | 0x3af3b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x3af3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 148 | 0x3af3b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x3af3b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 150 | 0x3af3b8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 151 | 0x3af3bc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 152 | 0x3af3c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 153 | 0x3af3c8 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 154 | 0x3af3cc | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 155 | 0x3af3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 156 | 0x3af3d0 | if ((register, 0x105, 1)) goto (ram, 0x3af470, 1) |  | (ram, 0x3af470, 1), (register, 0x105, 1) | inferred |
| 157 | 0x3af3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x3af3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 159 | 0x3af3dc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x3af3dc | if ((unique, 0x1d00, 1)) goto (ram, 0x3af470, 1) |  | (ram, 0x3af470, 1), (unique, 0x1d00, 1) | inferred |
| 161 | 0x3af3e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 162 | 0x3af3e4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 163 | 0x3af3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 164 | 0x3af3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x3af3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 166 | 0x3af3ec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x3af3ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 168 | 0x3af3f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x3af3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 170 | 0x3af3f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 171 | 0x3af3f8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 172 | 0x3af3fc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 173 | 0x3af3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 174 | 0x3af400 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 175 | 0x3af400 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3af400 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x3af404 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 178 | 0x3af404 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 179 | 0x3af404 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 180 | 0x3af404 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 181 | 0x3af408 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 182 | 0x3af408 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 183 | 0x3af408 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 184 | 0x3af40c | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 185 | 0x3af40c | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 186 | 0x3af410 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 187 | 0x3af410 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 188 | 0x3af410 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 189 | 0x3af410 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 190 | 0x3af414 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 191 | 0x3af418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x3af418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 193 | 0x3af41c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 194 | 0x3af41c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 195 | 0x3af420 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 196 | 0x3af420 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 197 | 0x3af420 | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 198 | 0x3af420 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 199 | 0x3af424 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 200 | 0x3af428 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 201 | 0x3af428 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 202 | 0x3af428 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 203 | 0x3af42c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x3af42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 205 | 0x3af430 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3af430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 207 | 0x3af434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x3af434 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 209 | 0x3af434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 210 | 0x3af438 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 211 | 0x3af438 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3af438 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 213 | 0x3af43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x3af43c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 215 | 0x3af440 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 216 | 0x3af444 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 217 | 0x3af444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 218 | 0x3af448 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x3af448 | if ((unique, 0x31300, 1)) goto (ram, 0x3af3e8, 1) |  | (ram, 0x3af3e8, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x3af44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x3af44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 222 | 0x3af450 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 223 | 0x3af454 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 224 | 0x3af454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 225 | 0x3af45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x3af45c | (register, 0x40a8, 4) = phi((unique, 0x100004c1, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x100004c1, 4), (register, 0x40a8, 4) | inferred |
| 227 | 0x3af45c | (register, 0x4048, 4) = phi((unique, 0x100004bd, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x100004bd, 4), (unique, 0x22f00, 4) | inferred |
| 228 | 0x3af45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 229 | 0x3af460 | (unique, 0x30800, 1) = int_sless((unique, 0x100006e9, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100006e9, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3af460 | if ((unique, 0x30800, 1)) goto (ram, 0x3af4b0, 1) |  | (ram, 0x3af4b0, 1), (unique, 0x30800, 1) | inferred |
| 231 | 0x3af460 | (unique, 0x100006e9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006e9, 8) | (register, 0x4040, 8) | inferred |
| 232 | 0x3af464 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x3af464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 234 | 0x3af468 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 235 | 0x3af468 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 236 | 0x3af46c | branch((ram, 0x3af4b4, 1)) |  | (ram, 0x3af4b4, 1) | inferred |
| 237 | 0x3af470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x3af470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 239 | 0x3af474 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x3af474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 241 | 0x3af478 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 242 | 0x3af478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 243 | 0x3af47c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 244 | 0x3af480 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 245 | 0x3af480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 246 | 0x3af484 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 247 | 0x3af484 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 248 | 0x3af484 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 249 | 0x3af488 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 250 | 0x3af48c | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 251 | 0x3af48c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 252 | 0x3af48c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 253 | 0x3af490 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 254 | 0x3af490 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 255 | 0x3af490 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x3af494 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 257 | 0x3af494 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 258 | 0x3af494 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 259 | 0x3af494 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 260 | 0x3af498 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 261 | 0x3af498 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 262 | 0x3af498 | (unique, 0x4f200, 4) = int_left((register, 0x4050, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4050, 4), (unique, 0x4f000, 8) | inferred |
| 263 | 0x3af49c | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4058, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4058, 4) | inferred |
| 264 | 0x3af49c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 265 | 0x3af4a0 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 266 | 0x3af4a4 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 267 | 0x3af4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 268 | 0x3af4a8 | if ((register, 0x108, 1)) goto (ram, 0x3af5ec, 1) |  | (ram, 0x3af5ec, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3af4a8 | (unique, 0x100004bd, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (unique, 0x100004bd, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 270 | 0x3af4a8 | (unique, 0x100004c1, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100004c1, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 271 | 0x3af4b0 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x3af4b4 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 273 | 0x3af4b4 | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 274 | 0x3af4b8 | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 275 | 0x3af4c4 | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 276 | 0x3af4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x3af4c8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 278 | 0x3af4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 279 | 0x3af4cc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 280 | 0x3af4cc | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3af4d0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 282 | 0x3af4d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 283 | 0x3af4d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x3af4d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 285 | 0x3af4d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x3af4d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 287 | 0x3af4dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x3af4dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 289 | 0x3af4e4 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x3af4e4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 291 | 0x3af4e4 | (unique, 0x3b200, 4) = phi((unique, 0x100006a9, 4), (unique, 0x100006ad, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006a9, 4), (unique, 0x100006ad, 4) | inferred |
| 292 | 0x3af4e4 | (unique, 0x100006a9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006a9, 4) | (unique, 0x48f00, 4) | inferred |
| 293 | 0x3af4e4 | (unique, 0x100006ad, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006ad, 4) | (unique, 0x48f00, 4) | inferred |
| 294 | 0x3af4e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 295 | 0x3af4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3af558, 1) |  | (ram, 0x3af558, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x3af4ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x3af4ec | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 298 | 0x3af4f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x3af4f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 300 | 0x3af4f4 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 301 | 0x3af4fc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 302 | 0x3af500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x3af500 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 304 | 0x3af504 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x3af504 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 306 | 0x3af508 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 307 | 0x3af50c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 308 | 0x3af50c | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 309 | 0x3af510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x3af510 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 311 | 0x3af514 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 312 | 0x3af518 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 313 | 0x3af518 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 314 | 0x3af51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x3af51c | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 316 | 0x3af520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x3af520 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 318 | 0x3af524 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x3af524 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 320 | 0x3af528 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 321 | 0x3af52c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 322 | 0x3af530 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 323 | 0x3af530 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 324 | 0x3af534 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 325 | 0x3af534 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 326 | 0x3af538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x3af538 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 328 | 0x3af53c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 329 | 0x3af540 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 330 | 0x3af540 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 331 | 0x3af544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3af544 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 333 | 0x3af548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x3af548 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 335 | 0x3af54c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3af54c | if ((unique, 0x31300, 1)) goto (ram, 0x3af558, 1) |  | (ram, 0x3af558, 1), (unique, 0x31300, 1) | inferred |
| 337 | 0x3af550 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x3af550 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 339 | 0x3af554 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 340 | 0x3af554 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 341 | 0x3af558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 342 | 0x3af558 | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x3af55c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x3af55c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 345 | 0x3af560 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 346 | 0x3af560 | if ((unique, 0x31300, 1)) goto (ram, 0x3af5ec, 1) |  | (ram, 0x3af5ec, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x3af570 | (register, 0x4000, 4) = (ram, 0x3b0080, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x3b0080, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 348 | 0x3af574 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 349 | 0x3af574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 350 | 0x3af578 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 351 | 0x3af57c | if ((register, 0x105, 1)) goto (ram, 0x3af334, 1) |  | (ram, 0x3af334, 1), (register, 0x105, 1) | inferred |
| 352 | 0x3af580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x3af580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 354 | 0x3af584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x3af584 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 356 | 0x3af584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 357 | 0x3af588 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x3af588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 359 | 0x3af58c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x3af58c | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 361 | 0x3af58c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 362 | 0x3af590 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 363 | 0x3af590 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 364 | 0x3af590 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 365 | 0x3af590 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 366 | 0x3af594 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 367 | 0x3af594 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 368 | 0x3af598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x3af598 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 370 | 0x3af598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 371 | 0x3af59c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x3af59c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 373 | 0x3af5a0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 374 | 0x3af5a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 375 | 0x3af5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 376 | 0x3af5ac | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 377 | 0x3af5ac | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 378 | 0x3af5b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006d9, 8) | exact |
| 379 | 0x3af5b0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 380 | 0x3af5b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 381 | 0x3af5b0 | (unique, 0x10000689, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x3af5b0 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 4)) | (unique, 0x100006d9, 8) | (unique, 0x10000689, 8), (const, 0x0, 4) | inferred |
| 383 | 0x3af5b4 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 384 | 0x3af5b8 | *((unique, 0x100006e1, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006e1, 8), (unique, 0x22f00, 2) | exact |
| 385 | 0x3af5b8 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 386 | 0x3af5b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 387 | 0x3af5b8 | (unique, 0x10000691, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 388 | 0x3af5b8 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 4)) | (unique, 0x100006e1, 8) | (unique, 0x10000691, 8), (const, 0x0, 4) | inferred |
| 389 | 0x3af5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x3af5bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 391 | 0x3af5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x3af5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 393 | 0x3af5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x3af5c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 395 | 0x3af5c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x3af5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 397 | 0x3af5cc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 398 | 0x3af5d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 399 | 0x3af5d4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 400 | 0x3af5d8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 401 | 0x3af5e0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 402 | 0x3af5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 403 | 0x3af5e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 404 | 0x3af5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 405 | 0x3af5e8 | if ((register, 0x108, 1)) goto (ram, 0x3af45c, 1) |  | (ram, 0x3af45c, 1), (register, 0x108, 1) | inferred |
| 406 | 0x3af5ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x3af5ec | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x100004c1, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x100004c1, 4), (register, 0x40a8, ... | inferred |
| 408 | 0x3af5ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 409 | 0x3af5f4 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x106, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 410 | 0x3af5f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af2b4, 1) |  | (ram, 0x3af2b4, 1), (unique, 0x1d00, 1) | inferred |
| 411 | 0x3af5fc | (ram, 0x3afd40, 8)((register, 0x4000, 8)) |  | (ram, 0x3afd40, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x3af600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x3af600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 414 | 0x3af604 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 415 | 0x3af604 | if ((unique, 0x31300, 1)) goto (ram, 0x3af2a8, 1) |  | (ram, 0x3af2a8, 1), (unique, 0x31300, 1) | inferred |
| 416 | 0x3af608 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x106, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 417 | 0x3af60c | if ((register, 0x105, 1)) goto (ram, 0x3af2a8, 1) |  | (ram, 0x3af2a8, 1), (register, 0x105, 1) | inferred |
| 418 | 0x3af618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x3af618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 420 | 0x3af61c | (unique, 0x30800, 1) = int_sless((unique, 0x100006b1, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100006b1, 8), (const, 0x0, 8) | inferred |
| 421 | 0x3af61c | if ((unique, 0x30800, 1)) goto (ram, 0x3af62c, 1) |  | (ram, 0x3af62c, 1), (unique, 0x30800, 1) | inferred |
| 422 | 0x3af61c | (unique, 0x100006b1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006b1, 8) | (register, 0x4040, 8) | inferred |
| 423 | 0x3af620 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x3af620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 425 | 0x3af624 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 426 | 0x3af624 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 427 | 0x3af628 | branch((ram, 0x3af630, 1)) |  | (ram, 0x3af630, 1) | inferred |
| 428 | 0x3af62c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 429 | 0x3af630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x3af630 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 431 | 0x3af630 | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 432 | 0x3af630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 433 | 0x3af634 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 434 | 0x3af640 | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 435 | 0x3af644 | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 436 | 0x3af644 | (register, 0x4018, 4) = int_zext((register, 0x108, 1)) | (register, 0x4018, 4) | (register, 0x108, 1) | inferred |
| 437 | 0x3af648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x3af648 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 439 | 0x3af648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 440 | 0x3af64c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 441 | 0x3af64c | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x3af650 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 443 | 0x3af650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 444 | 0x3af654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x3af654 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 446 | 0x3af658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x3af658 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 448 | 0x3af65c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x3af65c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 450 | 0x3af664 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 451 | 0x3af664 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 452 | 0x3af664 | (unique, 0x3b200, 4) = phi((unique, 0x100006a1, 4), (unique, 0x100006a5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006a1, 4), (unique, 0x100006a5, 4) | inferred |
| 453 | 0x3af664 | (unique, 0x100006a1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006a1, 4) | (unique, 0x48f00, 4) | inferred |
| 454 | 0x3af664 | (unique, 0x100006a5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006a5, 4) | (unique, 0x48f00, 4) | inferred |
| 455 | 0x3af668 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 456 | 0x3af668 | if ((unique, 0x31500, 1)) goto (ram, 0x3af6d8, 1) |  | (ram, 0x3af6d8, 1), (unique, 0x31500, 1) | inferred |
| 457 | 0x3af66c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x3af66c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 459 | 0x3af670 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x3af670 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 461 | 0x3af674 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 462 | 0x3af67c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 463 | 0x3af680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x3af680 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 465 | 0x3af684 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x3af684 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 467 | 0x3af688 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 468 | 0x3af68c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 469 | 0x3af68c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 470 | 0x3af690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x3af690 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 472 | 0x3af694 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 473 | 0x3af698 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 474 | 0x3af698 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 475 | 0x3af69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x3af69c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 477 | 0x3af6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x3af6a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 479 | 0x3af6a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x3af6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 481 | 0x3af6a8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 482 | 0x3af6ac | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 483 | 0x3af6b0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 484 | 0x3af6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 485 | 0x3af6b4 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 486 | 0x3af6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 487 | 0x3af6b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x3af6b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 489 | 0x3af6bc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 490 | 0x3af6c0 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 491 | 0x3af6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 492 | 0x3af6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x3af6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 494 | 0x3af6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 495 | 0x3af6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 496 | 0x3af6cc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 497 | 0x3af6cc | if ((unique, 0x31300, 1)) goto (ram, 0x3af6d8, 1) |  | (ram, 0x3af6d8, 1), (unique, 0x31300, 1) | inferred |
| 498 | 0x3af6d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x3af6d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x3af270\n0x3af2a4"]
    BB1["Block 1\n0x3af5ec\n0x3af5f4"]
    BB2["Block 2\n0x3af5f8\n0x3af604"]
    BB3["Block 3\n0x3af608\n0x3af60c"]
    BB4["Block 4\n0x3af610\n0x3af714"]
    BB5["Block 5\n0x3af2a8\n0x3af2a8"]
    BB6["Block 6\n0x3af618\n0x3af61c"]
    BB7["Block 7\n0x3af62c\n0x3af62c"]
    BB8["Block 8\n0x3af620\n0x3af628"]
    BB9["Block 9\n0x3af630\n0x3af664"]
    BB10["Block 10\n0x3af664\n0x3af664"]
    BB11["Block 11\n0x3af664\n0x3af668"]
    BB12["Block 12\n0x3af66c\n0x3af6cc"]
    BB13["Block 13\n0x3af6d0\n0x3af6d4"]
    BB14["Block 14\n0x3af6d8\n0x3af6e0"]
    BB15["Block 15\n0x3af6e4\n0x3af6ec"]
    BB16["Block 16\n0x3af700\n0x3af714"]
    BB17["Block 17\n0x3af6ec\n0x3af714"]
    BB18["Block 18\n0x3af6f4\n0x3af714"]
    BB19["Block 19\n0x3af2ac\n0x3af2b0"]
    BB20["Block 20\n0x3af2b4\n0x3af2fc"]
    BB21["Block 21\n0x3af300\n0x3af300"]
    BB22["Block 22\n0x3af304\n0x3af318"]
    BB23["Block 23\n0x3af31c\n0x3af324"]
    BB24["Block 24\n0x3af328\n0x3af330"]
    BB25["Block 25\n0x3af568\n0x3af57c"]
    BB26["Block 26\n0x3af334\n0x3af388"]
    BB27["Block 27\n0x3af38c\n0x3af390"]
    BB28["Block 28\n0x3af394\n0x3af3d0"]
    BB29["Block 29\n0x3af3d4\n0x3af3dc"]
    BB30["Block 30\n0x3af470\n0x3af4a8"]
    BB31["Block 31\n0x3af3e0\n0x3af3e4"]
    BB32["Block 32\n0x3af3e8\n0x3af448"]
    BB33["Block 33\n0x3af44c\n0x3af458"]
    BB34["Block 34\n0x3af4a8\n0x3af4a8"]
    BB35["Block 35\n0x3af580\n0x3af5e8"]
    BB36["Block 36\n0x3af45c\n0x3af460"]
    BB37["Block 37\n0x3af4b0\n0x3af4b0"]
    BB38["Block 38\n0x3af464\n0x3af46c"]
    BB39["Block 39\n0x3af4b4\n0x3af4e4"]
    BB40["Block 40\n0x3af4e4\n0x3af4e4"]
    BB41["Block 41\n0x3af4e4\n0x3af4e8"]
    BB42["Block 42\n0x3af4ec\n0x3af54c"]
    BB43["Block 43\n0x3af550\n0x3af554"]
    BB44["Block 44\n0x3af558\n0x3af560"]
    BB45["Block 45\n0x3af610\n0x3af714"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB45
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB1
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB1
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB1
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3af270 | 0x3af2a4 | 0 | 1 |
| 1 | 0x3af5ec | 0x3af5f4 | 4 | 2 |
| 2 | 0x3af5f8 | 0x3af604 | 1 | 2 |
| 3 | 0x3af608 | 0x3af60c | 1 | 2 |
| 4 | 0x3af610 | 0x3af714 | 1 | 0 |
| 5 | 0x3af2a8 | 0x3af2a8 | 2 | 2 |
| 6 | 0x3af618 | 0x3af61c | 1 | 2 |
| 7 | 0x3af62c | 0x3af62c | 1 | 1 |
| 8 | 0x3af620 | 0x3af628 | 1 | 1 |
| 9 | 0x3af630 | 0x3af664 | 2 | 2 |
| 10 | 0x3af664 | 0x3af664 | 1 | 1 |
| 11 | 0x3af664 | 0x3af668 | 2 | 2 |
| 12 | 0x3af66c | 0x3af6cc | 1 | 2 |
| 13 | 0x3af6d0 | 0x3af6d4 | 1 | 1 |
| 14 | 0x3af6d8 | 0x3af6e0 | 3 | 2 |
| 15 | 0x3af6e4 | 0x3af6ec | 1 | 2 |
| 16 | 0x3af700 | 0x3af714 | 1 | 0 |
| 17 | 0x3af6ec | 0x3af714 | 1 | 0 |
| 18 | 0x3af6f4 | 0x3af714 | 1 | 0 |
| 19 | 0x3af2ac | 0x3af2b0 | 1 | 2 |
| 20 | 0x3af2b4 | 0x3af2fc | 2 | 1 |
| 21 | 0x3af300 | 0x3af300 | 2 | 2 |
| 22 | 0x3af304 | 0x3af318 | 1 | 2 |
| 23 | 0x3af31c | 0x3af324 | 1 | 2 |
| 24 | 0x3af328 | 0x3af330 | 3 | 2 |
| 25 | 0x3af568 | 0x3af57c | 1 | 2 |
| 26 | 0x3af334 | 0x3af388 | 2 | 2 |
| 27 | 0x3af38c | 0x3af390 | 1 | 1 |
| 28 | 0x3af394 | 0x3af3d0 | 2 | 2 |
| 29 | 0x3af3d4 | 0x3af3dc | 1 | 2 |
| 30 | 0x3af470 | 0x3af4a8 | 2 | 1 |
| 31 | 0x3af3e0 | 0x3af3e4 | 1 | 1 |
| 32 | 0x3af3e8 | 0x3af448 | 2 | 2 |
| 33 | 0x3af44c | 0x3af458 | 1 | 1 |
| 34 | 0x3af4a8 | 0x3af4a8 | 2 | 2 |
| 35 | 0x3af580 | 0x3af5e8 | 2 | 2 |
| 36 | 0x3af45c | 0x3af460 | 2 | 2 |
| 37 | 0x3af4b0 | 0x3af4b0 | 1 | 1 |
| 38 | 0x3af464 | 0x3af46c | 1 | 1 |
| 39 | 0x3af4b4 | 0x3af4e4 | 2 | 2 |
| 40 | 0x3af4e4 | 0x3af4e4 | 1 | 1 |
| 41 | 0x3af4e4 | 0x3af4e8 | 2 | 2 |
| 42 | 0x3af4ec | 0x3af54c | 1 | 2 |
| 43 | 0x3af550 | 0x3af554 | 1 | 1 |
| 44 | 0x3af558 | 0x3af560 | 3 | 2 |
| 45 | 0x3af610 | 0x3af714 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x3af270\n0x3af2a7"]
    BB1["Block 1\n0x3af2a8\n0x3af2ab"]
    BB2["Block 2\n0x3af2ac\n0x3af2b3"]
    BB3["Block 3\n0x3af2b4\n0x3af2ff"]
    BB4["Block 4\n0x3af300\n0x3af303"]
    BB5["Block 5\n0x3af304\n0x3af31b"]
    BB6["Block 6\n0x3af31c\n0x3af327"]
    BB7["Block 7\n0x3af328\n0x3af333"]
    BB8["Block 8\n0x3af334\n0x3af38b"]
    BB9["Block 9\n0x3af38c\n0x3af393"]
    BB10["Block 10\n0x3af394\n0x3af3d3"]
    BB11["Block 11\n0x3af3d4\n0x3af3df"]
    BB12["Block 12\n0x3af3e0\n0x3af3e7"]
    BB13["Block 13\n0x3af3e8\n0x3af44b"]
    BB14["Block 14\n0x3af44c\n0x3af45b"]
    BB15["Block 15\n0x3af45c\n0x3af463"]
    BB16["Block 16\n0x3af464\n0x3af46f"]
    BB17["Block 17\n0x3af470\n0x3af4ab"]
    BB18["Block 18\n0x3af4ac\n0x3af4af"]
    BB19["Block 19\n0x3af4b0\n0x3af4b3"]
    BB20["Block 20\n0x3af4b4\n0x3af4eb"]
    BB21["Block 21\n0x3af4ec\n0x3af54f"]
    BB22["Block 22\n0x3af550\n0x3af557"]
    BB23["Block 23\n0x3af558\n0x3af563"]
    BB24["Block 24\n0x3af564\n0x3af567"]
    BB25["Block 25\n0x3af568\n0x3af57f"]
    BB26["Block 26\n0x3af580\n0x3af5eb"]
    BB27["Block 27\n0x3af5ec\n0x3af5f7"]
    BB28["Block 28\n0x3af5f8\n0x3af607"]
    BB29["Block 29\n0x3af608\n0x3af60f"]
    BB30["Block 30\n0x3af610\n0x3af617"]
    BB31["Block 31\n0x3af618\n0x3af61f"]
    BB32["Block 32\n0x3af620\n0x3af62b"]
    BB33["Block 33\n0x3af62c\n0x3af62f"]
    BB34["Block 34\n0x3af630\n0x3af66b"]
    BB35["Block 35\n0x3af66c\n0x3af6cf"]
    BB36["Block 36\n0x3af6d0\n0x3af6d7"]
    BB37["Block 37\n0x3af6d8\n0x3af6e3"]
    BB38["Block 38\n0x3af6e4\n0x3af6f3"]
    BB39["Block 39\n0x3af6f4\n0x3af6ff"]
    BB40["Block 40\n0x3af700\n0x3af717"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB27
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB8
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB15
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB1
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3af270 | 0x3af2a7 | 14 |
| 1 | 0x3af2a8 | 0x3af2ab | 1 |
| 2 | 0x3af2ac | 0x3af2b3 | 2 |
| 3 | 0x3af2b4 | 0x3af2ff | 19 |
| 4 | 0x3af300 | 0x3af303 | 1 |
| 5 | 0x3af304 | 0x3af31b | 6 |
| 6 | 0x3af31c | 0x3af327 | 3 |
| 7 | 0x3af328 | 0x3af333 | 3 |
| 8 | 0x3af334 | 0x3af38b | 22 |
| 9 | 0x3af38c | 0x3af393 | 2 |
| 10 | 0x3af394 | 0x3af3d3 | 16 |
| 11 | 0x3af3d4 | 0x3af3df | 3 |
| 12 | 0x3af3e0 | 0x3af3e7 | 2 |
| 13 | 0x3af3e8 | 0x3af44b | 25 |
| 14 | 0x3af44c | 0x3af45b | 4 |
| 15 | 0x3af45c | 0x3af463 | 2 |
| 16 | 0x3af464 | 0x3af46f | 3 |
| 17 | 0x3af470 | 0x3af4ab | 15 |
| 18 | 0x3af4ac | 0x3af4af | 1 |
| 19 | 0x3af4b0 | 0x3af4b3 | 1 |
| 20 | 0x3af4b4 | 0x3af4eb | 14 |
| 21 | 0x3af4ec | 0x3af54f | 25 |
| 22 | 0x3af550 | 0x3af557 | 2 |
| 23 | 0x3af558 | 0x3af563 | 3 |
| 24 | 0x3af564 | 0x3af567 | 1 |
| 25 | 0x3af568 | 0x3af57f | 6 |
| 26 | 0x3af580 | 0x3af5eb | 27 |
| 27 | 0x3af5ec | 0x3af5f7 | 3 |
| 28 | 0x3af5f8 | 0x3af607 | 4 |
| 29 | 0x3af608 | 0x3af60f | 2 |
| 30 | 0x3af610 | 0x3af617 | 2 |
| 31 | 0x3af618 | 0x3af61f | 2 |
| 32 | 0x3af620 | 0x3af62b | 3 |
| 33 | 0x3af62c | 0x3af62f | 1 |
| 34 | 0x3af630 | 0x3af66b | 15 |
| 35 | 0x3af66c | 0x3af6cf | 25 |
| 36 | 0x3af6d0 | 0x3af6d7 | 2 |
| 37 | 0x3af6d8 | 0x3af6e3 | 3 |
| 38 | 0x3af6e4 | 0x3af6f3 | 4 |
| 39 | 0x3af6f4 | 0x3af6ff | 3 |
| 40 | 0x3af700 | 0x3af717 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 5 | 19 |
| 1 | 20 |
| 1 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 23 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 28 | 34 |
| 21 | 35 |
| 21 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100006c1, 8) |
| global_write | addr: (unique, 0x100006d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3b0080, 8) |

## Call Graph

```mermaid
flowchart LR
    deflate_fast["deflate_fast"]
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_fast -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_fast -->|"call"| memcpy_callee
    longest_match_callee["longest_match"]
    deflate_fast -->|"call"| longest_match_callee
    fill_window_callee["fill_window"]
    deflate_fast -->|"call"| fill_window_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_fast -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_fast -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3af4c4` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af4fc` | No | Yes | memcpy |
| `longest_match` | `—` | `0x3b0080` | `0x3af570` | No | No |  |
| `fill_window` | `—` | `0x3afd40` | `0x3af5fc` | No | No |  |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3af644` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af67c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x922308` | — | — | DATA | No | Yes |
| `0x922318` | — | — | DATA | No | Yes |
| `0x922328` | — | — | DATA | No | Yes |
| `0x86a9b8` | — | — | INDIRECTION | No | Yes |
| `0x8970f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | deflate_fast | — | WRITE | Yes | Yes |
