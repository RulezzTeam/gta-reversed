# Function: `deflate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae86c` |
| **Signature** | `int deflate(z_streamp strm, int flush)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 331 |
| **Body Range** | `0x3ae86c` .. `0x3aed97` |

## Function Metadata

**Comment:**

deflate.c:436
DWARF DIE: 1958f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae86c
 * Signature: int deflate(z_streamp strm, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _tr_align @ 0x31ad60 | (global)
 * CALLEE: _tr_stored_block @ 0x325ea0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: deflate_state * | deflate_state
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: internal_state.conflict * | internal_state.conflict
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: block_state | block_state
 */

/* deflate.c:436
   DWARF DIE: 1958f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflate(z_streamp strm,int flush)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  block_state bVar5;
  uint uVar6;
  char *pcVar7;
  internal_state_conflict *piVar8;
  int *piVar9;
  uLong uVar10;
  deflate_state *s;
  ulong uVar11;
  
                    /* Unresolved local var: deflate_state * s@[???]
                       Unresolved local var: int old_flush@[???] */
  if (strm == (z_streamp)0x0) {
    return -2;
  }
  if (4 < (uint)flush) {
    return -2;
  }
  s = (deflate_state *)strm->state;
  if (s == (deflate_state *)0x0) {
    return -2;
  }
  if (((strm->next_out == (Bytef *)0x0) ||
      ((strm->next_in == (Bytef *)0x0 && (strm->avail_in != 0)))) ||
     ((flush != 4 && (s->status == 0x29a)))) {
    iVar4 = -2;
    pcVar7 = z_errmsg[4];
    goto LAB_003aea38;
  }
  if (strm->avail_out == 0) {
LAB_003aeafc:
    iVar4 = -5;
    pcVar7 = z_errmsg[7];
LAB_003aea38:
    strm->msg = pcVar7;
    return iVar4;
  }
  iVar4 = s->last_flush;
  s->strm = strm;
  s->last_flush = flush;
  if (s->status == 0x2a) {
    piVar9 = &s->pending;
                    /* Begin: lexical_block_0
                       Unresolved local var: uInt header@[???]
                       Unresolved local var: uInt level_flags@[???]
                       Begin: inline void putShortMSB(deflate_state * s, uInt b) */
    iVar3 = *piVar9;
    s->status = 0x71;
    uVar1 = s->level + -1 >> 1;
    *piVar9 = iVar3 + 1;
    if (2 < uVar1) {
      uVar1 = 3;
    }
    uVar1 = s->w_bits * 0x1000 - 0x7800 | uVar1 << 6;
    if (s->strstart != 0) {
      uVar1 = uVar1 | 0x20;
    }
    s->pending_buf[iVar3] = (Bytef)(uVar1 >> 8);
    iVar3 = *piVar9;
    *piVar9 = iVar3 + 1;
    s->pending_buf[iVar3] = ((byte)uVar1 + (char)(uVar1 / 0x1f) * -0x1f | (byte)uVar1) ^ 0x1f;
    if (s->strstart != 0) {
      uVar10 = strm->adler;
                    /* Begin: inline void putShortMSB(deflate_state * s, uInt b) */
      iVar3 = s->pending;
      s->pending = iVar3 + 1;
      s->pending_buf[iVar3] = (Bytef)(uVar10 >> 0x18);
      iVar3 = s->pending;
      s->pending = iVar3 + 1;
      s->pending_buf[iVar3] = (Bytef)(uVar10 >> 0x10);
      uVar10 = strm->adler;
                    /* Begin: inline void putShortMSB(deflate_state * s, uInt b) */
      iVar3 = s->pending;
      s->pending = iVar3 + 1;
      s->pending_buf[iVar3] = (Bytef)(uVar10 >> 8);
      iVar3 = s->pending;
      s->pending = iVar3 + 1;
      s->pending_buf[iVar3] = (Bytef)uVar10;
    }
    strm->adler = 1;
    if (*piVar9 != 0) goto LAB_003aea5c;
LAB_003ae9fc:
    if (((flush != 4) && (flush <= iVar4)) && (strm->avail_in == 0)) goto LAB_003aeafc;
  }
  else {
    if (s->pending == 0) goto LAB_003ae9fc;
LAB_003aea5c:
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
    uVar6 = strm->avail_out;
    uVar2 = strm->state->pending;
    uVar1 = uVar6;
    if (uVar2 <= uVar6) {
      uVar1 = uVar2;
    }
    if (uVar1 != 0) {
      uVar11 = (ulong)uVar1;
      memcpy(strm->next_out,strm->state->pending_out,uVar11);
      strm->next_out = strm->next_out + uVar11;
      strm->state->pending_out = strm->state->pending_out + uVar11;
      strm->total_out = strm->total_out + uVar11;
      strm->avail_out = strm->avail_out - uVar1;
      strm->state->pending = strm->state->pending - uVar1;
      piVar8 = strm->state;
      if (piVar8->pending == 0) {
        piVar8->pending_out = piVar8->pending_buf;
      }
      uVar6 = strm->avail_out;
    }
    if (uVar6 == 0) goto LAB_003aec78;
  }
  if (s->status == 0x29a) {
    if (strm->avail_in != 0) goto LAB_003aeafc;
LAB_003aeb14:
    if ((s->lookahead == 0) && (flush == 0 || s->status == 0x29a)) goto LAB_003aec68;
  }
  else if (strm->avail_in == 0) goto LAB_003aeb14;
                    /* Begin: lexical_block_2
                       Unresolved local var: block_state bstate@[???] */
  bVar5 = (*configuration_table[s->level].func)(s,flush);
  if ((bVar5 | block_done) == finish_done) {
    s->status = 0x29a;
  }
  if ((bVar5 | finish_started) != finish_started) {
    if (bVar5 == block_done) {
      if (flush == 1) {
        _tr_align(s);
      }
      else {
        _tr_stored_block(s,(charf *)0x0,0,0);
        if (flush == 3) {
          s->head[s->hash_size - 1] = 0;
          memset(s->head,0,(ulong)(s->hash_size - 1) << 1);
        }
      }
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
      uVar6 = strm->avail_out;
      uVar2 = strm->state->pending;
      uVar1 = uVar6;
      if (uVar2 <= uVar6) {
        uVar1 = uVar2;
      }
      if (uVar1 != 0) {
        uVar11 = (ulong)uVar1;
        memcpy(strm->next_out,strm->state->pending_out,uVar11);
        strm->next_out = strm->next_out + uVar11;
        strm->state->pending_out = strm->state->pending_out + uVar11;
        strm->total_out = strm->total_out + uVar11;
        strm->avail_out = strm->avail_out - uVar1;
        strm->state->pending = strm->state->pending - uVar1;
        piVar8 = strm->state;
        if (piVar8->pending == 0) {
          piVar8->pending_out = piVar8->pending_buf;
        }
        uVar6 = strm->avail_out;
      }
      if (uVar6 == 0) goto LAB_003aec78;
    }
LAB_003aec68:
    if (flush != 4) {
      return 0;
    }
    if (s->noheader == 0) {
      uVar10 = strm->adler;
                    /* Begin: inline void putShortMSB(deflate_state * s, uInt b) */
      iVar4 = s->pending;
      s->pending = iVar4 + 1;
      s->pending_buf[iVar4] = (Bytef)(uVar10 >> 0x18);
      iVar4 = s->pending;
      s->pending = iVar4 + 1;
      s->pending_buf[iVar4] = (Bytef)(uVar10 >> 0x10);
      uVar10 = strm->adler;
                    /* Begin: inline void putShortMSB(deflate_state * s, uInt b) */
      iVar4 = s->pending;
      s->pending = iVar4 + 1;
      s->pending_buf[iVar4] = (Bytef)(uVar10 >> 8);
      iVar4 = s->pending;
      s->pending = iVar4 + 1;
      s->pending_buf[iVar4] = (Bytef)uVar10;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
      uVar6 = strm->state->pending;
      uVar1 = strm->avail_out;
      if (uVar6 <= strm->avail_out) {
        uVar1 = uVar6;
      }
      if (uVar1 != 0) {
        uVar11 = (ulong)uVar1;
        memcpy(strm->next_out,strm->state->pending_out,uVar11);
        strm->next_out = strm->next_out + uVar11;
        strm->state->pending_out = strm->state->pending_out + uVar11;
        strm->total_out = strm->total_out + uVar11;
        strm->avail_out = strm->avail_out - uVar1;
        strm->state->pending = strm->state->pending - uVar1;
        piVar8 = strm->state;
        if (piVar8->pending == 0) {
          piVar8->pending_out = piVar8->pending_buf;
        }
      }
      s->noheader = -1;
      return (uint)(s->pending == 0);
    }
    return 1;
  }
  if (strm->avail_out != 0) {
    return 0;
  }
LAB_003aec78:
  s->last_flush = -1;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae888` | **CBRANCH** | `` | `(ram, 0x3aea18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae894` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x100005e6, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3ae894` | **CBRANCH** | `` | `(ram, 0x3aea3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ae894` | **CAST** | `(unique, 0x100005e6, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x3ae898` | **LOAD** | `(unique, 0x100005ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3ae898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ae898` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100005ea, 8)` | Type cast without changing bit representation |
| 8 | `0x3ae89c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ae89c` | **CBRANCH** | `` | `(ram, 0x3aea3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ae8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3ae8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ae8a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3ae8a4` | **CBRANCH** | `` | `(ram, 0x3aea28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ae8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 15 | `0x3ae8a8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ae8ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3ae8ac` | **CBRANCH** | `` | `(ram, 0x3aea20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ae8b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3ae8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ae8b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3ae8b8` | **CBRANCH** | `` | `(ram, 0x3ae8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ae8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| 23 | `0x3ae8c0` | **CBRANCH** | `` | `(ram, 0x3aea28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ae8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3ae8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ae8c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3ae8c8` | **CBRANCH** | `` | `(ram, 0x3aeafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3ae8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3ae8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ae8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 31 | `0x3ae8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x3ae8d4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ae8d4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ae8d4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ae8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 36 | `0x3ae8d8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ae8d8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ae8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ae8dc` | **CBRANCH** | `` | `(ram, 0x3aea50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3ae8e4` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 41 | `0x3ae8e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3ae8e4` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ae8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3ae8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ae8f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3ae8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ae8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x71, 4)` | Store value to memory address |
| 48 | `0x3ae8f8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ae8f8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ae8f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ae8fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cb00, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x3ae900` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x3ae904` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Integer multiplication |
| 54 | `0x3ae904` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x7800, 4)` | Integer subtraction |
| 55 | `0x3ae908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x3ae908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ae90c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 58 | `0x3ae910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 59 | `0x3ae910` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ae910` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3ae918` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x26500, 4)` | Unsigned integer less-than (<) |
| 62 | `0x3ae91c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ae91c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 64 | `0x3ae91c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ae920` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Left bit shift |
| 66 | `0x3ae920` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 67 | `0x3ae928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x3ae92c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 69 | `0x3ae92c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ae930` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x20, 4)` | Bitwise OR |
| 71 | `0x3ae938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3ae938` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3ae938` | **COPY** | `(unique, 0x100005c6, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 74 | `0x3ae938` | **COPY** | `(unique, 0x100005ca, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 75 | `0x3ae948` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3ae948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 77 | `0x3ae948` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000582, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3ae948` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ae948` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ae948` | **INT_RIGHT** | `(unique, 0x10000582, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x3ae954` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Unsigned integer division |
| 82 | `0x3ae958` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 83 | `0x3ae958` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x3ae960` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 85 | `0x3ae960` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ae968` | **INT_ADD** | `(unique, 0x100000ff, 1)` | `(unique, 0x10000101, 1), (unique, 0x10000102, 1)` | Integer addition |
| 87 | `0x3ae968` | **INT_MULT** | `(unique, 0x10000102, 1)` | `(unique, 0x10000103, 1), (const, 0xe1, 1)` | Integer multiplication |
| 88 | `0x3ae96c` | **INT_OR** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000ff, 1), (unique, 0x10000101, 1)` | Bitwise OR |
| 89 | `0x3ae970` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x3ae974` | **INT_XOR** | `(unique, 0x74900, 1)` | `(unique, 0x100000fd, 1), (const, 0x1f, 1)` | Bitwise exclusive OR |
| 91 | `0x3ae978` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 92 | `0x3ae978` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ae978` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ae97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3ae97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 96 | `0x3ae97c` | **SUBPIECE** | `(unique, 0x10000101, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x3ae97c` | **SUBPIECE** | `(unique, 0x10000103, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x3ae97c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ae97c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ae980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x3ae980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ae984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3ae984` | **CBRANCH** | `` | `(ram, 0x3ae9ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3ae988` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3ae988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ae98c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3ae98c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x3ae98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3ae990` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3ae990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ae998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x3ae99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 113 | `0x3ae99c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ae99c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ae99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ae9a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3ae9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 118 | `0x3ae9a0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000586, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3ae9a0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ae9a0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ae9a0` | **INT_RIGHT** | `(unique, 0x10000586, 8)` | `(register, 0x4050, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3ae9a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x3ae9a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3ae9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3ae9a8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3ae9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ae9b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x3ae9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 129 | `0x3ae9b4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ae9b4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ae9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3ae9b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3ae9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 134 | `0x3ae9b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x1000058e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x3ae9b8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ae9b8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ae9b8` | **INT_RIGHT** | `(unique, 0x1000058e, 8)` | `(register, 0x4050, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3ae9bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x3ae9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3ae9c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x3ae9c0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x3ae9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ae9c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3ae9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ae9cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x3ae9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x3ae9d0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ae9d0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ae9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ae9d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3ae9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e9, 1)` | Store value to memory address |
| 152 | `0x3ae9d4` | **SUBPIECE** | `(unique, 0x100000e9, 1)` | `(unique, 0x10000596, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x3ae9d4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ae9d4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ae9d4` | **INT_RIGHT** | `(unique, 0x10000596, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x3ae9d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x3ae9d8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3ae9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3ae9dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3ae9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ae9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x3ae9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 163 | `0x3ae9e4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ae9e4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ae9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3ae9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3ae9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 168 | `0x3ae9e8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x3ae9e8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ae9e8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ae9ec` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3ae9ec` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ae9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8)` | Store value to memory address |
| 174 | `0x3ae9f0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ae9f0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ae9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3ae9f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 178 | `0x3ae9f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x3ae9f8` | **CBRANCH** | `` | `(ram, 0x3aea5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3ae9fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 181 | `0x3ae9fc` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ae9fc` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3aea00` | **CBRANCH** | `` | `(ram, 0x3aeae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3aea08` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 185 | `0x3aea08` | **CBRANCH** | `` | `(ram, 0x3aeae8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3aea0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x3aea0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3aea10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x3aea10` | **CBRANCH** | `` | `(ram, 0x3aeafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3aea20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x3aea20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3aea24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x3aea24` | **CBRANCH** | `` | `(ram, 0x3ae8b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3aea30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 195 | `0x3aea34` | **COPY** | `(unique, 0x100005d6, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 196 | `0x3aea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 197 | `0x3aea38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005de, 8), (unique, 0x100005d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3aea38` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x59b00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3aea38` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3aea38` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3aea38` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3aea38` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3aea38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3aea3c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 205 | `0x3aea3c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 206 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 207 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 208 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 209 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 210 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 211 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 212 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 213 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 214 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 215 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 216 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 217 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 218 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 219 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 220 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 221 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 222 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 224 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 225 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 226 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 228 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 229 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 230 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 231 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 232 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 233 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 234 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 235 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 236 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 237 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 238 | `0x3aea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x3aea4c` | **COPY** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8)` | Direct copy/assignment of a value |
| 240 | `0x3aea4c` | **COPY** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 241 | `0x3aea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 242 | `0x3aea50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3aea54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 244 | `0x3aea58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x3aea58` | **CBRANCH** | `` | `(ram, 0x3ae9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3aea5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x3aea5c` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3aea5c` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3aea5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3aea60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x3aea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3aea64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x3aea64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3aea6c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 255 | `0x3aea6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3aea6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100005d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3aea6c` | **COPY** | `(unique, 0x100005ce, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 258 | `0x3aea6c` | **COPY** | `(unique, 0x100005d2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 259 | `0x3aea70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x3aea70` | **CBRANCH** | `` | `(ram, 0x3aeae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3aea74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x3aea74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3aea78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x3aea78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3aea7c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x3aea84` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 267 | `0x3aea84` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3aea84` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3aea88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x3aea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3aea8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x3aea8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3aea90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3aea94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 275 | `0x3aea94` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3aea94` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3aea94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3aea98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x3aea98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3aea9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3aeaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 282 | `0x3aeaa0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3aeaa0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3aeaa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3aeaa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x3aeaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3aeaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x3aeaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3aeaac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x3aeaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3aeab0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 292 | `0x3aeab4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 293 | `0x3aeab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 294 | `0x3aeab8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3aeab8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3aeab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3aeabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 298 | `0x3aeabc` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3aeabc` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3aeabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3aeac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x3aeac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3aeac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 304 | `0x3aeac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 305 | `0x3aeac8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3aeac8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3aeac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3aeacc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x3aeacc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3aead0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x3aead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3aead4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x3aead4` | **CBRANCH** | `` | `(ram, 0x3aeae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3aead8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x3aead8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3aeadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 317 | `0x3aeadc` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3aeadc` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3aeadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3aeae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x3aeae0` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3aeae0` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3aeae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3aeae4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 325 | `0x3aeae4` | **CBRANCH** | `` | `(ram, 0x3aec78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3aeae4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3aeae4` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3aeae4` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3aeae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x3aeae8` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3aeae8` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3aeae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3aeaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x3aeaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3aeaf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| 336 | `0x3aeaf4` | **CBRANCH** | `` | `(ram, 0x3aeb10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3aeaf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x3aeaf8` | **CBRANCH** | `` | `(ram, 0x3aeb14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3aeafc` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3aeafc` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3aeb04` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 342 | `0x3aeb0c` | **BRANCH** | `` | `(ram, 0x3aea38, 1)` | Unconditional jump to target address |
| 343 | `0x3aeb0c` | **COPY** | `(unique, 0x100005de, 8)` | `(ram, 0x95be58, 8)` | Direct copy/assignment of a value |
| 344 | `0x3aeb10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 345 | `0x3aeb10` | **CBRANCH** | `` | `(ram, 0x3aeb34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3aeb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x3aeb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3aeb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| 349 | `0x3aeb20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x3aeb28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 351 | `0x3aeb28` | **CBRANCH** | `` | `(ram, 0x3aeb34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3aeb30` | **CBRANCH** | `` | `(ram, 0x3aec68, 1), (unique, 0x1000057b, 1)` | Conditional branch based on boolean condition |
| 353 | `0x3aeb30` | **BOOL_OR** | `(unique, 0x1000057b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 354 | `0x3aeb34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x3aeb34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 356 | `0x3aeb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3aeb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x3aeb48` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3aeb48` | **PTRADD** | `(unique, 0x10000557, 8)` | `(unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x3aeb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3aeb50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 362 | `0x3aeb50` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3aeb50` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3aeb54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 365 | `0x3aeb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 366 | `0x3aeb5c` | **CBRANCH** | `` | `(ram, 0x3aeb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x3aeb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29a, 4)` | Store value to memory address |
| 368 | `0x3aeb64` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3aeb64` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3aeb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3aeb68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 372 | `0x3aeb68` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3aeb68` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3aeb6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 375 | `0x3aeb70` | **CBRANCH** | `` | `(ram, 0x3aeb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x3aeb74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x3aeb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3aeb78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x3aeb78` | **CBRANCH** | `` | `(ram, 0x3aec70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3aeb80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 381 | `0x3aeb84` | **CBRANCH** | `` | `(ram, 0x3aec68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x3aeb8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 383 | `0x3aeb90` | **CBRANCH** | `` | `(ram, 0x3aeb9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3aeb94` | **CALL** | `` | `(ram, 0x31ad60, 8), (register, 0x40a0, 8)` | Direct function call |
| 385 | `0x3aeb94` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3aeb94` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3aeb98` | **BRANCH** | `` | `(ram, 0x3aebdc, 1)` | Unconditional jump to target address |
| 388 | `0x3aeba8` | **CALL** | `` | `(ram, 0x325ea0, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 389 | `0x3aeba8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3aeba8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3aebac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 392 | `0x3aebb0` | **CBRANCH** | `` | `(ram, 0x3aebdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x3aebb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x3aebb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3aebb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x3aebb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3aebc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 398 | `0x3aebc4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 399 | `0x3aebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 400 | `0x3aebc4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3aebc4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3aebc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3aebc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x3aebc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3aebcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x3aebcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3aebd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 408 | `0x3aebd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 409 | `0x3aebd4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 410 | `0x3aebd8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 411 | `0x3aebd8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3aebd8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3aebdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x3aebdc` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3aebdc` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3aebdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3aebe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x3aebe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3aebe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x3aebe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3aebec` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 422 | `0x3aebec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3aebec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005b6, 4), (unique, 0x100005ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3aebec` | **COPY** | `(unique, 0x100005b6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 425 | `0x3aebec` | **COPY** | `(unique, 0x100005ba, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 426 | `0x3aebf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x3aebf0` | **CBRANCH** | `` | `(ram, 0x3aec64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 428 | `0x3aebf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x3aebf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3aebf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x3aebf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3aebfc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x3aec04` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 434 | `0x3aec04` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3aec04` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3aec08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x3aec08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3aec0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x3aec0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3aec10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3aec14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 442 | `0x3aec14` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3aec14` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3aec14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3aec18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x3aec18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3aec1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x3aec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 449 | `0x3aec20` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3aec20` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3aec20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3aec24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x3aec24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x3aec28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x3aec28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3aec2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x3aec2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3aec30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 459 | `0x3aec34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 460 | `0x3aec38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 461 | `0x3aec38` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3aec38` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3aec38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3aec3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 465 | `0x3aec3c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3aec3c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3aec3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3aec40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x3aec40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3aec44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 471 | `0x3aec48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 472 | `0x3aec48` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3aec48` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3aec48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3aec4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x3aec4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3aec50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x3aec50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3aec54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x3aec54` | **CBRANCH** | `` | `(ram, 0x3aec60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3aec58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x3aec58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3aec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 484 | `0x3aec5c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3aec5c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3aec5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3aec60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x3aec60` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3aec60` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3aec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3aec64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x3aec64` | **CBRANCH** | `` | `(ram, 0x3aec78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3aec64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3aec64` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3aec64` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3aec68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 497 | `0x3aec68` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3aec68` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3aec6c` | **CBRANCH** | `` | `(ram, 0x3aec88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x3aec78` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3aec78` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3aec80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 503 | `0x3aec80` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3aec80` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3aec80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x3aec88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x3aec88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3aec8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 509 | `0x3aec8c` | **CBRANCH** | `` | `(ram, 0x3aec98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 510 | `0x3aec98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x3aec98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x3aec9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 513 | `0x3aec9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 514 | `0x3aec9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3aeca0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x3aeca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3aeca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x3aecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 519 | `0x3aecac` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3aecac` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3aecac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3aecb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x3aecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 524 | `0x3aecb0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x1000059e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x3aecb0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3aecb0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3aecb0` | **INT_RIGHT** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 528 | `0x3aecb4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x3aecb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 530 | `0x3aecb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x3aecb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x3aecb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x3aecc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 534 | `0x3aecc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 535 | `0x3aecc4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3aecc4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3aecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3aecc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3aecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 540 | `0x3aecc8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x100005a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x3aecc8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3aecc8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3aecc8` | **INT_RIGHT** | `(unique, 0x100005a6, 8)` | `(register, 0x4040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 544 | `0x3aeccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x3aeccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3aecd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x3aecd0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 548 | `0x3aecd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3aecd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x3aecd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3aecdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 552 | `0x3aece0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 553 | `0x3aece0` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3aece0` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3aece0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x3aece4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x3aece4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000f7, 1)` | Store value to memory address |
| 558 | `0x3aece4` | **SUBPIECE** | `(unique, 0x100000f7, 1)` | `(unique, 0x100005ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x3aece4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3aece4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3aece4` | **INT_RIGHT** | `(unique, 0x100005ae, 8)` | `(register, 0x4040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 562 | `0x3aece8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x3aece8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x3aece8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3aecec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x3aecec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3aecf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 568 | `0x3aecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 569 | `0x3aecf4` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3aecf4` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3aecf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3aecf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3aecf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 574 | `0x3aecf8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x3aecf8` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3aecf8` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3aecfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x3aecfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3aed00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x3aed00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x3aed04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x3aed04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x3aed0c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 584 | `0x3aed0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 585 | `0x3aed0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3aed0c` | **COPY** | `(unique, 0x100005be, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 587 | `0x3aed0c` | **COPY** | `(unique, 0x100005c2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 588 | `0x3aed10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 589 | `0x3aed10` | **CBRANCH** | `` | `(ram, 0x3aed80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3aed14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x3aed14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x3aed18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x3aed18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x3aed1c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 595 | `0x3aed24` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 596 | `0x3aed24` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3aed24` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3aed28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x3aed28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3aed2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x3aed2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3aed30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3aed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 604 | `0x3aed34` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3aed34` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3aed34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3aed38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x3aed38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x3aed3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x3aed40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 611 | `0x3aed40` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3aed40` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3aed40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3aed44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x3aed44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3aed48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 617 | `0x3aed48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3aed4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x3aed4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x3aed50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 621 | `0x3aed54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 622 | `0x3aed58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 623 | `0x3aed58` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3aed58` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3aed58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x3aed5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 627 | `0x3aed5c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3aed5c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3aed5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x3aed60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x3aed60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x3aed64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 633 | `0x3aed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 634 | `0x3aed68` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3aed68` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3aed68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x3aed6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x3aed6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x3aed70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 640 | `0x3aed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3aed74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 642 | `0x3aed74` | **CBRANCH** | `` | `(ram, 0x3aed80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3aed78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x3aed78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3aed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 646 | `0x3aed7c` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3aed7c` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3aed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x3aed80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x3aed80` | **MULTIEQUAL** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3aed80` | **MULTIEQUAL** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3aed80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3aed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 654 | `0x3aed88` | **INDIRECT** | `(ram, 0x95be40, 8)` | `(ram, 0x95be40, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3aed88` | **INDIRECT** | `(ram, 0x95be58, 8)` | `(ram, 0x95be58, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3aed88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x3aed8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 658 | `0x3aed90` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_DIV | Unsigned integer division |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| strm | (register, 0x4000, 8) | ? | — | 30 | 2874 | 2844 |
| flush | (register, 0x4008, 4) | ? | — | 68 | 2981 | 2913 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 807 | 845 | 38 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 966 | 1004 | 38 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 596 | 634 | 38 |
| s | (register, 0x40a0, 8) | ? | — | 50 | 2982 | 2932 |
| uVar10 | (register, 0x4040, 8) | ? | — | 686 | 2969 | 2283 |
| uVar10 | (register, 0x4040, 8) | ? | — | 730 | 2970 | 2240 |
| uVar10 | (register, 0x4050, 8) | ? | — | 251 | 2966 | 2715 |
| uVar10 | (register, 0x4050, 8) | ? | — | 295 | 2967 | 2672 |
| piVar9 | (register, 0x4048, 8) | ? | — | 111 | 2758 | 2647 |
| piVar8 | (register, 0x4040, 8) | ? | — | 1022 | 2805 | 1783 |
| piVar8 | (register, 0x4040, 8) | ? | — | 652 | 2839 | 2187 |
| piVar8 | (register, 0x4040, 8) | ? | — | 863 | 2877 | 2014 |
| pcVar7 | (unique, 0x100005d6, 8) | ? | — | 1958 | 2979 | 1021 |
| pcVar7 | (unique, 0x100005de, 8) | ? | — | 1958 | 2980 | 1022 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 409 | 1958 | 1549 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 940 | 2977 | 2037 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1033 | 2348 | 1315 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 570 | 2971 | 2401 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 663 | 2384 | 1721 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 784 | 2974 | 2190 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1035 | 2348 | 1313 |
| uVar6 | (register, 0x4040, 4) | ? | — | 665 | 2384 | 1719 |
| bVar5 | (register, 0x4000, 4) | ? | — | 492 | 544 | 52 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 91 | 371 | 280 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 688 | 696 | 8 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 709 | 717 | 8 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 732 | 746 | 14 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 759 | 766 | 7 |
| iVar4 | (unique, 0x59b00, 4) | ? | — | 403 | 2296 | 1893 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1818 | 2296 | 478 |
| iVar4 | (register, 0x4000, 4) | ? | — | 2296 | 2297 | 1 |
| iVar3 | (unique, 0x4cb00, 4) | ? | — | 111 | 127 | 16 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 216 | 231 | 15 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 253 | 261 | 8 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 274 | 282 | 8 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 297 | 311 | 14 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 324 | 331 | 7 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 943 | 2978 | 2035 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 573 | 2972 | 2399 |
| uVar1 | (unique, 0x26500, 4) | ? | — | 144 | 1404 | 1260 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 166 | 1404 | 1238 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 164 | 1404 | 1240 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 213 | 2964 | 2751 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 960 | 1402 | 442 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 590 | 1393 | 803 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 801 | 1396 | 595 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 167 | 2975 | 2808 |
| uVar1 | (unique, 0x100005b6, 4) | ? | — | 1393 | 2971 | 1578 |
| uVar1 | (unique, 0x100005ba, 4) | ? | — | 1393 | 2972 | 1579 |
| uVar1 | (unique, 0x100005be, 4) | ? | — | 1396 | 2973 | 1577 |
| uVar1 | (unique, 0x100005c2, 4) | ? | — | 1396 | 2974 | 1578 |
| uVar1 | (unique, 0x100005c6, 4) | ? | — | 1398 | 2975 | 1577 |
| uVar1 | (unique, 0x100005ca, 4) | ? | — | 1398 | 2976 | 1578 |
| uVar1 | (unique, 0x100005ce, 4) | ? | — | 1402 | 2977 | 1575 |
| uVar1 | (unique, 0x100005d2, 4) | ? | — | 1402 | 2978 | 1576 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| flush | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | block_state | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar7 | (register, 0x4040, 8) | 0x3aea38 | STORE@0x3aea38 |
| uVar6 | (register, 0x4040, 4) | 0x3aeae4 | INT_EQUAL@0x3aeae4 |
| uVar6 | (register, 0x4040, 4) | 0x3aec64 | INT_EQUAL@0x3aec64 |
| iVar4 | (register, 0x4000, 4) | 0x3aea38 | COPY@0x3aea4c |
| uVar1 | (unique, 0x3b200, 4) | 0x3ae91c | INT_LEFT@0x3ae920 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ae938 | INT_RIGHT@0x3ae948, INT_DIV@0x3ae954, SUBPIECE@0x3ae97c |
| uVar1 | (unique, 0x3b200, 4) | 0x3aea6c | INT_NOTEQUAL@0x3aea70, INT_ZEXT@0x3aea7c, INT_SUB@0x3aeab4, INT_SUB@0x3aeac4 |
| uVar1 | (unique, 0x3b200, 4) | 0x3aebec | INT_NOTEQUAL@0x3aebf0, INT_ZEXT@0x3aebfc, INT_SUB@0x3aec34, INT_SUB@0x3aec44 |
| uVar1 | (unique, 0x3b200, 4) | 0x3aed0c | INT_NOTEQUAL@0x3aed10, INT_ZEXT@0x3aed1c, INT_SUB@0x3aed54, INT_SUB@0x3aed64 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 281

## Decompiler AST

Nodes: 1386 | Edges: 1385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae86c | — |
| block_1 | BlockNode | B1 | 0x3aea18 | — |
| block_2 | BlockNode | B2 | 0x3ae88c | — |
| block_3 | BlockNode | B3 | 0x3aea3c | — |
| block_4 | BlockNode | B4 | 0x3ae898 | — |
| block_5 | BlockNode | B5 | 0x3aea3c | — |
| block_6 | BlockNode | B6 | 0x3ae8a0 | — |
| block_7 | BlockNode | B7 | 0x3ae8a8 | — |
| block_8 | BlockNode | B8 | 0x3aea20 | — |
| block_9 | BlockNode | B9 | 0x3ae8b0 | — |
| block_10 | BlockNode | B10 | 0x3ae8bc | — |
| block_11 | BlockNode | B11 | 0x3aea28 | — |
| block_12 | BlockNode | B12 | 0x3ae8c4 | — |
| block_13 | BlockNode | B13 | 0x3ae8cc | — |
| block_14 | BlockNode | B14 | 0x3aea50 | — |
| block_15 | BlockNode | B15 | 0x3ae8e0 | — |
| block_16 | BlockNode | B16 | 0x3ae91c | — |
| block_17 | BlockNode | B17 | 0x3ae91c | — |
| block_18 | BlockNode | B18 | 0x3ae938 | — |
| block_19 | BlockNode | B19 | 0x3ae938 | — |
| block_20 | BlockNode | B20 | 0x3ae988 | — |
| block_21 | BlockNode | B21 | 0x3ae9ec | — |
| block_22 | BlockNode | B22 | 0x3ae9fc | — |
| block_23 | BlockNode | B23 | 0x3aea04 | — |
| block_24 | BlockNode | B24 | 0x3aea0c | — |
| block_25 | BlockNode | B25 | 0x3aea5c | — |
| block_26 | BlockNode | B26 | 0x3aea6c | — |
| block_27 | BlockNode | B27 | 0x3aea6c | — |
| block_28 | BlockNode | B28 | 0x3aea74 | — |
| block_29 | BlockNode | B29 | 0x3aead8 | — |
| block_30 | BlockNode | B30 | 0x3aeae0 | — |
| block_31 | BlockNode | B31 | 0x3aeae4 | — |
| block_32 | BlockNode | B32 | 0x3aeae8 | — |
| block_33 | BlockNode | B33 | 0x3aeb10 | — |
| block_34 | BlockNode | B34 | 0x3aeaf8 | — |
| block_35 | BlockNode | B35 | 0x3aeafc | — |
| block_36 | BlockNode | B36 | 0x3aea38 | — |
| block_37 | BlockNode | B37 | 0x3aeb14 | — |
| block_38 | BlockNode | B38 | 0x3aeb2c | — |
| block_39 | BlockNode | B39 | 0x3aeb34 | — |
| block_40 | BlockNode | B40 | 0x3aeb60 | — |
| block_41 | BlockNode | B41 | 0x3aeb68 | — |
| block_42 | BlockNode | B42 | 0x3aeb74 | — |
| block_43 | BlockNode | B43 | 0x3aea3c | — |
| block_44 | BlockNode | B44 | 0x3aeb80 | — |
| block_45 | BlockNode | B45 | 0x3aeb88 | — |
| block_46 | BlockNode | B46 | 0x3aeb9c | — |
| block_47 | BlockNode | B47 | 0x3aebb4 | — |
| block_48 | BlockNode | B48 | 0x3aeb94 | — |
| block_49 | BlockNode | B49 | 0x3aebdc | — |
| block_50 | BlockNode | B50 | 0x3aebec | — |
| block_51 | BlockNode | B51 | 0x3aebec | — |
| block_52 | BlockNode | B52 | 0x3aebf4 | — |
| block_53 | BlockNode | B53 | 0x3aec58 | — |
| block_54 | BlockNode | B54 | 0x3aec60 | — |
| block_55 | BlockNode | B55 | 0x3aec64 | — |
| block_56 | BlockNode | B56 | 0x3aea3c | — |
| block_57 | BlockNode | B57 | 0x3aec68 | — |
| block_58 | BlockNode | B58 | 0x3aec88 | — |
| block_59 | BlockNode | B59 | 0x3aea3c | — |
| block_60 | BlockNode | B60 | 0x3aec98 | — |
| block_61 | BlockNode | B61 | 0x3aed0c | — |
| block_62 | BlockNode | B62 | 0x3aed0c | — |
| block_63 | BlockNode | B63 | 0x3aed14 | — |
| block_64 | BlockNode | B64 | 0x3aed78 | — |
| block_65 | BlockNode | B65 | 0x3aea3c | — |
| block_66 | BlockNode | B66 | 0x3aea3c | — |
| stmt_0 | StmtNode | assignment | 0x3ae888 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae888 | 1 |
| expr_3 | ExprNode | None (ram, 0x3aea18, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ae894 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x100005e6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3ae894 | 3 |
| expr_7 | ExprNode | None (ram, 0x3aea3c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ae894 | 4 |
| expr_9 | ExprNode | (unique, 0x100005e6, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3ae898 | 5 |
| expr_11 | ExprNode | (unique, 0x100005ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ae898 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ae898 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005ea, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ae89c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ae89c | 9 |
| expr_19 | ExprNode | None (ram, 0x3aea3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3ae8a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ae8a0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ae8a4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3ae8a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3aea28, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3ae8a8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae8a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ae8ac | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ae8ac | 17 |
| expr_35 | ExprNode | None (ram, 0x3aea20, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3ae8b0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ae8b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae8b4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3ae8b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ae8c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ae8bc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3ae8c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3aea28, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3ae8c4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ae8c4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae8c8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3ae8c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3aeafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3ae8cc | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ae8cc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ae8d0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | store | 0x3ae8d4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ae8d4 | 32 |
| expr_65 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ae8d4 | 33 |
| expr_67 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ae8d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3ae8d8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae8d8 | 36 |
| expr_73 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ae8d8 | 37 |
| expr_75 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x6a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ae8d8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3ae8dc | 39 |
| expr_79 | ExprNode | None (ram, 0x3aea50, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3ae8e4 | 40 |
| expr_81 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae8e4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ae8e4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3ae8f0 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ae8f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xac, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3ae8f4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ae8f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3ae8f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ae8f8 | 48 |
| expr_97 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ae8f8 | 49 |
| expr_99 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ae8f8 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae8fc | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cb00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ae900 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ae904 | 53 |
| expr_107 | ExprNode | (unique, 0x7d00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ae904 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7d00, 4), (const, 0x7800, 4) | — | — |
| stmt_110 | StmtNode | load | 0x3ae908 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ae908 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x94, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae90c | 57 |
| expr_115 | ExprNode | (unique, 0x26500, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3ae910 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae910 | 59 |
| expr_119 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae910 | 60 |
| expr_121 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ae918 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x26500, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3ae91c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae91c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ae91c | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (unique, 0x26500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ae920 | 65 |
| expr_131 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae920 | 66 |
| expr_133 | ExprNode | (unique, 0x5a100, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ae928 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3ae92c | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae92c | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ae930 | 70 |
| expr_141 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3ae938 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ae938 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005c6, 4), (unique, 0x100005ca, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae938 | 73 |
| expr_147 | ExprNode | (unique, 0x100005c6, 4) (unique, 0x5a100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ae938 | 74 |
| expr_149 | ExprNode | (unique, 0x100005ca, 4) (unique, 0x59b00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae948 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | store | 0x3ae948 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae948 | 77 |
| expr_155 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000582, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae948 | 78 |
| expr_157 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0xca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae948 | 79 |
| expr_159 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0xca, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ae948 | 80 |
| expr_161 | ExprNode | (unique, 0x10000582, 4) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ae954 | 81 |
| expr_163 | ExprNode | (unique, 0x50c00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | load | 0x3ae958 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae958 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x3ae960 | 84 |
| expr_169 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ae960 | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ae968 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x10000101, 1), (unique, 0x10000102, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae968 | 87 |
| expr_175 | ExprNode | (unique, 0x10000102, 1) (unique, 0x10000103, 1), (const, 0xe1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ae96c | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000ff, 1), (unique, 0x10000101, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ae970 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae974 | 90 |
| expr_181 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000fd, 1), (const, 0x1f, 1) | — | — |
| stmt_182 | StmtNode | store | 0x3ae978 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ae978 | 92 |
| expr_185 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0xee, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ae978 | 93 |
| expr_187 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0xee, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ae97c | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | store | 0x3ae97c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ae97c | 96 |
| expr_193 | ExprNode | (unique, 0x10000101, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ae97c | 97 |
| expr_195 | ExprNode | (unique, 0x10000103, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ae97c | 98 |
| expr_197 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0xf4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ae97c | 99 |
| expr_199 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0xf4, 4) | — | — |
| stmt_200 | StmtNode | load | 0x3ae980 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ae980 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x94, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ae984 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3ae984 | 103 |
| expr_207 | ExprNode | None (ram, 0x3ae9ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3ae988 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ae988 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3ae98c | 106 |
| expr_213 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ae98c | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ae98c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3ae990 | 109 |
| expr_219 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ae990 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ae998 | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | store | 0x3ae99c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ae99c | 113 |
| expr_227 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x10a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ae99c | 114 |
| expr_229 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x10a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ae99c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ae9a0 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | store | 0x3ae9a0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ae9a0 | 118 |
| expr_237 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000586, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ae9a0 | 119 |
| expr_239 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ae9a0 | 120 |
| expr_241 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x110, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ae9a0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000586, 8) (register, 0x4050, 8), (const, 0x18, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3ae9a4 | 122 |
| expr_245 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ae9a4 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ae9a4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3ae9a8 | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ae9a8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ae9b0 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3ae9b4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ae9b4 | 129 |
| expr_259 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x11f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ae9b4 | 130 |
| expr_261 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x11f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ae9b4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ae9b8 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | store | 0x3ae9b8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ae9b8 | 134 |
| expr_269 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000058e, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ae9b8 | 135 |
| expr_271 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x125, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ae9b8 | 136 |
| expr_273 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x125, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ae9b8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4050, 8), (const, 0x10, 4) | — | — |
| stmt_276 | StmtNode | load | 0x3ae9bc | 138 |
| expr_277 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ae9bc | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3ae9c0 | 140 |
| expr_281 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ae9c0 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ae9c0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3ae9c4 | 143 |
| expr_287 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ae9c4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ae9cc | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3ae9d0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ae9d0 | 147 |
| expr_295 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x13c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ae9d0 | 148 |
| expr_297 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x13c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ae9d0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ae9d4 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | store | 0x3ae9d4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e9, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ae9d4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x10000596, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ae9d4 | 153 |
| expr_307 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x142, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ae9d4 | 154 |
| expr_309 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x142, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ae9d4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000596, 8) (register, 0x4050, 8), (const, 0x8, 4) | — | — |
| stmt_312 | StmtNode | load | 0x3ae9d8 | 156 |
| expr_313 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ae9d8 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ae9d8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3ae9dc | 159 |
| expr_319 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ae9dc | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ae9e0 | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3ae9e4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ae9e4 | 163 |
| expr_327 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x150, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ae9e4 | 164 |
| expr_329 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x150, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ae9e4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ae9e8 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | store | 0x3ae9e8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ae9e8 | 168 |
| expr_337 | ExprNode | (unique, 0x74900, 1) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ae9e8 | 169 |
| expr_339 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x156, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ae9e8 | 170 |
| expr_341 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x156, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ae9ec | 171 |
| expr_343 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (ram, 0x95be40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ae9ec | 172 |
| expr_345 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (ram, 0x95be58, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3ae9f0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ae9f0 | 174 |
| expr_349 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x159, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ae9f0 | 175 |
| expr_351 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x159, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ae9f0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3ae9f4 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ae9f8 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3ae9f8 | 179 |
| expr_359 | ExprNode | None (ram, 0x3aea5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ae9fc | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ae9fc | 181 |
| expr_363 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (ram, 0x95be40, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ae9fc | 182 |
| expr_365 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (ram, 0x95be58, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x3aea00 | 183 |
| expr_367 | ExprNode | None (ram, 0x3aeae8, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3aea08 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3aea08 | 185 |
| expr_371 | ExprNode | None (ram, 0x3aeae8, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | load | 0x3aea0c | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aea0c | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3aea10 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3aea10 | 189 |
| expr_379 | ExprNode | None (ram, 0x3aeafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_380 | StmtNode | load | 0x3aea20 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3aea20 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aea24 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x3aea24 | 193 |
| expr_387 | ExprNode | None (ram, 0x3ae8b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3aea30 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aea34 | 195 |
| expr_391 | ExprNode | (unique, 0x100005d6, 8) (ram, 0x95be40, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3aea38 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3aea38 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x100005de, 8), (unique, 0x100005d6, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3aea38 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (unique, 0x59b00, 4), (register, 0x4000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3aea38 | 199 |
| expr_399 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (const, 0x199, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3aea38 | 200 |
| expr_401 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8), (ram, 0x95be40, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3aea38 | 201 |
| expr_403 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (const, 0x199, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3aea38 | 202 |
| expr_405 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8), (ram, 0x95be58, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3aea38 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3aea3c | 204 |
| expr_409 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3aea3c | 205 |
| expr_411 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8) | — | — |
| stmt_412 | StmtNode | return | 0x3aea4c | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3aea4c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3aea4c | 208 |
| expr_417 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3aea4c | 209 |
| expr_419 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3aea4c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3aea4c | 211 |
| expr_423 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3aea4c | 212 |
| expr_425 | ExprNode | (ram, 0x95be58, 8) (ram, 0x95be58, 8) | — | — |
| stmt_426 | StmtNode | return | 0x3aea4c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3aea4c | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3aea4c | 215 |
| expr_431 | ExprNode | (ram, 0x95be40, 8) (ram, 0x95be40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae888 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae888 | if ((unique, 0x31600, 1)) goto (ram, 0x3aea18, 1) |  | (ram, 0x3aea18, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae894 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x100005e6, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x100005e6, 4) | inferred |
| 3 | 0x3ae894 | if ((unique, 0x1d00, 1)) goto (ram, 0x3aea3c, 1) |  | (ram, 0x3aea3c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x3ae894 | (unique, 0x100005e6, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005e6, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x3ae898 | (unique, 0x100005ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3ae898 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x3ae898 | (register, 0x40a0, 8) = cast((unique, 0x100005ea, 8)) | (register, 0x40a0, 8) | (unique, 0x100005ea, 8) | inferred |
| 8 | 0x3ae89c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ae89c | if ((unique, 0x31600, 1)) goto (ram, 0x3aea3c, 1) |  | (ram, 0x3aea3c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ae8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3ae8a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x3ae8a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ae8a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3aea28, 1) |  | (ram, 0x3aea28, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3ae8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 15 | 0x3ae8a8 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3ae8ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ae8ac | if ((unique, 0x31600, 1)) goto (ram, 0x3aea20, 1) |  | (ram, 0x3aea20, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3ae8b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3ae8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3ae8b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 21 | 0x3ae8b8 | if ((register, 0x108, 1)) goto (ram, 0x3ae8c4, 1) |  | (ram, 0x3ae8c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3ae8bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x29a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29a, 4) | inferred |
| 23 | 0x3ae8c0 | if ((register, 0x108, 1)) goto (ram, 0x3aea28, 1) |  | (ram, 0x3aea28, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3ae8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3ae8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x3ae8c8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3ae8c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3aeafc, 1) |  | (ram, 0x3aeafc, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x3ae8cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3ae8cc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 30 | 0x3ae8d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 31 | 0x3ae8d4 | *((unique, 0x10000177, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4000, 8) | exact |
| 32 | 0x3ae8d4 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x68, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x68, 4) | inferred |
| 33 | 0x3ae8d4 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x68, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x68, 4) | inferred |
| 34 | 0x3ae8d4 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ae8d8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 36 | 0x3ae8d8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x6a, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x6a, 4) | inferred |
| 37 | 0x3ae8d8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x6a, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x6a, 4) | inferred |
| 38 | 0x3ae8d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 39 | 0x3ae8dc | if ((register, 0x108, 1)) goto (ram, 0x3aea50, 1) |  | (ram, 0x3aea50, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3ae8e4 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 41 | 0x3ae8e4 | (register, 0x4050, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4050, 8) | (unique, 0x4cb00, 4) | inferred |
| 42 | 0x3ae8e4 | (register, 0x4048, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 43 | 0x3ae8f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3ae8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xac, 8) | inferred |
| 45 | 0x3ae8f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3ae8f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x3ae8f8 | *((unique, 0xcb00, 8)) = (const, 0x71, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x71, 4) | exact |
| 48 | 0x3ae8f8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x7b, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x7b, 4) | inferred |
| 49 | 0x3ae8f8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x7b, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x7b, 4) | inferred |
| 50 | 0x3ae8f8 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3ae8fc | (unique, 0x22f00, 4) = (unique, 0x4cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cb00, 4), (const, 0x1, 4) | exact |
| 52 | 0x3ae900 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 53 | 0x3ae904 | (unique, 0x7d00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x7d00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 54 | 0x3ae904 | (unique, 0x23d00, 4) = (unique, 0x7d00, 4) - (const, 0x7800, 4) | (unique, 0x23d00, 4) | (unique, 0x7d00, 4), (const, 0x7800, 4) | exact |
| 55 | 0x3ae908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x3ae908 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x94, 8) | inferred |
| 57 | 0x3ae90c | (unique, 0x26500, 4) = int_sright((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 58 | 0x3ae910 | *((register, 0x4048, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | exact |
| 59 | 0x3ae910 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x93, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x93, 4) | inferred |
| 60 | 0x3ae910 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x93, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x93, 4) | inferred |
| 61 | 0x3ae918 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x26500, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x26500, 4) | inferred |
| 62 | 0x3ae91c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 63 | 0x3ae91c | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 64 | 0x3ae91c | (unique, 0x3b200, 4) = phi((unique, 0x26500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x26500, 4), (unique, 0x3b200, 4) | inferred |
| 65 | 0x3ae920 | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x6, 4) | inferred |
| 66 | 0x3ae920 | (unique, 0x5a100, 4) = int_or((unique, 0x23d00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | inferred |
| 67 | 0x3ae928 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3ae92c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 69 | 0x3ae92c | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3ae930 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x20, 4) | inferred |
| 71 | 0x3ae938 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3ae938 | (unique, 0x3b200, 4) = phi((unique, 0x100005c6, 4), (unique, 0x100005ca, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005c6, 4), (unique, 0x100005ca, 4) | inferred |
| 73 | 0x3ae938 | (unique, 0x100005c6, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x100005c6, 4) | (unique, 0x5a100, 4) | inferred |
| 74 | 0x3ae938 | (unique, 0x100005ca, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100005ca, 4) | (unique, 0x59b00, 4) | inferred |
| 75 | 0x3ae948 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3ae948 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 77 | 0x3ae948 | (unique, 0x74900, 1) = subpiece((unique, 0x10000582, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000582, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3ae948 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0xca, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0xca, 4) | inferred |
| 79 | 0x3ae948 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0xca, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0xca, 4) | inferred |
| 80 | 0x3ae948 | (unique, 0x10000582, 4) = int_right((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x10000582, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 81 | 0x3ae954 | (unique, 0x50c00, 4) = int_div((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x3ae958 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 83 | 0x3ae958 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x3ae960 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 85 | 0x3ae960 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 86 | 0x3ae968 | (unique, 0x100000ff, 1) = (unique, 0x10000101, 1) + (unique, 0x10000102, 1) | (unique, 0x100000ff, 1) | (unique, 0x10000101, 1), (unique, 0x10000102, 1) | exact |
| 87 | 0x3ae968 | (unique, 0x10000102, 1) = int_mult((unique, 0x10000103, 1), (const, 0xe1, 1)) | (unique, 0x10000102, 1) | (unique, 0x10000103, 1), (const, 0xe1, 1) | inferred |
| 88 | 0x3ae96c | (unique, 0x100000fd, 1) = int_or((unique, 0x100000ff, 1), (unique, 0x10000101, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000ff, 1), (unique, 0x10000101, 1) | inferred |
| 89 | 0x3ae970 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 90 | 0x3ae974 | (unique, 0x74900, 1) = int_xor((unique, 0x100000fd, 1), (const, 0x1f, 1)) | (unique, 0x74900, 1) | (unique, 0x100000fd, 1), (const, 0x1f, 1) | inferred |
| 91 | 0x3ae978 | *((register, 0x4048, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | exact |
| 92 | 0x3ae978 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0xee, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0xee, 4) | inferred |
| 93 | 0x3ae978 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0xee, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0xee, 4) | inferred |
| 94 | 0x3ae97c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3ae97c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 96 | 0x3ae97c | (unique, 0x10000101, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x10000101, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 97 | 0x3ae97c | (unique, 0x10000103, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000103, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3ae97c | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0xf4, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0xf4, 4) | inferred |
| 99 | 0x3ae97c | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0xf4, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0xf4, 4) | inferred |
| 100 | 0x3ae980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x3ae980 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x94, 8) | inferred |
| 102 | 0x3ae984 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3ae984 | if ((unique, 0x31500, 1)) goto (ram, 0x3ae9ec, 1) |  | (ram, 0x3ae9ec, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3ae988 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3ae988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 106 | 0x3ae98c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3ae98c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 108 | 0x3ae98c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 109 | 0x3ae990 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3ae990 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 111 | 0x3ae998 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 112 | 0x3ae99c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 113 | 0x3ae99c | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x10a, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x10a, 4) | inferred |
| 114 | 0x3ae99c | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x10a, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x10a, 4) | inferred |
| 115 | 0x3ae99c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 116 | 0x3ae9a0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3ae9a0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 118 | 0x3ae9a0 | (unique, 0x74900, 1) = subpiece((unique, 0x10000586, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000586, 8), (const, 0x0, 4) | inferred |
| 119 | 0x3ae9a0 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x110, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x110, 4) | inferred |
| 120 | 0x3ae9a0 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x110, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x110, 4) | inferred |
| 121 | 0x3ae9a0 | (unique, 0x10000586, 8) = int_right((register, 0x4050, 8), (const, 0x18, 4)) | (unique, 0x10000586, 8) | (register, 0x4050, 8), (const, 0x18, 4) | inferred |
| 122 | 0x3ae9a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x3ae9a4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 124 | 0x3ae9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 125 | 0x3ae9a8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3ae9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 127 | 0x3ae9b0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 128 | 0x3ae9b4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 129 | 0x3ae9b4 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x11f, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x11f, 4) | inferred |
| 130 | 0x3ae9b4 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x11f, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x11f, 4) | inferred |
| 131 | 0x3ae9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 132 | 0x3ae9b8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3ae9b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 134 | 0x3ae9b8 | (unique, 0x74900, 1) = subpiece((unique, 0x1000058e, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x1000058e, 8), (const, 0x0, 4) | inferred |
| 135 | 0x3ae9b8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x125, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x125, 4) | inferred |
| 136 | 0x3ae9b8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x125, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x125, 4) | inferred |
| 137 | 0x3ae9b8 | (unique, 0x1000058e, 8) = int_right((register, 0x4050, 8), (const, 0x10, 4)) | (unique, 0x1000058e, 8) | (register, 0x4050, 8), (const, 0x10, 4) | inferred |
| 138 | 0x3ae9bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x3ae9bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 140 | 0x3ae9c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x3ae9c0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 142 | 0x3ae9c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 143 | 0x3ae9c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3ae9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 145 | 0x3ae9cc | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 146 | 0x3ae9d0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x3ae9d0 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x13c, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x13c, 4) | inferred |
| 148 | 0x3ae9d0 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x13c, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x13c, 4) | inferred |
| 149 | 0x3ae9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 150 | 0x3ae9d4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 151 | 0x3ae9d4 | *((unique, 0xe300, 8)) = (unique, 0x100000e9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e9, 1) | exact |
| 152 | 0x3ae9d4 | (unique, 0x100000e9, 1) = subpiece((unique, 0x10000596, 8), (const, 0x0, 4)) | (unique, 0x100000e9, 1) | (unique, 0x10000596, 8), (const, 0x0, 4) | inferred |
| 153 | 0x3ae9d4 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x142, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x142, 4) | inferred |
| 154 | 0x3ae9d4 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x142, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x142, 4) | inferred |
| 155 | 0x3ae9d4 | (unique, 0x10000596, 8) = int_right((register, 0x4050, 8), (const, 0x8, 4)) | (unique, 0x10000596, 8) | (register, 0x4050, 8), (const, 0x8, 4) | inferred |
| 156 | 0x3ae9d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x3ae9d8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 158 | 0x3ae9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 159 | 0x3ae9dc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3ae9dc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 161 | 0x3ae9e0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 162 | 0x3ae9e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 163 | 0x3ae9e4 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x150, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x150, 4) | inferred |
| 164 | 0x3ae9e4 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x150, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x150, 4) | inferred |
| 165 | 0x3ae9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 166 | 0x3ae9e8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3ae9e8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 168 | 0x3ae9e8 | (unique, 0x74900, 1) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3ae9e8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x156, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x156, 4) | inferred |
| 170 | 0x3ae9e8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x156, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x156, 4) | inferred |
| 171 | 0x3ae9ec | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 172 | 0x3ae9ec | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 173 | 0x3ae9f0 | *((unique, 0xc200, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | exact |
| 174 | 0x3ae9f0 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x159, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x159, 4) | inferred |
| 175 | 0x3ae9f0 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x159, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x159, 4) | inferred |
| 176 | 0x3ae9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 177 | 0x3ae9f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 178 | 0x3ae9f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 179 | 0x3ae9f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3aea5c, 1) |  | (ram, 0x3aea5c, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x3ae9fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 181 | 0x3ae9fc | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 182 | 0x3ae9fc | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 183 | 0x3aea00 | if ((register, 0x108, 1)) goto (ram, 0x3aeae8, 1) |  | (ram, 0x3aeae8, 1), (register, 0x108, 1) | inferred |
| 184 | 0x3aea08 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 185 | 0x3aea08 | if ((unique, 0x2400, 1)) goto (ram, 0x3aeae8, 1) |  | (ram, 0x3aeae8, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x3aea0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x3aea0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3aea10 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x3aea10 | if ((unique, 0x31500, 1)) goto (ram, 0x3aeafc, 1) |  | (ram, 0x3aeafc, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x3aea20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x3aea20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3aea24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3aea24 | if ((unique, 0x31500, 1)) goto (ram, 0x3ae8b0, 1) |  | (ram, 0x3ae8b0, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x3aea30 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 195 | 0x3aea34 | (unique, 0x100005d6, 8) = copy((ram, 0x95be40, 8)) | (unique, 0x100005d6, 8) | (ram, 0x95be40, 8) | inferred |
| 196 | 0x3aea38 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 197 | 0x3aea38 | (register, 0x4040, 8) = phi((unique, 0x100005de, 8), (unique, 0x100005d6, 8)) | (register, 0x4040, 8) | (unique, 0x100005de, 8), (unique, 0x100005d6, 8) | inferred |
| 198 | 0x3aea38 | (register, 0x4000, 4) = phi((unique, 0x59b00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x59b00, 4), (register, 0x4000, 4) | inferred |
| 199 | 0x3aea38 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x199, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x199, 4) | inferred |
| 200 | 0x3aea38 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 201 | 0x3aea38 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x199, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x199, 4) | inferred |
| 202 | 0x3aea38 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 203 | 0x3aea38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 204 | 0x3aea3c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 205 | 0x3aea3c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 206 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 207 | 0x3aea4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 208 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 209 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 210 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 211 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 212 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 213 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 214 | 0x3aea4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 215 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 216 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 217 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 218 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 219 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 220 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 221 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 222 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 224 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 225 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 226 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 228 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 229 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 230 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 231 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 232 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 233 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 234 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 235 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 236 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 237 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 238 | 0x3aea4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x3aea4c | (ram, 0x95be40, 8) = copy((ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8) | inferred |
| 240 | 0x3aea4c | (ram, 0x95be58, 8) = copy((ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8) | inferred |
| 241 | 0x3aea4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 242 | 0x3aea50 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 243 | 0x3aea54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 244 | 0x3aea58 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x3aea58 | if ((unique, 0x31500, 1)) goto (ram, 0x3ae9fc, 1) |  | (ram, 0x3ae9fc, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x3aea5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x3aea5c | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 248 | 0x3aea5c | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 249 | 0x3aea5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 250 | 0x3aea60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x3aea60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 252 | 0x3aea64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x3aea64 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 254 | 0x3aea6c | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 255 | 0x3aea6c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 256 | 0x3aea6c | (unique, 0x3b200, 4) = phi((unique, 0x100005ce, 4), (unique, 0x100005d2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005ce, 4), (unique, 0x100005d2, 4) | inferred |
| 257 | 0x3aea6c | (unique, 0x100005ce, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005ce, 4) | (unique, 0x48f00, 4) | inferred |
| 258 | 0x3aea6c | (unique, 0x100005d2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005d2, 4) | (unique, 0x48f00, 4) | inferred |
| 259 | 0x3aea70 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 260 | 0x3aea70 | if ((unique, 0x31500, 1)) goto (ram, 0x3aeae4, 1) |  | (ram, 0x3aeae4, 1), (unique, 0x31500, 1) | inferred |
| 261 | 0x3aea74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x3aea74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 263 | 0x3aea78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x3aea78 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 265 | 0x3aea7c | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 266 | 0x3aea84 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 267 | 0x3aea84 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3c9, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3c9, 4) | inferred |
| 268 | 0x3aea84 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3c9, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3c9, 4) | inferred |
| 269 | 0x3aea88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x3aea88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 271 | 0x3aea8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x3aea8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 273 | 0x3aea90 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 274 | 0x3aea94 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 275 | 0x3aea94 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3d6, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3d6, 4) | inferred |
| 276 | 0x3aea94 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3d6, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3d6, 4) | inferred |
| 277 | 0x3aea94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 278 | 0x3aea98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x3aea98 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 280 | 0x3aea9c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 281 | 0x3aeaa0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 282 | 0x3aeaa0 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3e1, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3e1, 4) | inferred |
| 283 | 0x3aeaa0 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3e1, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3e1, 4) | inferred |
| 284 | 0x3aeaa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 285 | 0x3aeaa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x3aeaa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 287 | 0x3aeaa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x3aeaa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 289 | 0x3aeaac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x3aeaac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 291 | 0x3aeab0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 292 | 0x3aeab4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 293 | 0x3aeab8 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 294 | 0x3aeab8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3f3, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3f3, 4) | inferred |
| 295 | 0x3aeab8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3f3, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3f3, 4) | inferred |
| 296 | 0x3aeab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 297 | 0x3aeabc | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 298 | 0x3aeabc | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3f5, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3f5, 4) | inferred |
| 299 | 0x3aeabc | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3f5, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3f5, 4) | inferred |
| 300 | 0x3aeabc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 301 | 0x3aeac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x3aeac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 303 | 0x3aeac4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 304 | 0x3aeac8 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 305 | 0x3aeac8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3fc, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3fc, 4) | inferred |
| 306 | 0x3aeac8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3fc, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3fc, 4) | inferred |
| 307 | 0x3aeac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 308 | 0x3aeacc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x3aeacc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 310 | 0x3aead0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x3aead0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 312 | 0x3aead4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 313 | 0x3aead4 | if ((unique, 0x31300, 1)) goto (ram, 0x3aeae0, 1) |  | (ram, 0x3aeae0, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x3aead8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x3aead8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 316 | 0x3aeadc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 317 | 0x3aeadc | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x407, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x407, 4) | inferred |
| 318 | 0x3aeadc | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x407, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x407, 4) | inferred |
| 319 | 0x3aeadc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 320 | 0x3aeae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x3aeae0 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 322 | 0x3aeae0 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 323 | 0x3aeae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 324 | 0x3aeae4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 325 | 0x3aeae4 | if ((unique, 0x31500, 1)) goto (ram, 0x3aec78, 1) |  | (ram, 0x3aec78, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x3aeae4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 327 | 0x3aeae4 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 328 | 0x3aeae4 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 329 | 0x3aeae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x3aeae8 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0... | inferred |
| 331 | 0x3aeae8 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0... | inferred |
| 332 | 0x3aeae8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 333 | 0x3aeaec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x3aeaec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3aeaf0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x29a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29a, 4) | inferred |
| 336 | 0x3aeaf4 | if ((register, 0x108, 1)) goto (ram, 0x3aeb10, 1) |  | (ram, 0x3aeb10, 1), (register, 0x108, 1) | inferred |
| 337 | 0x3aeaf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 338 | 0x3aeaf8 | if ((unique, 0x31500, 1)) goto (ram, 0x3aeb14, 1) |  | (ram, 0x3aeb14, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x3aeafc | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 340 | 0x3aeafc | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 341 | 0x3aeb04 | (unique, 0x59b00, 4) = copy((const, 0xfffffffb, 4)) | (unique, 0x59b00, 4) | (const, 0xfffffffb, 4) | inferred |
| 342 | 0x3aeb0c | branch((ram, 0x3aea38, 1)) |  | (ram, 0x3aea38, 1) | inferred |
| 343 | 0x3aeb0c | (unique, 0x100005de, 8) = copy((ram, 0x95be58, 8)) | (unique, 0x100005de, 8) | (ram, 0x95be58, 8) | inferred |
| 344 | 0x3aeb10 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x3aeb10 | if ((unique, 0x31300, 1)) goto (ram, 0x3aeb34, 1) |  | (ram, 0x3aeb34, 1), (unique, 0x31300, 1) | inferred |
| 346 | 0x3aeb14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x3aeb14 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x9c, 8) | inferred |
| 348 | 0x3aeb18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x29a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29a, 4) | inferred |
| 349 | 0x3aeb20 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 350 | 0x3aeb28 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 351 | 0x3aeb28 | if ((unique, 0x31300, 1)) goto (ram, 0x3aeb34, 1) |  | (ram, 0x3aeb34, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x3aeb30 | if ((unique, 0x1000057b, 1)) goto (ram, 0x3aec68, 1) |  | (ram, 0x3aec68, 1), (unique, 0x1000057b, 1) | inferred |
| 353 | 0x3aeb30 | (unique, 0x1000057b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000057b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 354 | 0x3aeb34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x3aeb34 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 356 | 0x3aeb34 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xac, 8) | inferred |
| 357 | 0x3aeb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x3aeb48 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 359 | 0x3aeb48 | (unique, 0x10000557, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 360 | 0x3aeb48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000557, 8), (const, 0x8, 8) | inferred |
| 361 | 0x3aeb50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 4) | inferred |
| 362 | 0x3aeb50 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x1ec, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x1ec, 4) | inferred |
| 363 | 0x3aeb50 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x1ec, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x1ec, 4) | inferred |
| 364 | 0x3aeb54 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 365 | 0x3aeb58 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 366 | 0x3aeb5c | if ((register, 0x108, 1)) goto (ram, 0x3aeb68, 1) |  | (ram, 0x3aeb68, 1), (register, 0x108, 1) | inferred |
| 367 | 0x3aeb64 | *((unique, 0xc000, 8)) = (const, 0x29a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29a, 4) | exact |
| 368 | 0x3aeb64 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x1fd, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x1fd, 4) | inferred |
| 369 | 0x3aeb64 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x1fd, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x1fd, 4) | inferred |
| 370 | 0x3aeb64 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3aeb68 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 372 | 0x3aeb68 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 373 | 0x3aeb68 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 374 | 0x3aeb6c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 375 | 0x3aeb70 | if ((register, 0x108, 1)) goto (ram, 0x3aeb80, 1) |  | (ram, 0x3aeb80, 1), (register, 0x108, 1) | inferred |
| 376 | 0x3aeb74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x3aeb74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 378 | 0x3aeb78 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 379 | 0x3aeb78 | if ((unique, 0x31300, 1)) goto (ram, 0x3aec70, 1) |  | (ram, 0x3aec70, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x3aeb80 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 381 | 0x3aeb84 | if ((register, 0x108, 1)) goto (ram, 0x3aec68, 1) |  | (ram, 0x3aec68, 1), (register, 0x108, 1) | inferred |
| 382 | 0x3aeb8c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 383 | 0x3aeb90 | if ((register, 0x108, 1)) goto (ram, 0x3aeb9c, 1) |  | (ram, 0x3aeb9c, 1), (register, 0x108, 1) | inferred |
| 384 | 0x3aeb94 | (ram, 0x31ad60, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ad60, 8), (register, 0x40a0, 8) | inferred |
| 385 | 0x3aeb94 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x235, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x235, 4) | inferred |
| 386 | 0x3aeb94 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x235, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x235, 4) | inferred |
| 387 | 0x3aeb98 | branch((ram, 0x3aebdc, 1)) |  | (ram, 0x3aebdc, 1) | inferred |
| 388 | 0x3aeba8 | (ram, 0x325ea0, 8)((register, 0x40a0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x325ea0, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const,... | inferred |
| 389 | 0x3aeba8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x380, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x380, 4) | inferred |
| 390 | 0x3aeba8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x380, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x380, 4) | inferred |
| 391 | 0x3aebac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 392 | 0x3aebb0 | if ((register, 0x108, 1)) goto (ram, 0x3aebdc, 1) |  | (ram, 0x3aebdc, 1), (register, 0x108, 1) | inferred |
| 393 | 0x3aebb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x3aebb4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 395 | 0x3aebb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x3aebb8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 397 | 0x3aebc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 398 | 0x3aebc4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 399 | 0x3aebc4 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 400 | 0x3aebc4 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x39c, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x39c, 4) | inferred |
| 401 | 0x3aebc4 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x39c, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x39c, 4) | inferred |
| 402 | 0x3aebc4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 403 | 0x3aebc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x3aebc8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 405 | 0x3aebcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x3aebcc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 407 | 0x3aebd0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 408 | 0x3aebd0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 409 | 0x3aebd4 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 410 | 0x3aebd8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 411 | 0x3aebd8 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x3a6, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x3a6, 4) | inferred |
| 412 | 0x3aebd8 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x3a6, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x3a6, 4) | inferred |
| 413 | 0x3aebdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x3aebdc | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 415 | 0x3aebdc | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 416 | 0x3aebdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 417 | 0x3aebe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x3aebe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 419 | 0x3aebe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x3aebe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 421 | 0x3aebec | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 422 | 0x3aebec | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 423 | 0x3aebec | (unique, 0x3b200, 4) = phi((unique, 0x100005b6, 4), (unique, 0x100005ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005b6, 4), (unique, 0x100005ba, 4) | inferred |
| 424 | 0x3aebec | (unique, 0x100005b6, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005b6, 4) | (unique, 0x48f00, 4) | inferred |
| 425 | 0x3aebec | (unique, 0x100005ba, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005ba, 4) | (unique, 0x48f00, 4) | inferred |
| 426 | 0x3aebf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 427 | 0x3aebf0 | if ((unique, 0x31500, 1)) goto (ram, 0x3aec64, 1) |  | (ram, 0x3aec64, 1), (unique, 0x31500, 1) | inferred |
| 428 | 0x3aebf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x3aebf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 430 | 0x3aebf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x3aebf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 432 | 0x3aebfc | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 433 | 0x3aec04 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 434 | 0x3aec04 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x257, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x257, 4) | inferred |
| 435 | 0x3aec04 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x257, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x257, 4) | inferred |
| 436 | 0x3aec08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x3aec08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 438 | 0x3aec0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x3aec0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 440 | 0x3aec10 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 441 | 0x3aec14 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 442 | 0x3aec14 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x264, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x264, 4) | inferred |
| 443 | 0x3aec14 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x264, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x264, 4) | inferred |
| 444 | 0x3aec14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 445 | 0x3aec18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x3aec18 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 447 | 0x3aec1c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 448 | 0x3aec20 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 449 | 0x3aec20 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x26f, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x26f, 4) | inferred |
| 450 | 0x3aec20 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x26f, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x26f, 4) | inferred |
| 451 | 0x3aec20 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 452 | 0x3aec24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x3aec24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 454 | 0x3aec28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x3aec28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 456 | 0x3aec2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x3aec2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 458 | 0x3aec30 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 459 | 0x3aec34 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 460 | 0x3aec38 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 461 | 0x3aec38 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x281, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x281, 4) | inferred |
| 462 | 0x3aec38 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x281, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x281, 4) | inferred |
| 463 | 0x3aec38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 464 | 0x3aec3c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 465 | 0x3aec3c | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x283, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x283, 4) | inferred |
| 466 | 0x3aec3c | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x283, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x283, 4) | inferred |
| 467 | 0x3aec3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 468 | 0x3aec40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x3aec40 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 470 | 0x3aec44 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 471 | 0x3aec48 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 472 | 0x3aec48 | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x28a, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x28a, 4) | inferred |
| 473 | 0x3aec48 | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x28a, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x28a, 4) | inferred |
| 474 | 0x3aec48 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 475 | 0x3aec4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x3aec4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 477 | 0x3aec50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x3aec50 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 479 | 0x3aec54 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 480 | 0x3aec54 | if ((unique, 0x31300, 1)) goto (ram, 0x3aec60, 1) |  | (ram, 0x3aec60, 1), (unique, 0x31300, 1) | inferred |
| 481 | 0x3aec58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x3aec58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 483 | 0x3aec5c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 484 | 0x3aec5c | (ram, 0x95be40, 8) = indirect((ram, 0x95be40, 8), (const, 0x295, 4)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (const, 0x295, 4) | inferred |
| 485 | 0x3aec5c | (ram, 0x95be58, 8) = indirect((ram, 0x95be58, 8), (const, 0x295, 4)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (const, 0x295, 4) | inferred |
| 486 | 0x3aec5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 487 | 0x3aec60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x3aec60 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 489 | 0x3aec60 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 490 | 0x3aec60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 491 | 0x3aec64 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 492 | 0x3aec64 | if ((unique, 0x31500, 1)) goto (ram, 0x3aec78, 1) |  | (ram, 0x3aec78, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x3aec64 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 494 | 0x3aec64 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 495 | 0x3aec64 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 496 | 0x3aec68 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 497 | 0x3aec68 | (ram, 0x95be40, 8) = phi((ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8)) | (ram, 0x95be40, 8) | (ram, 0x95be40, 8), (ram, 0x95be40, 8), (ram, 0x95be40, 8) | inferred |
| 498 | 0x3aec68 | (ram, 0x95be58, 8) = phi((ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8)) | (ram, 0x95be58, 8) | (ram, 0x95be58, 8), (ram, 0x95be58, 8), (ram, 0x95be58, 8) | inferred |
| 499 | 0x3aec6c | if ((register, 0x108, 1)) goto (ram, 0x3aec88, 1) |  | (ram, 0x3aec88, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae86c\n0x3ae888"]
    BB1["Block 1\n0x3aea18\n0x3aea4c"]
    BB2["Block 2\n0x3ae88c\n0x3ae894"]
    BB3["Block 3\n0x3aea3c\n0x3aea4c"]
    BB4["Block 4\n0x3ae898\n0x3ae89c"]
    BB5["Block 5\n0x3aea3c\n0x3aea4c"]
    BB6["Block 6\n0x3ae8a0\n0x3ae8a4"]
    BB7["Block 7\n0x3ae8a8\n0x3ae8ac"]
    BB8["Block 8\n0x3aea20\n0x3aea24"]
    BB9["Block 9\n0x3ae8b0\n0x3ae8b8"]
    BB10["Block 10\n0x3ae8bc\n0x3ae8c0"]
    BB11["Block 11\n0x3aea28\n0x3aea34"]
    BB12["Block 12\n0x3ae8c4\n0x3ae8c8"]
    BB13["Block 13\n0x3ae8cc\n0x3ae8dc"]
    BB14["Block 14\n0x3aea50\n0x3aea58"]
    BB15["Block 15\n0x3ae8e0\n0x3ae91c"]
    BB16["Block 16\n0x3ae91c\n0x3ae91c"]
    BB17["Block 17\n0x3ae91c\n0x3ae938"]
    BB18["Block 18\n0x3ae938\n0x3ae938"]
    BB19["Block 19\n0x3ae938\n0x3ae984"]
    BB20["Block 20\n0x3ae988\n0x3ae9e8"]
    BB21["Block 21\n0x3ae9ec\n0x3ae9f8"]
    BB22["Block 22\n0x3ae9fc\n0x3aea00"]
    BB23["Block 23\n0x3aea04\n0x3aea08"]
    BB24["Block 24\n0x3aea0c\n0x3aea10"]
    BB25["Block 25\n0x3aea5c\n0x3aea6c"]
    BB26["Block 26\n0x3aea6c\n0x3aea6c"]
    BB27["Block 27\n0x3aea6c\n0x3aea70"]
    BB28["Block 28\n0x3aea74\n0x3aead4"]
    BB29["Block 29\n0x3aead8\n0x3aeadc"]
    BB30["Block 30\n0x3aeae0\n0x3aeae0"]
    BB31["Block 31\n0x3aeae4\n0x3aeae4"]
    BB32["Block 32\n0x3aeae8\n0x3aeaf4"]
    BB33["Block 33\n0x3aeb10\n0x3aeb10"]
    BB34["Block 34\n0x3aeaf8\n0x3aeaf8"]
    BB35["Block 35\n0x3aeafc\n0x3aeb0c"]
    BB36["Block 36\n0x3aea38\n0x3aea4c"]
    BB37["Block 37\n0x3aeb14\n0x3aeb28"]
    BB38["Block 38\n0x3aeb2c\n0x3aeb30"]
    BB39["Block 39\n0x3aeb34\n0x3aeb5c"]
    BB40["Block 40\n0x3aeb60\n0x3aeb64"]
    BB41["Block 41\n0x3aeb68\n0x3aeb70"]
    BB42["Block 42\n0x3aeb74\n0x3aeb78"]
    BB43["Block 43\n0x3aea3c\n0x3aec74"]
    BB44["Block 44\n0x3aeb80\n0x3aeb84"]
    BB45["Block 45\n0x3aeb88\n0x3aeb90"]
    BB46["Block 46\n0x3aeb9c\n0x3aebb0"]
    BB47["Block 47\n0x3aebb4\n0x3aebd8"]
    BB48["Block 48\n0x3aeb94\n0x3aeb98"]
    BB49["Block 49\n0x3aebdc\n0x3aebec"]
    BB50["Block 50\n0x3aebec\n0x3aebec"]
    BB51["Block 51\n0x3aebec\n0x3aebf0"]
    BB52["Block 52\n0x3aebf4\n0x3aec54"]
    BB53["Block 53\n0x3aec58\n0x3aec5c"]
    BB54["Block 54\n0x3aec60\n0x3aec60"]
    BB55["Block 55\n0x3aec64\n0x3aec64"]
    BB56["Block 56\n0x3aea3c\n0x3aec84"]
    BB57["Block 57\n0x3aec68\n0x3aec6c"]
    BB58["Block 58\n0x3aec88\n0x3aec8c"]
    BB59["Block 59\n0x3aea3c\n0x3aec94"]
    BB60["Block 60\n0x3aec98\n0x3aed0c"]
    BB61["Block 61\n0x3aed0c\n0x3aed0c"]
    BB62["Block 62\n0x3aed0c\n0x3aed10"]
    BB63["Block 63\n0x3aed14\n0x3aed74"]
    BB64["Block 64\n0x3aed78\n0x3aed7c"]
    BB65["Block 65\n0x3aea3c\n0x3aed94"]
    BB66["Block 66\n0x3aea3c\n0x3aec74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB66
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB66
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB36
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB35
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB66
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB57
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB66
    BB42 -->|"branch true"| BB66
    BB44 -->|"branch false"| BB57
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB66
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB66
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae86c | 0x3ae888 | 0 | 2 |
| 1 | 0x3aea18 | 0x3aea4c | 1 | 0 |
| 2 | 0x3ae88c | 0x3ae894 | 1 | 2 |
| 3 | 0x3aea3c | 0x3aea4c | 1 | 0 |
| 4 | 0x3ae898 | 0x3ae89c | 1 | 2 |
| 5 | 0x3aea3c | 0x3aea4c | 1 | 0 |
| 6 | 0x3ae8a0 | 0x3ae8a4 | 1 | 2 |
| 7 | 0x3ae8a8 | 0x3ae8ac | 1 | 2 |
| 8 | 0x3aea20 | 0x3aea24 | 1 | 2 |
| 9 | 0x3ae8b0 | 0x3ae8b8 | 2 | 2 |
| 10 | 0x3ae8bc | 0x3ae8c0 | 1 | 2 |
| 11 | 0x3aea28 | 0x3aea34 | 3 | 1 |
| 12 | 0x3ae8c4 | 0x3ae8c8 | 2 | 2 |
| 13 | 0x3ae8cc | 0x3ae8dc | 1 | 2 |
| 14 | 0x3aea50 | 0x3aea58 | 1 | 2 |
| 15 | 0x3ae8e0 | 0x3ae91c | 1 | 2 |
| 16 | 0x3ae91c | 0x3ae91c | 1 | 1 |
| 17 | 0x3ae91c | 0x3ae938 | 2 | 2 |
| 18 | 0x3ae938 | 0x3ae938 | 1 | 1 |
| 19 | 0x3ae938 | 0x3ae984 | 2 | 2 |
| 20 | 0x3ae988 | 0x3ae9e8 | 1 | 1 |
| 21 | 0x3ae9ec | 0x3ae9f8 | 2 | 2 |
| 22 | 0x3ae9fc | 0x3aea00 | 2 | 2 |
| 23 | 0x3aea04 | 0x3aea08 | 1 | 2 |
| 24 | 0x3aea0c | 0x3aea10 | 1 | 2 |
| 25 | 0x3aea5c | 0x3aea6c | 2 | 2 |
| 26 | 0x3aea6c | 0x3aea6c | 1 | 1 |
| 27 | 0x3aea6c | 0x3aea70 | 2 | 2 |
| 28 | 0x3aea74 | 0x3aead4 | 1 | 2 |
| 29 | 0x3aead8 | 0x3aeadc | 1 | 1 |
| 30 | 0x3aeae0 | 0x3aeae0 | 2 | 1 |
| 31 | 0x3aeae4 | 0x3aeae4 | 2 | 2 |
| 32 | 0x3aeae8 | 0x3aeaf4 | 4 | 2 |
| 33 | 0x3aeb10 | 0x3aeb10 | 1 | 2 |
| 34 | 0x3aeaf8 | 0x3aeaf8 | 1 | 2 |
| 35 | 0x3aeafc | 0x3aeb0c | 3 | 1 |
| 36 | 0x3aea38 | 0x3aea4c | 2 | 0 |
| 37 | 0x3aeb14 | 0x3aeb28 | 2 | 2 |
| 38 | 0x3aeb2c | 0x3aeb30 | 1 | 2 |
| 39 | 0x3aeb34 | 0x3aeb5c | 3 | 2 |
| 40 | 0x3aeb60 | 0x3aeb64 | 1 | 1 |
| 41 | 0x3aeb68 | 0x3aeb70 | 2 | 2 |
| 42 | 0x3aeb74 | 0x3aeb78 | 1 | 2 |
| 43 | 0x3aea3c | 0x3aec74 | 1 | 0 |
| 44 | 0x3aeb80 | 0x3aeb84 | 1 | 2 |
| 45 | 0x3aeb88 | 0x3aeb90 | 1 | 2 |
| 46 | 0x3aeb9c | 0x3aebb0 | 1 | 2 |
| 47 | 0x3aebb4 | 0x3aebd8 | 1 | 1 |
| 48 | 0x3aeb94 | 0x3aeb98 | 1 | 1 |
| 49 | 0x3aebdc | 0x3aebec | 3 | 2 |
| 50 | 0x3aebec | 0x3aebec | 1 | 1 |
| 51 | 0x3aebec | 0x3aebf0 | 2 | 2 |
| 52 | 0x3aebf4 | 0x3aec54 | 1 | 2 |
| 53 | 0x3aec58 | 0x3aec5c | 1 | 1 |
| 54 | 0x3aec60 | 0x3aec60 | 2 | 1 |
| 55 | 0x3aec64 | 0x3aec64 | 2 | 2 |
| 56 | 0x3aea3c | 0x3aec84 | 3 | 0 |
| 57 | 0x3aec68 | 0x3aec6c | 3 | 2 |
| 58 | 0x3aec88 | 0x3aec8c | 1 | 2 |
| 59 | 0x3aea3c | 0x3aec94 | 1 | 0 |
| 60 | 0x3aec98 | 0x3aed0c | 1 | 2 |
| 61 | 0x3aed0c | 0x3aed0c | 1 | 1 |
| 62 | 0x3aed0c | 0x3aed10 | 2 | 2 |
| 63 | 0x3aed14 | 0x3aed74 | 1 | 2 |
| 64 | 0x3aed78 | 0x3aed7c | 1 | 1 |
| 65 | 0x3aea3c | 0x3aed94 | 3 | 0 |
| 66 | 0x3aea3c | 0x3aec74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae86c\n0x3ae88b"]
    BB1["Block 1\n0x3ae88c\n0x3ae897"]
    BB2["Block 2\n0x3ae898\n0x3ae89f"]
    BB3["Block 3\n0x3ae8a0\n0x3ae8a7"]
    BB4["Block 4\n0x3ae8a8\n0x3ae8af"]
    BB5["Block 5\n0x3ae8b0\n0x3ae8bb"]
    BB6["Block 6\n0x3ae8bc\n0x3ae8c3"]
    BB7["Block 7\n0x3ae8c4\n0x3ae8cb"]
    BB8["Block 8\n0x3ae8cc\n0x3ae8df"]
    BB9["Block 9\n0x3ae8e0\n0x3ae987"]
    BB10["Block 10\n0x3ae988\n0x3ae9eb"]
    BB11["Block 11\n0x3ae9ec\n0x3ae9fb"]
    BB12["Block 12\n0x3ae9fc\n0x3aea03"]
    BB13["Block 13\n0x3aea04\n0x3aea0b"]
    BB14["Block 14\n0x3aea0c\n0x3aea13"]
    BB15["Block 15\n0x3aea14\n0x3aea17"]
    BB16["Block 16\n0x3aea18\n0x3aea1f"]
    BB17["Block 17\n0x3aea20\n0x3aea27"]
    BB18["Block 18\n0x3aea28\n0x3aea37"]
    BB19["Block 19\n0x3aea38\n0x3aea3b"]
    BB20["Block 20\n0x3aea3c\n0x3aea4f"]
    BB21["Block 21\n0x3aea50\n0x3aea5b"]
    BB22["Block 22\n0x3aea5c\n0x3aea73"]
    BB23["Block 23\n0x3aea74\n0x3aead7"]
    BB24["Block 24\n0x3aead8\n0x3aeadf"]
    BB25["Block 25\n0x3aeae0\n0x3aeae3"]
    BB26["Block 26\n0x3aeae4\n0x3aeae7"]
    BB27["Block 27\n0x3aeae8\n0x3aeaf7"]
    BB28["Block 28\n0x3aeaf8\n0x3aeafb"]
    BB29["Block 29\n0x3aeafc\n0x3aeb0f"]
    BB30["Block 30\n0x3aeb10\n0x3aeb13"]
    BB31["Block 31\n0x3aeb14\n0x3aeb2b"]
    BB32["Block 32\n0x3aeb2c\n0x3aeb33"]
    BB33["Block 33\n0x3aeb34\n0x3aeb5f"]
    BB34["Block 34\n0x3aeb60\n0x3aeb67"]
    BB35["Block 35\n0x3aeb68\n0x3aeb73"]
    BB36["Block 36\n0x3aeb74\n0x3aeb7b"]
    BB37["Block 37\n0x3aeb7c\n0x3aeb7f"]
    BB38["Block 38\n0x3aeb80\n0x3aeb87"]
    BB39["Block 39\n0x3aeb88\n0x3aeb93"]
    BB40["Block 40\n0x3aeb94\n0x3aeb9b"]
    BB41["Block 41\n0x3aeb9c\n0x3aebb3"]
    BB42["Block 42\n0x3aebb4\n0x3aebdb"]
    BB43["Block 43\n0x3aebdc\n0x3aebf3"]
    BB44["Block 44\n0x3aebf4\n0x3aec57"]
    BB45["Block 45\n0x3aec58\n0x3aec5f"]
    BB46["Block 46\n0x3aec60\n0x3aec63"]
    BB47["Block 47\n0x3aec64\n0x3aec67"]
    BB48["Block 48\n0x3aec68\n0x3aec6f"]
    BB49["Block 49\n0x3aec70\n0x3aec77"]
    BB50["Block 50\n0x3aec78\n0x3aec87"]
    BB51["Block 51\n0x3aec88\n0x3aec8f"]
    BB52["Block 52\n0x3aec90\n0x3aec97"]
    BB53["Block 53\n0x3aec98\n0x3aed13"]
    BB54["Block 54\n0x3aed14\n0x3aed77"]
    BB55["Block 55\n0x3aed78\n0x3aed7f"]
    BB56["Block 56\n0x3aed80\n0x3aed97"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB29
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB50
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB19
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB48
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB49
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB50
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB20
    BB50 -->|"UNCONDITIONAL JUMP"| BB20
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB20
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae86c | 0x3ae88b | 8 |
| 1 | 0x3ae88c | 0x3ae897 | 3 |
| 2 | 0x3ae898 | 0x3ae89f | 2 |
| 3 | 0x3ae8a0 | 0x3ae8a7 | 2 |
| 4 | 0x3ae8a8 | 0x3ae8af | 2 |
| 5 | 0x3ae8b0 | 0x3ae8bb | 3 |
| 6 | 0x3ae8bc | 0x3ae8c3 | 2 |
| 7 | 0x3ae8c4 | 0x3ae8cb | 2 |
| 8 | 0x3ae8cc | 0x3ae8df | 5 |
| 9 | 0x3ae8e0 | 0x3ae987 | 42 |
| 10 | 0x3ae988 | 0x3ae9eb | 25 |
| 11 | 0x3ae9ec | 0x3ae9fb | 4 |
| 12 | 0x3ae9fc | 0x3aea03 | 2 |
| 13 | 0x3aea04 | 0x3aea0b | 2 |
| 14 | 0x3aea0c | 0x3aea13 | 2 |
| 15 | 0x3aea14 | 0x3aea17 | 1 |
| 16 | 0x3aea18 | 0x3aea1f | 2 |
| 17 | 0x3aea20 | 0x3aea27 | 2 |
| 18 | 0x3aea28 | 0x3aea37 | 4 |
| 19 | 0x3aea38 | 0x3aea3b | 1 |
| 20 | 0x3aea3c | 0x3aea4f | 5 |
| 21 | 0x3aea50 | 0x3aea5b | 3 |
| 22 | 0x3aea5c | 0x3aea73 | 6 |
| 23 | 0x3aea74 | 0x3aead7 | 25 |
| 24 | 0x3aead8 | 0x3aeadf | 2 |
| 25 | 0x3aeae0 | 0x3aeae3 | 1 |
| 26 | 0x3aeae4 | 0x3aeae7 | 1 |
| 27 | 0x3aeae8 | 0x3aeaf7 | 4 |
| 28 | 0x3aeaf8 | 0x3aeafb | 1 |
| 29 | 0x3aeafc | 0x3aeb0f | 5 |
| 30 | 0x3aeb10 | 0x3aeb13 | 1 |
| 31 | 0x3aeb14 | 0x3aeb2b | 6 |
| 32 | 0x3aeb2c | 0x3aeb33 | 2 |
| 33 | 0x3aeb34 | 0x3aeb5f | 11 |
| 34 | 0x3aeb60 | 0x3aeb67 | 2 |
| 35 | 0x3aeb68 | 0x3aeb73 | 3 |
| 36 | 0x3aeb74 | 0x3aeb7b | 2 |
| 37 | 0x3aeb7c | 0x3aeb7f | 1 |
| 38 | 0x3aeb80 | 0x3aeb87 | 2 |
| 39 | 0x3aeb88 | 0x3aeb93 | 3 |
| 40 | 0x3aeb94 | 0x3aeb9b | 2 |
| 41 | 0x3aeb9c | 0x3aebb3 | 6 |
| 42 | 0x3aebb4 | 0x3aebdb | 10 |
| 43 | 0x3aebdc | 0x3aebf3 | 6 |
| 44 | 0x3aebf4 | 0x3aec57 | 25 |
| 45 | 0x3aec58 | 0x3aec5f | 2 |
| 46 | 0x3aec60 | 0x3aec63 | 1 |
| 47 | 0x3aec64 | 0x3aec67 | 1 |
| 48 | 0x3aec68 | 0x3aec6f | 2 |
| 49 | 0x3aec70 | 0x3aec77 | 2 |
| 50 | 0x3aec78 | 0x3aec87 | 4 |
| 51 | 0x3aec88 | 0x3aec8f | 2 |
| 52 | 0x3aec90 | 0x3aec97 | 2 |
| 53 | 0x3aec98 | 0x3aed13 | 31 |
| 54 | 0x3aed14 | 0x3aed77 | 25 |
| 55 | 0x3aed78 | 0x3aed7f | 2 |
| 56 | 0x3aed80 | 0x3aed97 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 19 | 20 |
| 19 | 21 |
| 22 | 23 |
| 23 | 24 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 32 | 33 |
| 32 | 34 |
| 32 | 37 |
| 37 | 38 |
| 32 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 45 | 49 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 51 | 55 |
| 57 | 58 |
| 58 | 60 |
| 62 | 63 |
| 63 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    deflate["deflate"]
    deflateParams_caller["deflateParams"]
    deflateParams_caller --> deflate
    deflate_caller["deflate"]
    deflate_caller --> deflate
    memcpy_callee["memcpy"]
    deflate -->|"call"| memcpy_callee
    None_callee[""]
    deflate --->|"indirect"| None_callee
    _tr_align_callee["_tr_align"]
    deflate -->|"call"| _tr_align_callee
    _tr_stored_block_callee["_tr_stored_block"]
    deflate -->|"call"| _tr_stored_block_callee
    memset_callee["memset"]
    deflate -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    deflate -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    deflate -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateParams` | `—` | `0x3ae794` |
| `deflate` | `—` | `0x31e000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aea84` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aeb50` | Yes | No |  |
| `_tr_align` | `—` | `0x31ad60` | `0x3aeb94` | No | Yes | _tr_align |
| `_tr_stored_block` | `—` | `0x325ea0` | `0x3aeba8` | No | Yes | _tr_stored_block |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3aebd8` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aec04` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aed24` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400b0` | — | — | DATA | No | Yes |
| `0x31e00c` | deflate | — | COMPUTED_CALL | Yes | Yes |
| `0x86a9a0` | — | — | INDIRECTION | No | Yes |
| `0x897080` | — | — | DATA | No | Yes |
| `0x3ae80c` | deflateParams | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | deflate | — | WRITE | Yes | Yes |
