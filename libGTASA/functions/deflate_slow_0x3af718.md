# Function: `deflate_slow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3af718` |
| **Signature** | `block_state deflate_slow(deflate_state * s, int flush)` |
| **Return Type** | `block_state` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 394 |
| **Body Range** | `0x3af718` .. `0x3afd3f` |

## Function Metadata

**Comment:**

deflate.c:1235
DWARF DIE: 195cac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3af718
 * Signature: block_state deflate_slow(deflate_state * s, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fill_window @ 0x3afd40 | (global)
 * CALLEE: _tr_flush_block @ 0x31a930 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: longest_match @ 0x3b0080 | (global)
 * TYPE: deflate_state * | deflate_state
 * TYPE: int | int
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: Bytef * | Bytef
 * TYPE: typedef IPos uint | typedef IPos uint
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: internal_state.conflict * | internal_state.conflict
 */

/* deflate.c:1235
   DWARF DIE: 195cac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

block_state deflate_slow(deflate_state *s,int flush)

{
  uint uVar1;
  uInt uVar2;
  uInt uVar3;
  uInt uVar4;
  uInt uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  Bytef *pBVar10;
  uInt uVar11;
  ulong uVar12;
  internal_state_conflict *piVar13;
  uInt uVar14;
  IPos cur_match;
  z_streamp pzVar15;
  
                    /* Unresolved local var: IPos hash_head@[???]
                       Unresolved local var: int bflush@[???] */
  cur_match = 0;
  do {
    uVar11 = s->lookahead;
LAB_003af774:
    if (uVar11 < 0x106) {
      fill_window(s);
      uVar1 = s->lookahead;
      if ((flush == 0) && (uVar1 < 0x106)) {
        return need_more;
      }
      if (uVar1 == 0) {
        if (s->match_available != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uch cc@[???] */
          bVar6 = s->window[s->strstart - 1];
          s->d_buf[s->last_lit] = 0;
          uVar1 = s->last_lit;
          s->last_lit = uVar1 + 1;
          s->l_buf[uVar1] = bVar6;
          s->dyn_ltree[bVar6].fc.freq = s->dyn_ltree[bVar6].fc.freq + 1;
          s->match_available = 0;
        }
        uVar12 = s->block_start;
        if ((long)uVar12 < 0) {
          pBVar10 = (charf *)0x0;
        }
        else {
          pBVar10 = s->window + (uVar12 & 0xffffffff);
        }
        _tr_flush_block(s,pBVar10,s->strstart - uVar12,(uint)(flush == 4));
        pzVar15 = s->strm;
        s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
        uVar9 = pzVar15->state->pending;
        uVar1 = pzVar15->avail_out;
        if (uVar9 <= pzVar15->avail_out) {
          uVar1 = uVar9;
        }
        if (uVar1 != 0) {
          uVar12 = (ulong)uVar1;
          memcpy(pzVar15->next_out,pzVar15->state->pending_out,uVar12);
          pzVar15->next_out = pzVar15->next_out + uVar12;
          pzVar15->state->pending_out = pzVar15->state->pending_out + uVar12;
          pzVar15->total_out = pzVar15->total_out + uVar12;
          pzVar15->avail_out = pzVar15->avail_out - uVar1;
          pzVar15->state->pending = pzVar15->state->pending - uVar1;
          piVar13 = pzVar15->state;
          if (piVar13->pending == 0) {
            piVar13->pending_out = piVar13->pending_buf;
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
      if (2 < uVar1) goto LAB_003af7a0;
    }
    else {
LAB_003af7a0:
      uVar1 = (s->ins_h << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[s->strstart + 2]) &
              s->hash_mask;
      s->ins_h = uVar1;
      cur_match = (IPos)s->head[uVar1];
      s->prev[s->w_mask & s->strstart] = s->head[uVar1];
      s->head[s->ins_h] = (Posf)s->strstart;
    }
    uVar1 = s->match_length;
    uVar9 = 2;
    s->prev_length = uVar1;
    s->match_length = 2;
    s->prev_match = s->match_start;
    if (cur_match == 0) {
LAB_003af838:
      uVar1 = s->prev_length;
    }
    else {
      if (uVar1 < s->max_lazy_match) {
        if ((s->w_size - 0x106 < s->strstart - cur_match) || (s->strategy == 2)) {
          uVar9 = 2;
        }
        else {
          uVar9 = longest_match(s,cur_match);
          s->match_length = uVar9;
          if (uVar9 < 6) {
            if (s->strategy == 1) {
LAB_003af9c0:
              uVar9 = 2;
              s->match_length = 2;
            }
            else if (uVar9 == 3) {
              if (0x1000 < s->strstart - s->match_start) goto LAB_003af9c0;
              uVar9 = 3;
            }
          }
        }
        goto LAB_003af838;
      }
      uVar9 = 2;
    }
    if ((uVar1 < 3) || (uVar1 < uVar9)) {
      if (s->match_available == 0) {
        uVar11 = s->lookahead - 1;
        s->match_available = 1;
        s->strstart = s->strstart + 1;
        s->lookahead = uVar11;
      }
      else {
                    /* Begin: lexical_block_0
                       Unresolved local var: uch cc@[???] */
        bVar6 = s->window[s->strstart - 1];
        s->d_buf[s->last_lit] = 0;
        uVar1 = s->last_lit;
        s->last_lit = uVar1 + 1;
        s->l_buf[uVar1] = bVar6;
        s->dyn_ltree[bVar6].fc.freq = s->dyn_ltree[bVar6].fc.freq + 1;
        if (s->last_lit == s->lit_bufsize - 1) {
          uVar12 = s->block_start;
          if ((long)uVar12 < 0) {
            pBVar10 = (charf *)0x0;
          }
          else {
            pBVar10 = s->window + (uVar12 & 0xffffffff);
          }
          _tr_flush_block(s,pBVar10,s->strstart - uVar12,0);
          pzVar15 = s->strm;
          s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
          uVar9 = pzVar15->state->pending;
          uVar1 = pzVar15->avail_out;
          if (uVar9 <= pzVar15->avail_out) {
            uVar1 = uVar9;
          }
          if (uVar1 != 0) {
            uVar12 = (ulong)uVar1;
            memcpy(pzVar15->next_out,pzVar15->state->pending_out,uVar12);
            pzVar15->next_out = pzVar15->next_out + uVar12;
            pzVar15->state->pending_out = pzVar15->state->pending_out + uVar12;
            pzVar15->total_out = pzVar15->total_out + uVar12;
            pzVar15->avail_out = pzVar15->avail_out - uVar1;
            pzVar15->state->pending = pzVar15->state->pending - uVar1;
            piVar13 = pzVar15->state;
            if (piVar13->pending == 0) {
              piVar13->pending_out = piVar13->pending_buf;
            }
          }
        }
        uVar11 = s->lookahead - 1;
        s->strstart = s->strstart + 1;
        s->lookahead = uVar11;
        if (s->strm->avail_out == 0) {
          return need_more;
        }
      }
      goto LAB_003af774;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: uInt max_insert@[???] */
    uVar11 = s->strstart;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: uch len@[???]
                       Unresolved local var: ush dist@[???] */
    iVar8 = (uVar11 + 0xffff) - s->prev_match;
    uVar2 = s->lookahead;
    s->d_buf[s->last_lit] = (ushf)iVar8;
    uVar9 = s->last_lit;
    bVar6 = ""[uVar1 + 0xfd & 0xff];
    s->last_lit = uVar9 + 1;
    uVar7 = iVar8 - 1;
    s->l_buf[uVar9] = (uchf)(uVar1 + 0xfd);
    uVar1 = uVar7 & 0xffff;
    s->dyn_ltree[((ulong)bVar6 | 0x100) + 1].fc.freq =
         s->dyn_ltree[((ulong)bVar6 | 0x100) + 1].fc.freq + 1;
    if (0xff < uVar1) {
      uVar1 = (uVar7 >> 7 & 0x1ff) + 0x100;
    }
    s->dyn_dtree[""[uVar1]].fc.freq = s->dyn_dtree[""[uVar1]].fc.freq + 1;
    uVar3 = s->lit_bufsize;
    uVar4 = s->last_lit;
    uVar14 = s->prev_length - 2;
    s->lookahead = (1 - s->prev_length) + s->lookahead;
    s->prev_length = uVar14;
    do {
      uVar5 = s->strstart;
      uVar1 = uVar5 + 1;
      s->strstart = uVar1;
      if (uVar1 <= (uVar11 + uVar2) - 3) {
        uVar9 = (s->ins_h << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[uVar5 + 3]) &
                s->hash_mask;
        s->ins_h = uVar9;
        cur_match = (IPos)s->head[uVar9];
        s->prev[s->w_mask & uVar1] = s->head[uVar9];
        s->head[s->ins_h] = (Posf)s->strstart;
        uVar14 = s->prev_length;
      }
      uVar14 = uVar14 - 1;
      s->prev_length = uVar14;
    } while (uVar14 != 0);
    s->match_length = 2;
    uVar1 = s->strstart + 1;
    s->match_available = 0;
    s->strstart = uVar1;
    if (uVar4 == uVar3 - 1) {
      uVar12 = s->block_start;
      if ((long)uVar12 < 0) {
        pBVar10 = (charf *)0x0;
      }
      else {
        pBVar10 = s->window + (uVar12 & 0xffffffff);
      }
      _tr_flush_block(s,pBVar10,uVar1 - uVar12,0);
      pzVar15 = s->strm;
      s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
      uVar9 = pzVar15->state->pending;
      uVar1 = pzVar15->avail_out;
      if (uVar9 <= pzVar15->avail_out) {
        uVar1 = uVar9;
      }
      if (uVar1 != 0) {
        uVar12 = (ulong)uVar1;
        memcpy(pzVar15->next_out,pzVar15->state->pending_out,uVar12);
        pzVar15->next_out = pzVar15->next_out + uVar12;
        pzVar15->state->pending_out = pzVar15->state->pending_out + uVar12;
        pzVar15->total_out = pzVar15->total_out + uVar12;
        pzVar15->avail_out = pzVar15->avail_out - uVar1;
        pzVar15->state->pending = pzVar15->state->pending - uVar1;
        piVar13 = pzVar15->state;
        if (piVar13->pending == 0) {
          piVar13->pending_out = piVar13->pending_buf;
        }
      }
      if (s->strm->avail_out == 0) {
        return need_more;
      }
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3af744` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3af754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3af754` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3af754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3af758` | **BRANCH** | `` | `(ram, 0x3af774, 1)` | Unconditional jump to target address |
| 5 | `0x3af75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3af75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3af760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3af760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3af764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x3af768` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 11 | `0x3af76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 12 | `0x3af76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 13 | `0x3af76c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3af76c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3af770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 16 | `0x3af770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3af774` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3af774` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3af778` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x106, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3af778` | **CBRANCH** | `` | `(ram, 0x3af7a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3af780` | **CALL** | `` | `(ram, 0x3afd40, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x3af784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x3af784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3af788` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3af788` | **CBRANCH** | `` | `(ram, 0x3af794, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3af78c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Unsigned integer less-than (<) |
| 27 | `0x3af790` | **CBRANCH** | `` | `(ram, 0x3afbe8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3af794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3af794` | **CBRANCH** | `` | `(ram, 0x3afbf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3af798` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x3af79c` | **CBRANCH** | `` | `(ram, 0x3af7ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3af7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3af7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3af7a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3af7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3af7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3af7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3af7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 39 | `0x3af7b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3af7b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3af7b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x3af7b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x3af7b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 44 | `0x3af7b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3af7b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3af7b8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x3af7b8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3af7b8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 49 | `0x3af7bc` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 50 | `0x3af7bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3af7c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x3af7c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 53 | `0x3af7c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3af7c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3af7c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 56 | `0x3af7c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3af7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3af7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 59 | `0x3af7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3af7d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3af7d0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x3af7d0` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3af7d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3af7d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 65 | `0x3af7d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3af7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 67 | `0x3af7d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3af7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3af7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3af7e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3af7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3af7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3af7e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3af7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3af7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 76 | `0x3af7e8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x3af7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3af7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3af7ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3af7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3af7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3af7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3af7f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 84 | `0x3af7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x3af7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3af7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4)` | Store value to memory address |
| 87 | `0x3af7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x3af7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3af7fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3af800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x3af800` | **CBRANCH** | `` | `(ram, 0x3af838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3af804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3af804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3af808` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x3af80c` | **CBRANCH** | `` | `(ram, 0x3af850, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3af810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3af810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3af814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x3af814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3af818` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 101 | `0x3af81c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 102 | `0x3af824` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 103 | `0x3af824` | **CBRANCH** | `` | `(ram, 0x3af834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3af828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3af828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3af82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 107 | `0x3af830` | **CBRANCH** | `` | `(ram, 0x3af99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3af834` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 109 | `0x3af838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x3af838` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3af838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3af848` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000135, 4), (unique, 0x1000013a, 4)` | Unsigned integer less-than (<) |
| 113 | `0x3af848` | **CBRANCH** | `` | `(ram, 0x3af85c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3af850` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 115 | `0x3af854` | **INT_LESS** | `(unique, 0x10000139, 1)` | `(unique, 0x10000135, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 116 | `0x3af858` | **CBRANCH** | `` | `(ram, 0x3af844, 1), (unique, 0x10000139, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3af858` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3af858` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3af85c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x3af85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3af860` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x3af860` | **CBRANCH** | `` | `(ram, 0x3af75c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3af864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3af864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3af868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3af868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3af86c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x3af86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3af870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x3af870` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x3af870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3af874` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 133 | `0x3af878` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x3af878` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3af878` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x3af878` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3af878` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x3af87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 139 | `0x3af87c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3af880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x3af880` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3af880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3af884` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3af884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3af888` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x3af88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x3af88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3af890` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3af890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 150 | `0x3af898` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8)` | Load value from memory address |
| 151 | `0x3af898` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3af898` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3af898` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3af898` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x100008a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x3af89c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 156 | `0x3af8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000924, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 157 | `0x3af8a0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3af8a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3af8a0` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3af8a0` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x3af8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3af8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3af8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x3af8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3af8ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 166 | `0x3af8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 167 | `0x3af8b4` | **CBRANCH** | `` | `(ram, 0x3af974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3af8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3af8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3af8bc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 171 | `0x3af8bc` | **CBRANCH** | `` | `(ram, 0x3af8cc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3af8bc` | **CAST** | `(unique, 0x1000092c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 173 | `0x3af8c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3af8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3af8c4` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 176 | `0x3af8c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3af8c8` | **BRANCH** | `` | `(ram, 0x3af8d0, 1)` | Unconditional jump to target address |
| 178 | `0x3af8cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x3af8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x3af8d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3af8d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3af8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3af8dc` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 184 | `0x3af8e0` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 185 | `0x3af8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x3af8e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x3af8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3af8e8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 189 | `0x3af8e8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3af8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 191 | `0x3af8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3af8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x3af8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3af8f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x3af8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3af8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x3af8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3af900` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 199 | `0x3af900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3af900` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008fc, 4), (unique, 0x10000900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3af900` | **COPY** | `(unique, 0x100008fc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 202 | `0x3af900` | **COPY** | `(unique, 0x10000900, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 203 | `0x3af904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x3af904` | **CBRANCH** | `` | `(ram, 0x3af974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3af908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3af908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3af90c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x3af90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3af910` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3af918` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 211 | `0x3af91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x3af91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3af920` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x3af920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3af924` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3af928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 217 | `0x3af928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3af92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3af92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3af930` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3af934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 222 | `0x3af934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3af938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3af938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3af93c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3af93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3af940` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x3af940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3af944` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 230 | `0x3af948` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 231 | `0x3af94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 232 | `0x3af94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3af950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 234 | `0x3af950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3af954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x3af954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3af958` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 238 | `0x3af95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 239 | `0x3af95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3af960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x3af960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3af964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x3af964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3af968` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x3af968` | **CBRANCH** | `` | `(ram, 0x3af974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3af96c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x3af96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3af970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 249 | `0x3af970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3af974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x3af974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3af978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x3af978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3af97c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 255 | `0x3af97c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3af980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 257 | `0x3af984` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 258 | `0x3af988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 259 | `0x3af988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3af98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 261 | `0x3af98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3af990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x3af990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3af994` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x3af994` | **CBRANCH** | `` | `(ram, 0x3af774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3af9a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b0080, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 267 | `0x3af9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 268 | `0x3af9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3af9b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 270 | `0x3af9b0` | **CBRANCH** | `` | `(ram, 0x3af838, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3af9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x3af9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3af9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 274 | `0x3af9bc` | **CBRANCH** | `` | `(ram, 0x3af9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3af9c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 276 | `0x3af9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 277 | `0x3af9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3af9c8` | **BRANCH** | `` | `(ram, 0x3af838, 1)` | Unconditional jump to target address |
| 279 | `0x3af9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 280 | `0x3af9d0` | **CBRANCH** | `` | `(ram, 0x3af838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3af9d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 282 | `0x3af9d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 283 | `0x3af9d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3af9d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3af9d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 286 | `0x3af9e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1000, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 287 | `0x3af9e0` | **CBRANCH** | `` | `(ram, 0x3af9c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x3af9e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 289 | `0x3af9e8` | **BRANCH** | `` | `(ram, 0x3af838, 1)` | Unconditional jump to target address |
| 290 | `0x3af9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x3af9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3af9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x3af9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3af9f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x3af9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3af9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x3af9f8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x3af9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3af9fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Integer addition |
| 300 | `0x3afa00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 301 | `0x3afa04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x3afa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3afa08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 304 | `0x3afa08` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x3afa08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3afa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x3afa10` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3afa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3afa18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000135, 4), (const, 0xfd, 4)` | Integer addition |
| 310 | `0x3afa1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 311 | `0x3afa20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x3afa24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x3afa24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000146, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3afa24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x3afa24` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x3afa24` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x81994c, 8)` | Direct copy/assignment of a value |
| 317 | `0x3afa28` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x3afa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3afa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 320 | `0x3afa2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3afa30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 322 | `0x3afa34` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Bitwise OR |
| 323 | `0x3afa3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3afa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 325 | `0x3afa3c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x3afa40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000934, 8)` | Load value from memory address |
| 327 | `0x3afa40` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3afa40` | **INT_ADD** | `(unique, 0x10000708, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 329 | `0x3afa40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e6, 8), (unique, 0x10000708, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3afa40` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3afa40` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x3afa44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 333 | `0x3afa48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 334 | `0x3afa48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000ac, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x3afa50` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 336 | `0x3afa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 337 | `0x3afa54` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3afa54` | **INT_ADD** | `(unique, 0x10000718, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 339 | `0x3afa54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000718, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3afa54` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3afa54` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x100008c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x3afa58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 343 | `0x3afa58` | **CBRANCH** | `` | `(ram, 0x3afa64, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 344 | `0x3afa5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x3afa5c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 346 | `0x3afa60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x100, 4)` | Integer addition |
| 347 | `0x3afa64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3afa64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x3afa64` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3afa64` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x81974c, 8)` | Direct copy/assignment of a value |
| 351 | `0x3afa64` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3afa64` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3afa6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 354 | `0x3afa6c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3afa6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000436, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3afa6c` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3afa6c` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x3afa70` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 359 | `0x3afa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 360 | `0x3afa74` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3afa74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3afa74` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3afa74` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x100008d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x3afa78` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 365 | `0x3afa78` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 366 | `0x3afa78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3afa78` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3afa7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x3afa7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3afa80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer subtraction |
| 371 | `0x3afa84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x3afa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3afa88` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 374 | `0x3afa8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 375 | `0x3afa90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer subtraction |
| 376 | `0x3afa94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 377 | `0x3afa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 378 | `0x3afa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 379 | `0x3afa98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3afa98` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3afa9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x3afa9c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3afa9c` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3afa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3afaa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 386 | `0x3afaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 387 | `0x3afaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3afaac` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 389 | `0x3afaac` | **CBRANCH** | `` | `(ram, 0x3afafc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3afab0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x3afab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3afab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 393 | `0x3afab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x3afab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3afabc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 396 | `0x3afabc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3afabc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x3afac0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 399 | `0x3afac0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 400 | `0x3afac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3afac0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3afac4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 403 | `0x3afac4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x3afac4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 405 | `0x3afac8` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4058, 4)` | Bitwise exclusive OR |
| 406 | `0x3afac8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 407 | `0x3afacc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 408 | `0x3afacc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 409 | `0x3afacc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3afacc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3afad0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 412 | `0x3afad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x3afad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3afad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 415 | `0x3afad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3afadc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 417 | `0x3afadc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 418 | `0x3afadc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 419 | `0x3afadc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3afae0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Bitwise AND |
| 421 | `0x3afae4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3afae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 423 | `0x3afae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3afae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x3afae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x3afaec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x3afaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3afaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x3afaf0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x3afaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x3afaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 432 | `0x3afaf4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x3afaf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x3afaf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x3afaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3afafc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 437 | `0x3afafc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3afafc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3afb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 440 | `0x3afb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3afb04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 442 | `0x3afb04` | **CBRANCH** | `` | `(ram, 0x3afa9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3afb08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x3afb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3afb0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 446 | `0x3afb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 447 | `0x3afb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3afb14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x3afb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 450 | `0x3afb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 451 | `0x3afb18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3afb18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3afb1c` | **CBRANCH** | `` | `(ram, 0x3af754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3afb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x3afb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3afb24` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 457 | `0x3afb24` | **CBRANCH** | `` | `(ram, 0x3afb34, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 458 | `0x3afb24` | **CAST** | `(unique, 0x10000954, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 459 | `0x3afb28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x3afb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3afb2c` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 462 | `0x3afb2c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x3afb30` | **BRANCH** | `` | `(ram, 0x3afb38, 1)` | Unconditional jump to target address |
| 464 | `0x3afb34` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 465 | `0x3afb38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 466 | `0x3afb38` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3afb3c` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 468 | `0x3afb48` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 469 | `0x3afb4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x3afb4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x3afb4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3afb50` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000556, 8)` | Load value from memory address |
| 473 | `0x3afb50` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x3afb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 475 | `0x3afb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3afb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x3afb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3afb5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x3afb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3afb60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x3afb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3afb68` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 483 | `0x3afb68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 484 | `0x3afb68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008ec, 4), (unique, 0x100008f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3afb68` | **COPY** | `(unique, 0x100008ec, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 486 | `0x3afb68` | **COPY** | `(unique, 0x100008f0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 487 | `0x3afb6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x3afb6c` | **CBRANCH** | `` | `(ram, 0x3afbdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3afb70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x3afb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3afb74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x3afb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3afb78` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 494 | `0x3afb80` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 495 | `0x3afb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x3afb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x3afb88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x3afb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3afb8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3afb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 501 | `0x3afb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x3afb94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x3afb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3afb98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x3afb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 506 | `0x3afb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3afba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x3afba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x3afba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x3afba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3afba8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x3afba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3afbac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 514 | `0x3afbb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 515 | `0x3afbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 516 | `0x3afbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3afbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 518 | `0x3afbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3afbbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x3afbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3afbc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 522 | `0x3afbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 523 | `0x3afbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3afbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x3afbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x3afbcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 527 | `0x3afbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3afbd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 529 | `0x3afbd0` | **CBRANCH** | `` | `(ram, 0x3afbdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 530 | `0x3afbd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x3afbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3afbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 533 | `0x3afbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x3afbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 535 | `0x3afbdc` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x3afbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x3afbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3afbe4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 539 | `0x3afbe4` | **CBRANCH** | `` | `(ram, 0x3af754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 540 | `0x3afbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x3afbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3afbf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 543 | `0x3afbf4` | **CBRANCH** | `` | `(ram, 0x3afc3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3afbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x3afbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3afbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x3afbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3afc00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x3afc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3afc04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x3afc04` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 552 | `0x3afc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x3afc08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 554 | `0x3afc0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 555 | `0x3afc0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x3afc0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 557 | `0x3afc0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 558 | `0x3afc0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x3afc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 560 | `0x3afc10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3afc14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x3afc14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 563 | `0x3afc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3afc18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x3afc18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3afc1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x3afc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 568 | `0x3afc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3afc28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3afc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 571 | `0x3afc2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 572 | `0x3afc2c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x3afc2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005de, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x3afc2c` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x3afc2c` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x3afc30` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 577 | `0x3afc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 578 | `0x3afc34` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3afc34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x3afc34` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x3afc34` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x100008e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x3afc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 583 | `0x3afc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3afc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x3afc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x3afc40` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 587 | `0x3afc40` | **CBRANCH** | `` | `(ram, 0x3afc50, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 588 | `0x3afc40` | **CAST** | `(unique, 0x10000914, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 589 | `0x3afc44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x3afc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3afc48` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 592 | `0x3afc48` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x3afc4c` | **BRANCH** | `` | `(ram, 0x3afc54, 1)` | Unconditional jump to target address |
| 594 | `0x3afc50` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 595 | `0x3afc54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x3afc54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 597 | `0x3afc54` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3afc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x3afc58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 600 | `0x3afc64` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 601 | `0x3afc68` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 602 | `0x3afc68` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 603 | `0x3afc6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x3afc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 605 | `0x3afc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3afc70` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 607 | `0x3afc70` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x3afc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 609 | `0x3afc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3afc78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x3afc78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x3afc7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x3afc7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3afc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 615 | `0x3afc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3afc88` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 617 | `0x3afc88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x3afc88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008f4, 4), (unique, 0x100008f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3afc88` | **COPY** | `(unique, 0x100008f4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 620 | `0x3afc88` | **COPY** | `(unique, 0x100008f8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 621 | `0x3afc8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x3afc8c` | **CBRANCH** | `` | `(ram, 0x3afcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 623 | `0x3afc90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x3afc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x3afc94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x3afc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3afc98` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 628 | `0x3afca0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 629 | `0x3afca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x3afca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x3afca8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x3afca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x3afcac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x3afcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 635 | `0x3afcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x3afcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x3afcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x3afcb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x3afcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 640 | `0x3afcbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3afcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x3afcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x3afcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 644 | `0x3afcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3afcc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x3afcc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x3afccc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 648 | `0x3afcd0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 649 | `0x3afcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 650 | `0x3afcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x3afcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 652 | `0x3afcd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3afcdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x3afcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x3afce0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 656 | `0x3afce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 657 | `0x3afce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x3afce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x3afce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x3afcec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 661 | `0x3afcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3afcf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 663 | `0x3afcf0` | **CBRANCH** | `` | `(ram, 0x3afcfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 664 | `0x3afcf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x3afcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x3afcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 667 | `0x3afcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3afcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8)` | Load value from memory address |
| 669 | `0x3afcfc` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x3afd00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x3afd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x3afd04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 673 | `0x3afd04` | **CBRANCH** | `` | `(ram, 0x3afd18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 674 | `0x3afd08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 675 | `0x3afd10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x3afd18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 677 | `0x3afd20` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 678 | `0x3afd20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 679 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 680 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 682 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 683 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 684 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 685 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 686 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 687 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 688 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 689 | `0x3afd3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 690 | `0x3afd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 74 | 3497 | 3423 |
| flush | (register, 0x4008, 4) | ? | — | 78 | 1390 | 1312 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 442 | 451 | 9 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 447 | 581 | 134 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 402 | 2962 | 2560 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 474 | 543 | 69 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 591 | 624 | 33 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 366 | 2962 | 2596 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 147 | 154 | 7 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1287 | 1752 | 465 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 932 | 1754 | 822 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 661 | 1749 | 1088 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 76 | 95 | 19 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1176 | 1183 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 183 | 3328 | 3145 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 251 | 3328 | 3077 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 814 | 821 | 7 |
| uVar1 | (unique, 0x100000ac, 4) | ? | — | 367 | 2962 | 2595 |
| uVar1 | (unique, 0x10000135, 4) | ? | — | 275 | 3328 | 3053 |
| uVar1 | (unique, 0x100008ec, 4) | ? | — | 1749 | 3601 | 1852 |
| uVar1 | (unique, 0x100008f0, 4) | ? | — | 1749 | 3602 | 1853 |
| uVar1 | (unique, 0x100008f4, 4) | ? | — | 1752 | 3603 | 1851 |
| uVar1 | (unique, 0x100008f8, 4) | ? | — | 1752 | 3604 | 1852 |
| uVar1 | (unique, 0x100008fc, 4) | ? | — | 1754 | 3605 | 1851 |
| uVar1 | (unique, 0x10000900, 4) | ? | — | 1754 | 3606 | 1852 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 299 | 362 | 63 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 339 | 392 | 53 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 296 | 1938 | 1642 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 469 | 497 | 28 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1166 | 3483 | 2317 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 804 | 3379 | 2575 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 333 | 334 | 1 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 56 | 2841 | 2785 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 279 | 362 | 83 |
| uVar11 | (unique, 0x78c00, 4) | ? | — | 1019 | 2841 | 1822 |
| uVar11 | (unique, 0x78c00, 4) | ? | — | 1045 | 2841 | 1796 |
| uVar11 | (register, 0x4040, 4) | ? | — | 70 | 2841 | 2771 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1220 | 3609 | 2389 |
| uVar12 | (register, 0x4040, 8) | ? | — | 874 | 3612 | 2738 |
| uVar12 | (register, 0x4040, 8) | ? | — | 605 | 3617 | 3012 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 1293 | 1331 | 38 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 938 | 976 | 38 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 667 | 705 | 38 |
| uVar9 | (unique, 0x24900, 4) | ? | — | 530 | 537 | 7 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1270 | 3604 | 2334 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 915 | 3606 | 2691 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 309 | 325 | 16 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 644 | 3602 | 2958 |
| uVar9 | (unique, 0x1000013a, 4) | ? | — | 275 | 3330 | 3055 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2881 | 3330 | 449 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2923 | 3330 | 407 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2923 | 2927 | 4 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2923 | 2926 | 3 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1058 | 2923 | 1865 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2923 | 2925 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2923 | 2924 | 1 |
| pBVar10 | (unique, 0x22800, 8) | ? | — | 1234 | 2291 | 1057 |
| pBVar10 | (unique, 0x22800, 8) | ? | — | 888 | 2293 | 1405 |
| pBVar10 | (unique, 0x22800, 8) | ? | — | 619 | 2287 | 1668 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 1256 | 2291 | 1035 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 1398 | 2291 | 893 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 901 | 2293 | 1392 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 1031 | 2293 | 1262 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 630 | 2287 | 1657 |
| pBVar10 | (register, 0x4008, 8) | ? | — | 782 | 2287 | 1505 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2837 | 2838 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2835 | 2836 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2834 | 2835 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2833 | 2834 | 1 |
| cur_match | (register, 0x40a8, 4) | ? | — | 2834 | 2838 | 4 |
| cur_match | (register, 0x40a8, 4) | ? | — | 197 | 2837 | 2640 |
| cur_match | (register, 0x40a8, 4) | ? | — | 159 | 2836 | 2677 |
| cur_match | (register, 0x40a8, 4) | ? | — | 542 | 2838 | 2296 |
| pzVar15 | (register, 0x40b0, 8) | ? | — | 1261 | 3571 | 2310 |
| pzVar15 | (register, 0x40e0, 8) | ? | — | 906 | 3519 | 2613 |
| pzVar15 | (register, 0x40e0, 8) | ? | — | 635 | 3547 | 2912 |
| piVar13 | (register, 0x4040, 8) | ? | — | 1349 | 3574 | 2225 |
| piVar13 | (register, 0x4040, 8) | ? | — | 994 | 3522 | 2528 |
| piVar13 | (register, 0x4040, 8) | ? | — | 723 | 3550 | 2827 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 566 | 2986 | 2420 |
| uVar14 | (unique, 0x78c00, 4) | ? | — | 2986 | 2991 | 5 |
| uVar14 | (unique, 0x78c00, 4) | ? | — | 453 | 2991 | 2538 |
| uVar14 | (unique, 0x78c00, 4) | ? | — | 568 | 2991 | 2423 |
| uVar14 | (register, 0x4058, 4) | ? | — | 568 | 2986 | 2418 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| flush | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3afc88 | INT_NOTEQUAL@0x3afc8c, INT_ZEXT@0x3afc98, INT_SUB@0x3afcd0, INT_SUB@0x3afce0 |
| uVar1 | (unique, 0x3b200, 4) | 0x3af900 | INT_NOTEQUAL@0x3af904, INT_ZEXT@0x3af910, INT_SUB@0x3af948, INT_SUB@0x3af958 |
| uVar1 | (unique, 0x3b200, 4) | 0x3afb68 | INT_NOTEQUAL@0x3afb6c, INT_ZEXT@0x3afb78, INT_SUB@0x3afbb0, INT_SUB@0x3afbc0 |
| uVar1 | (unique, 0x100000ac, 4) | 0x3afa64 | INT_ZEXT@0x3afa48 |
| uVar1 | (unique, 0x10000135, 4) | 0x3af858 | INT_LESS@0x3af854, INT_LESS@0x3af848, INT_ADD@0x3afa18 |
| uVar11 | (register, 0x4040, 4) | 0x3af774 | INT_LESS@0x3af778 |
| uVar9 | (unique, 0x1000013a, 4) | 0x3af858 | INT_LESS@0x3af848 |
| uVar9 | (register, 0x4000, 4) | 0x3af838 | MULTIEQUAL@0x3af858 |
| pBVar10 | (register, 0x4008, 8) | 0x3afc54 | CALL@0x3afc68 |
| pBVar10 | (register, 0x4008, 8) | 0x3af8d0 | CALL@0x3af8e0 |
| pBVar10 | (register, 0x4008, 8) | 0x3afb38 | CALL@0x3afb48 |
| cur_match | (register, 0x40a8, 4) | 0x3afa9c | MULTIEQUAL@0x3afafc |
| cur_match | (register, 0x40a8, 4) | 0x3af774 | MULTIEQUAL@0x3af7ec |
| cur_match | (register, 0x40a8, 4) | 0x3af754 | MULTIEQUAL@0x3af774 |
| cur_match | (register, 0x40a8, 4) | 0x3afafc | MULTIEQUAL@0x3af754, MULTIEQUAL@0x3af754, MULTIEQUAL@0x3afa9c |
| cur_match | (register, 0x40a8, 4) | 0x3af7ec | MULTIEQUAL@0x3af774, MULTIEQUAL@0x3af774, INT_EQUAL@0x3af800, INT_SUB@0x3af818, CALL@0x... |
| uVar14 | (unique, 0x78c00, 4) | 0x3afa9c | MULTIEQUAL@0x3afafc |
| uVar14 | (register, 0x4058, 4) | 0x3afafc | INT_SUB@0x3afafc |

### SSA Def-Use Graph

Nodes: 84 | Edges: 396

## Decompiler AST

Nodes: 1452 | Edges: 1451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3af718 | — |
| block_1 | BlockNode | B1 | 0x3af754 | — |
| block_2 | BlockNode | B2 | 0x3af774 | — |
| block_3 | BlockNode | B3 | 0x3af77c | — |
| block_4 | BlockNode | B4 | 0x3af78c | — |
| block_5 | BlockNode | B5 | 0x3afbe8 | — |
| block_6 | BlockNode | B6 | 0x3af794 | — |
| block_7 | BlockNode | B7 | 0x3afbf0 | — |
| block_8 | BlockNode | B8 | 0x3afbf8 | — |
| block_9 | BlockNode | B9 | 0x3afc3c | — |
| block_10 | BlockNode | B10 | 0x3afc50 | — |
| block_11 | BlockNode | B11 | 0x3afc44 | — |
| block_12 | BlockNode | B12 | 0x3afc54 | — |
| block_13 | BlockNode | B13 | 0x3afc88 | — |
| block_14 | BlockNode | B14 | 0x3afc88 | — |
| block_15 | BlockNode | B15 | 0x3afc90 | — |
| block_16 | BlockNode | B16 | 0x3afcf4 | — |
| block_17 | BlockNode | B17 | 0x3afcfc | — |
| block_18 | BlockNode | B18 | 0x3afd08 | — |
| block_19 | BlockNode | B19 | 0x3afd24 | — |
| block_20 | BlockNode | B20 | 0x3afd10 | — |
| block_21 | BlockNode | B21 | 0x3afd18 | — |
| block_22 | BlockNode | B22 | 0x3af798 | — |
| block_23 | BlockNode | B23 | 0x3af7a0 | — |
| block_24 | BlockNode | B24 | 0x3af7ec | — |
| block_25 | BlockNode | B25 | 0x3af804 | — |
| block_26 | BlockNode | B26 | 0x3af810 | — |
| block_27 | BlockNode | B27 | 0x3af828 | — |
| block_28 | BlockNode | B28 | 0x3af834 | — |
| block_29 | BlockNode | B29 | 0x3af99c | — |
| block_30 | BlockNode | B30 | 0x3af9b4 | — |
| block_31 | BlockNode | B31 | 0x3af9cc | — |
| block_32 | BlockNode | B32 | 0x3af9d4 | — |
| block_33 | BlockNode | B33 | 0x3af9e4 | — |
| block_34 | BlockNode | B34 | 0x3af9c0 | — |
| block_35 | BlockNode | B35 | 0x3af838 | — |
| block_36 | BlockNode | B36 | 0x3af850 | — |
| block_37 | BlockNode | B37 | 0x3af858 | — |
| block_38 | BlockNode | B38 | 0x3af844 | — |
| block_39 | BlockNode | B39 | 0x3af85c | — |
| block_40 | BlockNode | B40 | 0x3af75c | — |
| block_41 | BlockNode | B41 | 0x3af864 | — |
| block_42 | BlockNode | B42 | 0x3af8b8 | — |
| block_43 | BlockNode | B43 | 0x3af8cc | — |
| block_44 | BlockNode | B44 | 0x3af8c0 | — |
| block_45 | BlockNode | B45 | 0x3af8d0 | — |
| block_46 | BlockNode | B46 | 0x3af900 | — |
| block_47 | BlockNode | B47 | 0x3af900 | — |
| block_48 | BlockNode | B48 | 0x3af908 | — |
| block_49 | BlockNode | B49 | 0x3af96c | — |
| block_50 | BlockNode | B50 | 0x3af974 | — |
| block_51 | BlockNode | B51 | 0x3afbe8 | — |
| block_52 | BlockNode | B52 | 0x3af84c | — |
| block_53 | BlockNode | B53 | 0x3afa5c | — |
| block_54 | BlockNode | B54 | 0x3afa64 | — |
| block_55 | BlockNode | B55 | 0x3afa9c | — |
| block_56 | BlockNode | B56 | 0x3afab0 | — |
| block_57 | BlockNode | B57 | 0x3afafc | — |
| block_58 | BlockNode | B58 | 0x3afb08 | — |
| block_59 | BlockNode | B59 | 0x3afb20 | — |
| block_60 | BlockNode | B60 | 0x3afb34 | — |
| block_61 | BlockNode | B61 | 0x3afb28 | — |
| block_62 | BlockNode | B62 | 0x3afb38 | — |
| block_63 | BlockNode | B63 | 0x3afb68 | — |
| block_64 | BlockNode | B64 | 0x3afb68 | — |
| block_65 | BlockNode | B65 | 0x3afb70 | — |
| block_66 | BlockNode | B66 | 0x3afbd4 | — |
| block_67 | BlockNode | B67 | 0x3afbdc | — |
| block_68 | BlockNode | B68 | 0x3afbe8 | — |
| stmt_0 | StmtNode | assignment | 0x3af744 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3af754 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3af754 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_6 | StmtNode | assignment | 0x3af754 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3af758 | 4 |
| expr_9 | ExprNode | None (ram, 0x3af774, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3af75c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3af75c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3af760 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3af760 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3af764 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3af768 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3af76c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3af76c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3af76c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3af76c | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3af770 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3af770 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3af774 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3af774 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x3af778 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x106, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3af778 | 20 |
| expr_41 | ExprNode | None (ram, 0x3af7a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3af780 | 21 |
| expr_43 | ExprNode | None (ram, 0x3afd40, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3af784 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3af784 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3af788 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3af788 | 25 |
| expr_51 | ExprNode | None (ram, 0x3af794, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3af78c | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3af790 | 27 |
| expr_55 | ExprNode | None (ram, 0x3afbe8, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3af794 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3af794 | 29 |
| expr_59 | ExprNode | None (ram, 0x3afbf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3af798 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3af79c | 31 |
| expr_63 | ExprNode | None (ram, 0x3af7ec, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | load | 0x3af7a0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3af7a0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3af7a4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3af7a4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3af7a8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3af7a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3af7ac | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3af7b0 | 39 |
| expr_79 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3af7b0 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3af7b0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3af7b4 | 42 |
| expr_85 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3af7b4 | 43 |
| expr_87 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3af7b4 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3af7b4 | 45 |
| expr_91 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3af7b8 | 46 |
| expr_93 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3af7b8 | 47 |
| expr_95 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3af7b8 | 48 |
| expr_97 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3af7bc | 49 |
| expr_99 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3af7bc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3af7c0 | 51 |
| expr_103 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3af7c0 | 52 |
| expr_105 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3af7c0 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3af7c0 | 54 |
| expr_109 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3af7c4 | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 4) (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_112 | StmtNode | load | 0x3af7c8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3af7c8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3af7cc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3af7cc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3af7d0 | 60 |
| expr_121 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_122 | StmtNode | load | 0x3af7d0 | 61 |
| expr_123 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3af7d0 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a900, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x3af7d0 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3af7d4 | 64 |
| expr_129 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3af7d8 | 65 |
| expr_131 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_132 | StmtNode | store | 0x3af7d8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x3af7d8 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3af7dc | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3af7dc | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3af7e0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3af7e0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3af7e4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3af7e4 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3af7e4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3af7e8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3af7e8 | 76 |
| expr_153 | ExprNode | (unique, 0x74c00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3af7e8 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_156 | StmtNode | load | 0x3af7ec | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3af7ec | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3af7ec | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3af7f0 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3af7f0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3af7f4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3af7f8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3af7f8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3af7fc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3af7fc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3af7fc | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3af7fc | 89 |
| expr_179 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3af800 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3af800 | 91 |
| expr_183 | ExprNode | None (ram, 0x3af838, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3af804 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3af804 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3af808 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3af80c | 95 |
| expr_191 | ExprNode | None (ram, 0x3af850, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3af810 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3af810 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3af814 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3af814 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3af818 | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3af81c | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3af824 | 102 |
| expr_205 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3af824 | 103 |
| expr_207 | ExprNode | None (ram, 0x3af834, 1), (unique, 0x1d00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3af828 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3af828 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3af82c | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3af830 | 107 |
| expr_215 | ExprNode | None (ram, 0x3af99c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3af834 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3af838 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3af838 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x3af838 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3af848 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000135, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3af848 | 113 |
| expr_227 | ExprNode | None (ram, 0x3af85c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3af850 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3af854 | 115 |
| expr_231 | ExprNode | (unique, 0x10000139, 1) (unique, 0x10000135, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3af858 | 116 |
| expr_233 | ExprNode | None (ram, 0x3af844, 1), (unique, 0x10000139, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3af858 | 117 |
| expr_235 | ExprNode | (unique, 0x10000135, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3af858 | 118 |
| expr_237 | ExprNode | (unique, 0x1000013a, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3af85c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3af85c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3af860 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3af860 | 122 |
| expr_245 | ExprNode | None (ram, 0x3af75c, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | load | 0x3af864 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3af864 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3af868 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3af868 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3af86c | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3af86c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3af870 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3af870 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3af870 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3af874 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3af878 | 133 |
| expr_267 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3af878 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3af878 | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3af878 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3af878 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_276 | StmtNode | store | 0x3af87c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x3af87c | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | load | 0x3af880 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3af880 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3af880 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3af884 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3af884 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3af888 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3af88c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3af88c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3af890 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | store | 0x3af890 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3af898 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000091c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3af898 | 151 |
| expr_303 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3af898 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x3af898 | 153 |
| expr_307 | ExprNode | (unique, 0x100008a8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3af898 | 154 |
| expr_309 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x100008a8, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3af89c | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_312 | StmtNode | store | 0x3af8a0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000924, 8), (unique, 0x22f00, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x3af8a0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3af8a0 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x3af8a0 | 159 |
| expr_319 | ExprNode | (unique, 0x100008b0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3af8a0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000924, 8) (unique, 0x100008b0, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | load | 0x3af8a4 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3af8a4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3af8a8 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3af8a8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3af8ac | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3af8b0 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3af8b4 | 167 |
| expr_335 | ExprNode | None (ram, 0x3af974, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | load | 0x3af8b8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3af8b8 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3af8bc | 170 |
| expr_341 | ExprNode | (unique, 0x30800, 1) (unique, 0x1000092c, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3af8bc | 171 |
| expr_343 | ExprNode | None (ram, 0x3af8cc, 1), (unique, 0x30800, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3af8bc | 172 |
| expr_345 | ExprNode | (unique, 0x1000092c, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3af8c0 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3af8c0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3af8c4 | 175 |
| expr_351 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3af8c4 | 176 |
| expr_353 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3af8c8 | 177 |
| expr_355 | ExprNode | None (ram, 0x3af8d0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3af8cc | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3af8d0 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3af8d0 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3af8d0 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3af8d0 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3af8dc | 183 |
| expr_367 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3af8e0 | 184 |
| expr_369 | ExprNode | None (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_370 | StmtNode | load | 0x3af8e4 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3af8e4 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3af8e4 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3af8e8 | 188 |
| expr_377 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3af8e8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3af8ec | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3af8ec | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3af8f0 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3af8f0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3af8f4 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3af8f4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3af8f8 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3af8f8 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3af900 | 198 |
| expr_397 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3af900 | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3af900 | 200 |
| expr_401 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100008fc, 4), (unique, 0x10000900, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3af900 | 201 |
| expr_403 | ExprNode | (unique, 0x100008fc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3af900 | 202 |
| expr_405 | ExprNode | (unique, 0x10000900, 4) (unique, 0x48f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3af904 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x3af904 | 204 |
| expr_409 | ExprNode | None (ram, 0x3af974, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | load | 0x3af908 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3af908 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | load | 0x3af90c | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3af90c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3af910 | 209 |
| expr_419 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_420 | StmtNode | call | 0x3af918 | 210 |
| expr_421 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_422 | StmtNode | load | 0x3af91c | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3af91c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3af920 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3af920 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3af744 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3af754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3af754 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 3 | 0x3af754 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 4 | 0x3af758 | branch((ram, 0x3af774, 1)) |  | (ram, 0x3af774, 1) | inferred |
| 5 | 0x3af75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3af75c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 7 | 0x3af760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3af760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 9 | 0x3af764 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 10 | 0x3af768 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 11 | 0x3af76c | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 12 | 0x3af76c | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 13 | 0x3af76c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 14 | 0x3af76c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 15 | 0x3af770 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 16 | 0x3af770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 17 | 0x3af774 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 18 | 0x3af774 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x3af778 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x106, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x106, 4) | inferred |
| 20 | 0x3af778 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af7a0, 1) |  | (ram, 0x3af7a0, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x3af780 | (ram, 0x3afd40, 8)((register, 0x4000, 8)) |  | (ram, 0x3afd40, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3af784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x3af784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 24 | 0x3af788 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3af788 | if ((unique, 0x31300, 1)) goto (ram, 0x3af794, 1) |  | (ram, 0x3af794, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x3af78c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x106, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 27 | 0x3af790 | if ((register, 0x105, 1)) goto (ram, 0x3afbe8, 1) |  | (ram, 0x3afbe8, 1), (register, 0x105, 1) | inferred |
| 28 | 0x3af794 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3af794 | if ((unique, 0x31500, 1)) goto (ram, 0x3afbf0, 1) |  | (ram, 0x3afbf0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3af798 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x3af79c | if ((register, 0x105, 1)) goto (ram, 0x3af7ec, 1) |  | (ram, 0x3af7ec, 1), (register, 0x105, 1) | inferred |
| 32 | 0x3af7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3af7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 34 | 0x3af7a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3af7a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x3af7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3af7a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x3af7ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 39 | 0x3af7b0 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 40 | 0x3af7b0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3af7b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x3af7b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x3af7b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 44 | 0x3af7b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 45 | 0x3af7b4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 46 | 0x3af7b8 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x3af7b8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 48 | 0x3af7b8 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 49 | 0x3af7bc | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 50 | 0x3af7bc | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 51 | 0x3af7c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x3af7c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 53 | 0x3af7c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 54 | 0x3af7c0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 55 | 0x3af7c4 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 56 | 0x3af7c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3af7c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 58 | 0x3af7cc | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 59 | 0x3af7cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 60 | 0x3af7d0 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 61 | 0x3af7d0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x3af7d0 | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 63 | 0x3af7d0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 64 | 0x3af7d4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x3af7d8 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 66 | 0x3af7d8 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 67 | 0x3af7d8 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3af7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3af7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 70 | 0x3af7e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3af7e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 72 | 0x3af7e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3af7e4 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x3af7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 75 | 0x3af7e8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 76 | 0x3af7e8 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x3af7e8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 78 | 0x3af7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3af7ec | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 80 | 0x3af7ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 81 | 0x3af7f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3af7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 83 | 0x3af7f4 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 84 | 0x3af7f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x3af7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 86 | 0x3af7fc | *((unique, 0xef00, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4) | exact |
| 87 | 0x3af7fc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x3af7fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 89 | 0x3af7fc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 90 | 0x3af800 | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3af800 | if ((unique, 0x31500, 1)) goto (ram, 0x3af838, 1) |  | (ram, 0x3af838, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3af804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3af804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 94 | 0x3af808 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x3af80c | if ((register, 0x105, 1)) goto (ram, 0x3af850, 1) |  | (ram, 0x3af850, 1), (register, 0x105, 1) | inferred |
| 96 | 0x3af810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3af810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 98 | 0x3af814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x3af814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 100 | 0x3af818 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40a8, 4) | exact |
| 101 | 0x3af81c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 102 | 0x3af824 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 103 | 0x3af824 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af834, 1) |  | (ram, 0x3af834, 1), (unique, 0x1d00, 1) | inferred |
| 104 | 0x3af828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3af828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 106 | 0x3af82c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 107 | 0x3af830 | if ((register, 0x108, 1)) goto (ram, 0x3af99c, 1) |  | (ram, 0x3af99c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3af834 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 109 | 0x3af838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x3af838 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 111 | 0x3af838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 112 | 0x3af848 | (unique, 0x1d00, 1) = int_less((unique, 0x10000135, 4), (unique, 0x1000013a, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000135, 4), (unique, 0x1000013a, 4) | inferred |
| 113 | 0x3af848 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af85c, 1) |  | (ram, 0x3af85c, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x3af850 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 115 | 0x3af854 | (unique, 0x10000139, 1) = int_less((unique, 0x10000135, 4), (const, 0x3, 4)) | (unique, 0x10000139, 1) | (unique, 0x10000135, 4), (const, 0x3, 4) | inferred |
| 116 | 0x3af858 | if ((unique, 0x10000139, 1)) goto (ram, 0x3af844, 1) |  | (ram, 0x3af844, 1), (unique, 0x10000139, 1) | inferred |
| 117 | 0x3af858 | (unique, 0x10000135, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000135, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 118 | 0x3af858 | (unique, 0x1000013a, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000013a, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 119 | 0x3af85c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x3af85c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 121 | 0x3af860 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3af860 | if ((unique, 0x31500, 1)) goto (ram, 0x3af75c, 1) |  | (ram, 0x3af75c, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x3af864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3af864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 125 | 0x3af868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3af868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 127 | 0x3af86c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x3af86c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 129 | 0x3af870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x3af870 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 131 | 0x3af870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 132 | 0x3af874 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 133 | 0x3af878 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 134 | 0x3af878 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 135 | 0x3af878 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x3af878 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 137 | 0x3af878 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 138 | 0x3af87c | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 139 | 0x3af87c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 140 | 0x3af880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x3af880 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 142 | 0x3af880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 143 | 0x3af884 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3af884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 145 | 0x3af888 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 146 | 0x3af88c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x3af88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 148 | 0x3af890 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3af890 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 150 | 0x3af898 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000091c, 8) | exact |
| 151 | 0x3af898 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 152 | 0x3af898 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3af898 | (unique, 0x100008a8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3af898 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x0, 4)) | (unique, 0x1000091c, 8) | (unique, 0x100008a8, 8), (const, 0x0, 4) | inferred |
| 155 | 0x3af89c | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 156 | 0x3af8a0 | *((unique, 0x10000924, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000924, 8), (unique, 0x22f00, 2) | exact |
| 157 | 0x3af8a0 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 158 | 0x3af8a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002d6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 159 | 0x3af8a0 | (unique, 0x100008b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3af8a0 | (unique, 0x10000924, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x0, 4)) | (unique, 0x10000924, 8) | (unique, 0x100008b0, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3af8a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3af8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 163 | 0x3af8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x3af8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 165 | 0x3af8ac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 166 | 0x3af8b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 167 | 0x3af8b4 | if ((register, 0x108, 1)) goto (ram, 0x3af974, 1) |  | (ram, 0x3af974, 1), (register, 0x108, 1) | inferred |
| 168 | 0x3af8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3af8b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 170 | 0x3af8bc | (unique, 0x30800, 1) = int_sless((unique, 0x1000092c, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x1000092c, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3af8bc | if ((unique, 0x30800, 1)) goto (ram, 0x3af8cc, 1) |  | (ram, 0x3af8cc, 1), (unique, 0x30800, 1) | inferred |
| 172 | 0x3af8bc | (unique, 0x1000092c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000092c, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x3af8c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3af8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 175 | 0x3af8c4 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 176 | 0x3af8c4 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3af8c8 | branch((ram, 0x3af8d0, 1)) |  | (ram, 0x3af8d0, 1) | inferred |
| 178 | 0x3af8cc | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x3af8d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x3af8d0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 181 | 0x3af8d0 | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 182 | 0x3af8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 183 | 0x3af8dc | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 184 | 0x3af8e0 | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 185 | 0x3af8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x3af8e4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 187 | 0x3af8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 188 | 0x3af8e8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 189 | 0x3af8e8 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x3af8ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 191 | 0x3af8ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 192 | 0x3af8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x3af8f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3af8f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x3af8f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 196 | 0x3af8f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x3af8f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 198 | 0x3af900 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 199 | 0x3af900 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 200 | 0x3af900 | (unique, 0x3b200, 4) = phi((unique, 0x100008fc, 4), (unique, 0x10000900, 4)) | (unique, 0x3b200, 4) | (unique, 0x100008fc, 4), (unique, 0x10000900, 4) | inferred |
| 201 | 0x3af900 | (unique, 0x100008fc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100008fc, 4) | (unique, 0x48f00, 4) | inferred |
| 202 | 0x3af900 | (unique, 0x10000900, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000900, 4) | (unique, 0x48f00, 4) | inferred |
| 203 | 0x3af904 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3af904 | if ((unique, 0x31500, 1)) goto (ram, 0x3af974, 1) |  | (ram, 0x3af974, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x3af908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3af908 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 207 | 0x3af90c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x3af90c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 209 | 0x3af910 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 210 | 0x3af918 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 211 | 0x3af91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x3af91c | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 213 | 0x3af920 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x3af920 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 215 | 0x3af924 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3af928 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 217 | 0x3af928 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 218 | 0x3af92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3af92c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 220 | 0x3af930 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3af934 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 222 | 0x3af934 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 223 | 0x3af938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3af938 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 225 | 0x3af93c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3af93c | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 227 | 0x3af940 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x3af940 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 229 | 0x3af944 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 230 | 0x3af948 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 231 | 0x3af94c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 232 | 0x3af94c | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 233 | 0x3af950 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 234 | 0x3af950 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 235 | 0x3af954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x3af954 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 237 | 0x3af958 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 238 | 0x3af95c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 239 | 0x3af95c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 240 | 0x3af960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x3af960 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 242 | 0x3af964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x3af964 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 244 | 0x3af968 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x3af968 | if ((unique, 0x31300, 1)) goto (ram, 0x3af974, 1) |  | (ram, 0x3af974, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x3af96c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x3af96c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 248 | 0x3af970 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 249 | 0x3af970 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 250 | 0x3af974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x3af974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 252 | 0x3af978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x3af978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 254 | 0x3af97c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 255 | 0x3af97c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3af980 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 257 | 0x3af984 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 258 | 0x3af988 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 259 | 0x3af988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 260 | 0x3af98c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 261 | 0x3af98c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 262 | 0x3af990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x3af990 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 264 | 0x3af994 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x3af994 | if ((unique, 0x31300, 1)) goto (ram, 0x3af774, 1) |  | (ram, 0x3af774, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x3af9a4 | (register, 0x4000, 4) = (ram, 0x3b0080, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x3b0080, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 267 | 0x3af9ac | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 268 | 0x3af9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 269 | 0x3af9b0 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 270 | 0x3af9b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af838, 1) |  | (ram, 0x3af838, 1), (unique, 0x1d00, 1) | inferred |
| 271 | 0x3af9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x3af9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 273 | 0x3af9b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 274 | 0x3af9bc | if ((register, 0x108, 1)) goto (ram, 0x3af9cc, 1) |  | (ram, 0x3af9cc, 1), (register, 0x108, 1) | inferred |
| 275 | 0x3af9c0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 276 | 0x3af9c4 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 277 | 0x3af9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 278 | 0x3af9c8 | branch((ram, 0x3af838, 1)) |  | (ram, 0x3af838, 1) | inferred |
| 279 | 0x3af9cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 280 | 0x3af9d0 | if ((register, 0x108, 1)) goto (ram, 0x3af838, 1) |  | (ram, 0x3af838, 1), (register, 0x108, 1) | inferred |
| 281 | 0x3af9d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 282 | 0x3af9d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 283 | 0x3af9d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 284 | 0x3af9d4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 285 | 0x3af9d8 | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 286 | 0x3af9e0 | (unique, 0x1d00, 1) = int_less((const, 0x1000, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (const, 0x1000, 4), (unique, 0x79a00, 4) | inferred |
| 287 | 0x3af9e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af9c0, 1) |  | (ram, 0x3af9c0, 1), (unique, 0x1d00, 1) | inferred |
| 288 | 0x3af9e4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 289 | 0x3af9e8 | branch((ram, 0x3af838, 1)) |  | (ram, 0x3af838, 1) | inferred |
| 290 | 0x3af9ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x3af9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 292 | 0x3af9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x3af9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 294 | 0x3af9f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x3af9f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 296 | 0x3af9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x3af9f8 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 298 | 0x3af9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 299 | 0x3af9fc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xffff, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | exact |
| 300 | 0x3afa00 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 301 | 0x3afa04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x3afa04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 303 | 0x3afa08 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 304 | 0x3afa08 | (unique, 0x74c00, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x3afa08 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 306 | 0x3afa10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x3afa10 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 308 | 0x3afa10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 309 | 0x3afa18 | (unique, 0x22f00, 4) = (unique, 0x10000135, 4) + (const, 0xfd, 4) | (unique, 0x22f00, 4) | (unique, 0x10000135, 4), (const, 0xfd, 4) | exact |
| 310 | 0x3afa1c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 311 | 0x3afa20 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 312 | 0x3afa24 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 313 | 0x3afa24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000146, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000146, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 314 | 0x3afa24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x3afa24 | (register, 0x4060, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 8) | (unique, 0x4a300, 1) | inferred |
| 316 | 0x3afa24 | (unique, 0x10000146, 8) = copy((const, 0x81994c, 8)) | (unique, 0x10000146, 8) | (const, 0x81994c, 8) | inferred |
| 317 | 0x3afa28 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x3afa28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 319 | 0x3afa2c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 320 | 0x3afa2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 321 | 0x3afa30 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 322 | 0x3afa34 | (register, 0x4060, 8) = int_or((register, 0x4060, 8), (const, 0x100, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 323 | 0x3afa3c | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 324 | 0x3afa3c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 325 | 0x3afa3c | (unique, 0x74900, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 326 | 0x3afa40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000934, 8) | exact |
| 327 | 0x3afa40 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 328 | 0x3afa40 | (unique, 0x10000708, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000708, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 329 | 0x3afa40 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e6, 8), (unique, 0x10000708, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e6, 8), (unique, 0x10000708, 8), (const, 0x4, 8) | inferred |
| 330 | 0x3afa40 | (unique, 0x100008b8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 331 | 0x3afa40 | (unique, 0x10000934, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 4)) | (unique, 0x10000934, 8) | (unique, 0x100008b8, 8), (const, 0x0, 4) | inferred |
| 332 | 0x3afa44 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 333 | 0x3afa48 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 334 | 0x3afa48 | (register, 0x4048, 8) = int_zext((unique, 0x100000ac, 4)) | (register, 0x4048, 8) | (unique, 0x100000ac, 4) | inferred |
| 335 | 0x3afa50 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 336 | 0x3afa54 | *((unique, 0x1000093c, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000093c, 8), (unique, 0x22f00, 2) | exact |
| 337 | 0x3afa54 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 338 | 0x3afa54 | (unique, 0x10000718, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000718, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 339 | 0x3afa54 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003fe, 8), (unique, 0x10000718, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003fe, 8), (unique, 0x10000718, 8), (const, 0x4, 8) | inferred |
| 340 | 0x3afa54 | (unique, 0x100008c0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 341 | 0x3afa54 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x0, 4)) | (unique, 0x1000093c, 8) | (unique, 0x100008c0, 8), (const, 0x0, 4) | inferred |
| 342 | 0x3afa58 | (unique, 0x2000, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 343 | 0x3afa58 | if ((unique, 0x2000, 1)) goto (ram, 0x3afa64, 1) |  | (ram, 0x3afa64, 1), (unique, 0x2000, 1) | inferred |
| 344 | 0x3afa5c | (unique, 0x81900, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 345 | 0x3afa5c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1ff, 4) | inferred |
| 346 | 0x3afa60 | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x100, 4) | exact |
| 347 | 0x3afa64 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 348 | 0x3afa64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x3afa64 | (unique, 0x100000ac, 4) = phi((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (unique, 0x100000ac, 4) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 350 | 0x3afa64 | (unique, 0x1000013e, 8) = copy((const, 0x81974c, 8)) | (unique, 0x1000013e, 8) | (const, 0x81974c, 8) | inferred |
| 351 | 0x3afa64 | (register, 0x4048, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 8) | (unique, 0x4a300, 1) | inferred |
| 352 | 0x3afa64 | (register, 0x4048, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 8) | (unique, 0x4a300, 1) | inferred |
| 353 | 0x3afa6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 354 | 0x3afa6c | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 355 | 0x3afa6c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000436, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000436, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 356 | 0x3afa6c | (unique, 0x100008c8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 357 | 0x3afa6c | (unique, 0x10000944, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x0, 4)) | (unique, 0x10000944, 8) | (unique, 0x100008c8, 8), (const, 0x0, 4) | inferred |
| 358 | 0x3afa70 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 359 | 0x3afa74 | *((unique, 0x1000094c, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000094c, 8), (unique, 0x22f00, 2) | exact |
| 360 | 0x3afa74 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 361 | 0x3afa74 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000044e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 362 | 0x3afa74 | (unique, 0x100008d0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 363 | 0x3afa74 | (unique, 0x1000094c, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x0, 4)) | (unique, 0x1000094c, 8) | (unique, 0x100008d0, 8), (const, 0x0, 4) | inferred |
| 364 | 0x3afa78 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 365 | 0x3afa78 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 366 | 0x3afa78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 367 | 0x3afa78 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 368 | 0x3afa7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x3afa7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 370 | 0x3afa80 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | exact |
| 371 | 0x3afa84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x3afa84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 373 | 0x3afa88 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x48000, 4) | exact |
| 374 | 0x3afa8c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 375 | 0x3afa90 | (unique, 0x78c00, 4) = (unique, 0x48000, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0x2, 4) | exact |
| 376 | 0x3afa94 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 377 | 0x3afa98 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 378 | 0x3afa98 | *((unique, 0x73e00, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4) | exact |
| 379 | 0x3afa98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 380 | 0x3afa98 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 381 | 0x3afa9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x3afa9c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 383 | 0x3afa9c | (unique, 0x78c00, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 384 | 0x3afa9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 385 | 0x3afaa0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 386 | 0x3afaa8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 387 | 0x3afaa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 388 | 0x3afaac | (unique, 0x1d00, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 389 | 0x3afaac | if ((unique, 0x1d00, 1)) goto (ram, 0x3afafc, 1) |  | (ram, 0x3afafc, 1), (unique, 0x1d00, 1) | inferred |
| 390 | 0x3afab0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x3afab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 392 | 0x3afab4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 393 | 0x3afab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x3afab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 395 | 0x3afabc | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 396 | 0x3afabc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 397 | 0x3afabc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x3afac0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 399 | 0x3afac0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 400 | 0x3afac0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 401 | 0x3afac0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 402 | 0x3afac4 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 403 | 0x3afac4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 404 | 0x3afac4 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 405 | 0x3afac8 | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4058, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4058, 4) | inferred |
| 406 | 0x3afac8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 407 | 0x3afacc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 408 | 0x3afacc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 409 | 0x3afacc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 410 | 0x3afacc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 411 | 0x3afad0 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 412 | 0x3afad4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x3afad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 414 | 0x3afad8 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 415 | 0x3afad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 416 | 0x3afadc | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 417 | 0x3afadc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 418 | 0x3afadc | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 419 | 0x3afadc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 420 | 0x3afae0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 421 | 0x3afae4 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 422 | 0x3afae4 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 423 | 0x3afae4 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 424 | 0x3afae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x3afae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 426 | 0x3afaec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x3afaec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 428 | 0x3afaf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x3afaf0 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 430 | 0x3afaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 431 | 0x3afaf4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 432 | 0x3afaf4 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 433 | 0x3afaf4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 434 | 0x3afaf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x3afaf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 436 | 0x3afafc | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 437 | 0x3afafc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 438 | 0x3afafc | (register, 0x4058, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 439 | 0x3afb00 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 440 | 0x3afb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 441 | 0x3afb04 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 442 | 0x3afb04 | if ((unique, 0x31300, 1)) goto (ram, 0x3afa9c, 1) |  | (ram, 0x3afa9c, 1), (unique, 0x31300, 1) | inferred |
| 443 | 0x3afb08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x3afb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 445 | 0x3afb0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 446 | 0x3afb10 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 447 | 0x3afb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 448 | 0x3afb14 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 449 | 0x3afb18 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 450 | 0x3afb18 | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 451 | 0x3afb18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 452 | 0x3afb18 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 453 | 0x3afb1c | if ((register, 0x108, 1)) goto (ram, 0x3af754, 1) |  | (ram, 0x3af754, 1), (register, 0x108, 1) | inferred |
| 454 | 0x3afb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x3afb20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 456 | 0x3afb24 | (unique, 0x30800, 1) = int_sless((unique, 0x10000954, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x10000954, 8), (const, 0x0, 8) | inferred |
| 457 | 0x3afb24 | if ((unique, 0x30800, 1)) goto (ram, 0x3afb34, 1) |  | (ram, 0x3afb34, 1), (unique, 0x30800, 1) | inferred |
| 458 | 0x3afb24 | (unique, 0x10000954, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000954, 8) | (register, 0x4040, 8) | inferred |
| 459 | 0x3afb28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x3afb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 461 | 0x3afb2c | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 462 | 0x3afb2c | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 463 | 0x3afb30 | branch((ram, 0x3afb38, 1)) |  | (ram, 0x3afb38, 1) | inferred |
| 464 | 0x3afb34 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 465 | 0x3afb38 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 466 | 0x3afb38 | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 467 | 0x3afb3c | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 468 | 0x3afb48 | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 469 | 0x3afb4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x3afb4c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 471 | 0x3afb4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 472 | 0x3afb50 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000556, 8) | exact |
| 473 | 0x3afb50 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3afb54 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 475 | 0x3afb54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 476 | 0x3afb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x3afb58 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 478 | 0x3afb5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x3afb5c | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 480 | 0x3afb60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x3afb60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 482 | 0x3afb68 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 483 | 0x3afb68 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 484 | 0x3afb68 | (unique, 0x3b200, 4) = phi((unique, 0x100008ec, 4), (unique, 0x100008f0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100008ec, 4), (unique, 0x100008f0, 4) | inferred |
| 485 | 0x3afb68 | (unique, 0x100008ec, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100008ec, 4) | (unique, 0x48f00, 4) | inferred |
| 486 | 0x3afb68 | (unique, 0x100008f0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100008f0, 4) | (unique, 0x48f00, 4) | inferred |
| 487 | 0x3afb6c | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 488 | 0x3afb6c | if ((unique, 0x31500, 1)) goto (ram, 0x3afbdc, 1) |  | (ram, 0x3afbdc, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x3afb70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x3afb70 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 491 | 0x3afb74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x3afb74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 493 | 0x3afb78 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 494 | 0x3afb80 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 495 | 0x3afb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x3afb84 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 497 | 0x3afb88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x3afb88 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x38, 8) | inferred |
| 499 | 0x3afb8c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |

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

**Basic Blocks:** 69 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x3af718\n0x3af750"]
    BB1["Block 1\n0x3af754\n0x3af758"]
    BB2["Block 2\n0x3af774\n0x3af778"]
    BB3["Block 3\n0x3af77c\n0x3af788"]
    BB4["Block 4\n0x3af78c\n0x3af790"]
    BB5["Block 5\n0x3afbe8\n0x3afd3c"]
    BB6["Block 6\n0x3af794\n0x3af794"]
    BB7["Block 7\n0x3afbf0\n0x3afbf4"]
    BB8["Block 8\n0x3afbf8\n0x3afc38"]
    BB9["Block 9\n0x3afc3c\n0x3afc40"]
    BB10["Block 10\n0x3afc50\n0x3afc50"]
    BB11["Block 11\n0x3afc44\n0x3afc4c"]
    BB12["Block 12\n0x3afc54\n0x3afc88"]
    BB13["Block 13\n0x3afc88\n0x3afc88"]
    BB14["Block 14\n0x3afc88\n0x3afc8c"]
    BB15["Block 15\n0x3afc90\n0x3afcf0"]
    BB16["Block 16\n0x3afcf4\n0x3afcf8"]
    BB17["Block 17\n0x3afcfc\n0x3afd04"]
    BB18["Block 18\n0x3afd08\n0x3afd10"]
    BB19["Block 19\n0x3afd24\n0x3afd3c"]
    BB20["Block 20\n0x3afd10\n0x3afd3c"]
    BB21["Block 21\n0x3afd18\n0x3afd3c"]
    BB22["Block 22\n0x3af798\n0x3af79c"]
    BB23["Block 23\n0x3af7a0\n0x3af7e8"]
    BB24["Block 24\n0x3af7ec\n0x3af800"]
    BB25["Block 25\n0x3af804\n0x3af80c"]
    BB26["Block 26\n0x3af810\n0x3af824"]
    BB27["Block 27\n0x3af828\n0x3af830"]
    BB28["Block 28\n0x3af834\n0x3af834"]
    BB29["Block 29\n0x3af99c\n0x3af9b0"]
    BB30["Block 30\n0x3af9b4\n0x3af9bc"]
    BB31["Block 31\n0x3af9cc\n0x3af9d0"]
    BB32["Block 32\n0x3af9d4\n0x3af9e0"]
    BB33["Block 33\n0x3af9e4\n0x3af9e8"]
    BB34["Block 34\n0x3af9c0\n0x3af9c8"]
    BB35["Block 35\n0x3af838\n0x3af840"]
    BB36["Block 36\n0x3af850\n0x3af858"]
    BB37["Block 37\n0x3af858\n0x3af858"]
    BB38["Block 38\n0x3af844\n0x3af848"]
    BB39["Block 39\n0x3af85c\n0x3af860"]
    BB40["Block 40\n0x3af75c\n0x3af770"]
    BB41["Block 41\n0x3af864\n0x3af8b4"]
    BB42["Block 42\n0x3af8b8\n0x3af8bc"]
    BB43["Block 43\n0x3af8cc\n0x3af8cc"]
    BB44["Block 44\n0x3af8c0\n0x3af8c8"]
    BB45["Block 45\n0x3af8d0\n0x3af900"]
    BB46["Block 46\n0x3af900\n0x3af900"]
    BB47["Block 47\n0x3af900\n0x3af904"]
    BB48["Block 48\n0x3af908\n0x3af968"]
    BB49["Block 49\n0x3af96c\n0x3af970"]
    BB50["Block 50\n0x3af974\n0x3af994"]
    BB51["Block 51\n0x3afbe8\n0x3afd3c"]
    BB52["Block 52\n0x3af84c\n0x3afa58"]
    BB53["Block 53\n0x3afa5c\n0x3afa60"]
    BB54["Block 54\n0x3afa64\n0x3afa98"]
    BB55["Block 55\n0x3afa9c\n0x3afaac"]
    BB56["Block 56\n0x3afab0\n0x3afaf8"]
    BB57["Block 57\n0x3afafc\n0x3afb04"]
    BB58["Block 58\n0x3afb08\n0x3afb1c"]
    BB59["Block 59\n0x3afb20\n0x3afb24"]
    BB60["Block 60\n0x3afb34\n0x3afb34"]
    BB61["Block 61\n0x3afb28\n0x3afb30"]
    BB62["Block 62\n0x3afb38\n0x3afb68"]
    BB63["Block 63\n0x3afb68\n0x3afb68"]
    BB64["Block 64\n0x3afb68\n0x3afb6c"]
    BB65["Block 65\n0x3afb70\n0x3afbd0"]
    BB66["Block 66\n0x3afbd4\n0x3afbd8"]
    BB67["Block 67\n0x3afbdc\n0x3afbe4"]
    BB68["Block 68\n0x3afbe8\n0x3afd3c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB68
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB52
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB2
    BB41 -->|"branch false"| BB50
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB2
    BB50 -->|"branch true"| BB68
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB1
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB1
    BB67 -->|"branch true"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3af718 | 0x3af750 | 0 | 1 |
| 1 | 0x3af754 | 0x3af758 | 3 | 1 |
| 2 | 0x3af774 | 0x3af778 | 3 | 2 |
| 3 | 0x3af77c | 0x3af788 | 1 | 2 |
| 4 | 0x3af78c | 0x3af790 | 1 | 2 |
| 5 | 0x3afbe8 | 0x3afd3c | 1 | 0 |
| 6 | 0x3af794 | 0x3af794 | 2 | 2 |
| 7 | 0x3afbf0 | 0x3afbf4 | 1 | 2 |
| 8 | 0x3afbf8 | 0x3afc38 | 1 | 1 |
| 9 | 0x3afc3c | 0x3afc40 | 2 | 2 |
| 10 | 0x3afc50 | 0x3afc50 | 1 | 1 |
| 11 | 0x3afc44 | 0x3afc4c | 1 | 1 |
| 12 | 0x3afc54 | 0x3afc88 | 2 | 2 |
| 13 | 0x3afc88 | 0x3afc88 | 1 | 1 |
| 14 | 0x3afc88 | 0x3afc8c | 2 | 2 |
| 15 | 0x3afc90 | 0x3afcf0 | 1 | 2 |
| 16 | 0x3afcf4 | 0x3afcf8 | 1 | 1 |
| 17 | 0x3afcfc | 0x3afd04 | 3 | 2 |
| 18 | 0x3afd08 | 0x3afd10 | 1 | 2 |
| 19 | 0x3afd24 | 0x3afd3c | 1 | 0 |
| 20 | 0x3afd10 | 0x3afd3c | 1 | 0 |
| 21 | 0x3afd18 | 0x3afd3c | 1 | 0 |
| 22 | 0x3af798 | 0x3af79c | 1 | 2 |
| 23 | 0x3af7a0 | 0x3af7e8 | 2 | 1 |
| 24 | 0x3af7ec | 0x3af800 | 2 | 2 |
| 25 | 0x3af804 | 0x3af80c | 1 | 2 |
| 26 | 0x3af810 | 0x3af824 | 1 | 2 |
| 27 | 0x3af828 | 0x3af830 | 1 | 2 |
| 28 | 0x3af834 | 0x3af834 | 2 | 1 |
| 29 | 0x3af99c | 0x3af9b0 | 1 | 2 |
| 30 | 0x3af9b4 | 0x3af9bc | 1 | 2 |
| 31 | 0x3af9cc | 0x3af9d0 | 1 | 2 |
| 32 | 0x3af9d4 | 0x3af9e0 | 1 | 2 |
| 33 | 0x3af9e4 | 0x3af9e8 | 1 | 1 |
| 34 | 0x3af9c0 | 0x3af9c8 | 2 | 1 |
| 35 | 0x3af838 | 0x3af840 | 6 | 1 |
| 36 | 0x3af850 | 0x3af858 | 1 | 1 |
| 37 | 0x3af858 | 0x3af858 | 2 | 2 |
| 38 | 0x3af844 | 0x3af848 | 1 | 2 |
| 39 | 0x3af85c | 0x3af860 | 2 | 2 |
| 40 | 0x3af75c | 0x3af770 | 1 | 1 |
| 41 | 0x3af864 | 0x3af8b4 | 1 | 2 |
| 42 | 0x3af8b8 | 0x3af8bc | 1 | 2 |
| 43 | 0x3af8cc | 0x3af8cc | 1 | 1 |
| 44 | 0x3af8c0 | 0x3af8c8 | 1 | 1 |
| 45 | 0x3af8d0 | 0x3af900 | 2 | 2 |
| 46 | 0x3af900 | 0x3af900 | 1 | 1 |
| 47 | 0x3af900 | 0x3af904 | 2 | 2 |
| 48 | 0x3af908 | 0x3af968 | 1 | 2 |
| 49 | 0x3af96c | 0x3af970 | 1 | 1 |
| 50 | 0x3af974 | 0x3af994 | 4 | 2 |
| 51 | 0x3afbe8 | 0x3afd3c | 1 | 0 |
| 52 | 0x3af84c | 0x3afa58 | 1 | 2 |
| 53 | 0x3afa5c | 0x3afa60 | 1 | 1 |
| 54 | 0x3afa64 | 0x3afa98 | 2 | 1 |
| 55 | 0x3afa9c | 0x3afaac | 2 | 2 |
| 56 | 0x3afab0 | 0x3afaf8 | 1 | 1 |
| 57 | 0x3afafc | 0x3afb04 | 2 | 2 |
| 58 | 0x3afb08 | 0x3afb1c | 1 | 2 |
| 59 | 0x3afb20 | 0x3afb24 | 1 | 2 |
| 60 | 0x3afb34 | 0x3afb34 | 1 | 1 |
| 61 | 0x3afb28 | 0x3afb30 | 1 | 1 |
| 62 | 0x3afb38 | 0x3afb68 | 2 | 2 |
| 63 | 0x3afb68 | 0x3afb68 | 1 | 1 |
| 64 | 0x3afb68 | 0x3afb6c | 2 | 2 |
| 65 | 0x3afb70 | 0x3afbd0 | 1 | 2 |
| 66 | 0x3afbd4 | 0x3afbd8 | 1 | 1 |
| 67 | 0x3afbdc | 0x3afbe4 | 3 | 2 |
| 68 | 0x3afbe8 | 0x3afd3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x3af718\n0x3af753"]
    BB1["Block 1\n0x3af754\n0x3af75b"]
    BB2["Block 2\n0x3af75c\n0x3af773"]
    BB3["Block 3\n0x3af774\n0x3af77b"]
    BB4["Block 4\n0x3af77c\n0x3af78b"]
    BB5["Block 5\n0x3af78c\n0x3af793"]
    BB6["Block 6\n0x3af794\n0x3af797"]
    BB7["Block 7\n0x3af798\n0x3af79f"]
    BB8["Block 8\n0x3af7a0\n0x3af7eb"]
    BB9["Block 9\n0x3af7ec\n0x3af803"]
    BB10["Block 10\n0x3af804\n0x3af80f"]
    BB11["Block 11\n0x3af810\n0x3af827"]
    BB12["Block 12\n0x3af828\n0x3af833"]
    BB13["Block 13\n0x3af834\n0x3af837"]
    BB14["Block 14\n0x3af838\n0x3af843"]
    BB15["Block 15\n0x3af844\n0x3af84b"]
    BB16["Block 16\n0x3af84c\n0x3af84f"]
    BB17["Block 17\n0x3af850\n0x3af85b"]
    BB18["Block 18\n0x3af85c\n0x3af863"]
    BB19["Block 19\n0x3af864\n0x3af8b7"]
    BB20["Block 20\n0x3af8b8\n0x3af8bf"]
    BB21["Block 21\n0x3af8c0\n0x3af8cb"]
    BB22["Block 22\n0x3af8cc\n0x3af8cf"]
    BB23["Block 23\n0x3af8d0\n0x3af907"]
    BB24["Block 24\n0x3af908\n0x3af96b"]
    BB25["Block 25\n0x3af96c\n0x3af973"]
    BB26["Block 26\n0x3af974\n0x3af997"]
    BB27["Block 27\n0x3af998\n0x3af99b"]
    BB28["Block 28\n0x3af99c\n0x3af9b3"]
    BB29["Block 29\n0x3af9b4\n0x3af9bf"]
    BB30["Block 30\n0x3af9c0\n0x3af9cb"]
    BB31["Block 31\n0x3af9cc\n0x3af9d3"]
    BB32["Block 32\n0x3af9d4\n0x3af9e3"]
    BB33["Block 33\n0x3af9e4\n0x3af9eb"]
    BB34["Block 34\n0x3af9ec\n0x3afa5b"]
    BB35["Block 35\n0x3afa5c\n0x3afa63"]
    BB36["Block 36\n0x3afa64\n0x3afa9b"]
    BB37["Block 37\n0x3afa9c\n0x3afaaf"]
    BB38["Block 38\n0x3afab0\n0x3afafb"]
    BB39["Block 39\n0x3afafc\n0x3afb07"]
    BB40["Block 40\n0x3afb08\n0x3afb1f"]
    BB41["Block 41\n0x3afb20\n0x3afb27"]
    BB42["Block 42\n0x3afb28\n0x3afb33"]
    BB43["Block 43\n0x3afb34\n0x3afb37"]
    BB44["Block 44\n0x3afb38\n0x3afb6f"]
    BB45["Block 45\n0x3afb70\n0x3afbd3"]
    BB46["Block 46\n0x3afbd4\n0x3afbdb"]
    BB47["Block 47\n0x3afbdc\n0x3afbe7"]
    BB48["Block 48\n0x3afbe8\n0x3afbef"]
    BB49["Block 49\n0x3afbf0\n0x3afbf7"]
    BB50["Block 50\n0x3afbf8\n0x3afc3b"]
    BB51["Block 51\n0x3afc3c\n0x3afc43"]
    BB52["Block 52\n0x3afc44\n0x3afc4f"]
    BB53["Block 53\n0x3afc50\n0x3afc53"]
    BB54["Block 54\n0x3afc54\n0x3afc8f"]
    BB55["Block 55\n0x3afc90\n0x3afcf3"]
    BB56["Block 56\n0x3afcf4\n0x3afcfb"]
    BB57["Block 57\n0x3afcfc\n0x3afd07"]
    BB58["Block 58\n0x3afd08\n0x3afd17"]
    BB59["Block 59\n0x3afd18\n0x3afd23"]
    BB60["Block 60\n0x3afd24\n0x3afd3f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB48
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB49
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB48
    BB28 -->|"CONDITIONAL JUMP"| BB14
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB14
    BB31 -->|"CONDITIONAL JUMP"| BB14
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB14
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB37
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB1
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB1
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB60
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3af718 | 0x3af753 | 15 |
| 1 | 0x3af754 | 0x3af75b | 2 |
| 2 | 0x3af75c | 0x3af773 | 6 |
| 3 | 0x3af774 | 0x3af77b | 2 |
| 4 | 0x3af77c | 0x3af78b | 4 |
| 5 | 0x3af78c | 0x3af793 | 2 |
| 6 | 0x3af794 | 0x3af797 | 1 |
| 7 | 0x3af798 | 0x3af79f | 2 |
| 8 | 0x3af7a0 | 0x3af7eb | 19 |
| 9 | 0x3af7ec | 0x3af803 | 6 |
| 10 | 0x3af804 | 0x3af80f | 3 |
| 11 | 0x3af810 | 0x3af827 | 6 |
| 12 | 0x3af828 | 0x3af833 | 3 |
| 13 | 0x3af834 | 0x3af837 | 1 |
| 14 | 0x3af838 | 0x3af843 | 3 |
| 15 | 0x3af844 | 0x3af84b | 2 |
| 16 | 0x3af84c | 0x3af84f | 1 |
| 17 | 0x3af850 | 0x3af85b | 3 |
| 18 | 0x3af85c | 0x3af863 | 2 |
| 19 | 0x3af864 | 0x3af8b7 | 21 |
| 20 | 0x3af8b8 | 0x3af8bf | 2 |
| 21 | 0x3af8c0 | 0x3af8cb | 3 |
| 22 | 0x3af8cc | 0x3af8cf | 1 |
| 23 | 0x3af8d0 | 0x3af907 | 14 |
| 24 | 0x3af908 | 0x3af96b | 25 |
| 25 | 0x3af96c | 0x3af973 | 2 |
| 26 | 0x3af974 | 0x3af997 | 9 |
| 27 | 0x3af998 | 0x3af99b | 1 |
| 28 | 0x3af99c | 0x3af9b3 | 6 |
| 29 | 0x3af9b4 | 0x3af9bf | 3 |
| 30 | 0x3af9c0 | 0x3af9cb | 3 |
| 31 | 0x3af9cc | 0x3af9d3 | 2 |
| 32 | 0x3af9d4 | 0x3af9e3 | 4 |
| 33 | 0x3af9e4 | 0x3af9eb | 2 |
| 34 | 0x3af9ec | 0x3afa5b | 28 |
| 35 | 0x3afa5c | 0x3afa63 | 2 |
| 36 | 0x3afa64 | 0x3afa9b | 14 |
| 37 | 0x3afa9c | 0x3afaaf | 5 |
| 38 | 0x3afab0 | 0x3afafb | 19 |
| 39 | 0x3afafc | 0x3afb07 | 3 |
| 40 | 0x3afb08 | 0x3afb1f | 6 |
| 41 | 0x3afb20 | 0x3afb27 | 2 |
| 42 | 0x3afb28 | 0x3afb33 | 3 |
| 43 | 0x3afb34 | 0x3afb37 | 1 |
| 44 | 0x3afb38 | 0x3afb6f | 14 |
| 45 | 0x3afb70 | 0x3afbd3 | 25 |
| 46 | 0x3afbd4 | 0x3afbdb | 2 |
| 47 | 0x3afbdc | 0x3afbe7 | 3 |
| 48 | 0x3afbe8 | 0x3afbef | 2 |
| 49 | 0x3afbf0 | 0x3afbf7 | 2 |
| 50 | 0x3afbf8 | 0x3afc3b | 17 |
| 51 | 0x3afc3c | 0x3afc43 | 2 |
| 52 | 0x3afc44 | 0x3afc4f | 3 |
| 53 | 0x3afc50 | 0x3afc53 | 1 |
| 54 | 0x3afc54 | 0x3afc8f | 15 |
| 55 | 0x3afc90 | 0x3afcf3 | 25 |
| 56 | 0x3afcf4 | 0x3afcfb | 2 |
| 57 | 0x3afcfc | 0x3afd07 | 3 |
| 58 | 0x3afd08 | 0x3afd17 | 4 |
| 59 | 0x3afd18 | 0x3afd23 | 3 |
| 60 | 0x3afd24 | 0x3afd3f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 6 | 22 |
| 2 | 23 |
| 2 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 24 | 35 |
| 25 | 36 |
| 24 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 47 | 48 |
| 48 | 49 |
| 38 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3afd40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000924, 8) |
| call_arg | callee: (ram, 0x31a930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b0080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    deflate_slow["deflate_slow"]
    fill_window_callee["fill_window"]
    deflate_slow -->|"call"| fill_window_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_slow -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_slow -->|"call"| memcpy_callee
    longest_match_callee["longest_match"]
    deflate_slow -->|"call"| longest_match_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_slow -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_slow -->|"call"| memcpy_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_slow -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_slow -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fill_window` | `—` | `0x3afd40` | `0x3af780` | No | No |  |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3af8e0` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af918` | No | Yes | memcpy |
| `longest_match` | `—` | `0x3b0080` | `0x3af9a4` | No | No |  |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3afb48` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3afb80` | No | Yes | memcpy |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3afc68` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3afca0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x922338` | — | — | DATA | No | Yes |
| `0x922348` | — | — | DATA | No | Yes |
| `0x922358` | — | — | DATA | No | Yes |
| `0x922368` | — | — | DATA | No | Yes |
| `0x922378` | — | — | DATA | No | Yes |
| `0x922388` | — | — | DATA | No | Yes |
| `0x86a9c0` | — | — | INDIRECTION | No | Yes |
| `0x897128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | deflate_slow | — | WRITE | Yes | Yes |
