# Function: `deflate_stored`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aef44` |
| **Signature** | `block_state deflate_stored(deflate_state * s, int flush)` |
| **Return Type** | `block_state` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x3aef44` .. `0x3af26f` |

## Function Metadata

**Comment:**

deflate.c:1081
DWARF DIE: 195b03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aef44
 * Signature: block_state deflate_stored(deflate_state * s, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fill_window @ 0x3afd40 | (global)
 * CALLEE: _tr_flush_block @ 0x31a930 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: deflate_state * | deflate_state
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: Bytef * | Bytef
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: internal_state.conflict * | internal_state.conflict
 */

/* deflate.c:1081
   DWARF DIE: 195b03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

block_state deflate_stored(deflate_state *s,int flush)

{
  uint uVar1;
  Bytef *pBVar2;
  ulong uVar3;
  ulong uVar4;
  internal_state_conflict *piVar5;
  uint uVar6;
  ulong uVar7;
  z_streamp pzVar8;
  
                    /* Unresolved local var: ulg max_block_size@[???]
                       Unresolved local var: ulg max_start@[???] */
  uVar3 = s->pending_buf_size - 5;
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  do {
    uVar6 = s->lookahead;
    if (uVar6 < 2) {
      fill_window(s);
      uVar6 = s->lookahead;
      if (uVar6 == 0 && flush == 0) {
        return need_more;
      }
      if (uVar6 == 0) {
        uVar3 = s->block_start;
        if ((long)uVar3 < 0) {
          pBVar2 = (charf *)0x0;
        }
        else {
          pBVar2 = s->window + (uVar3 & 0xffffffff);
        }
        _tr_flush_block(s,pBVar2,s->strstart - uVar3,(uint)(flush == 4));
        pzVar8 = s->strm;
        s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
        uVar1 = pzVar8->state->pending;
        uVar6 = pzVar8->avail_out;
        if (uVar1 <= pzVar8->avail_out) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          uVar3 = (ulong)uVar6;
          memcpy(pzVar8->next_out,pzVar8->state->pending_out,uVar3);
          pzVar8->next_out = pzVar8->next_out + uVar3;
          pzVar8->state->pending_out = pzVar8->state->pending_out + uVar3;
          pzVar8->total_out = pzVar8->total_out + uVar3;
          pzVar8->avail_out = pzVar8->avail_out - uVar6;
          pzVar8->state->pending = pzVar8->state->pending - uVar6;
          piVar5 = pzVar8->state;
          if (piVar5->pending == 0) {
            piVar5->pending_out = piVar5->pending_buf;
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
    }
    uVar4 = s->block_start;
    s->lookahead = 0;
    uVar6 = s->strstart + uVar6;
    uVar7 = uVar4 + uVar3;
    s->strstart = uVar6;
    if ((uVar6 == 0) || (uVar7 <= uVar6)) {
      s->lookahead = uVar6 - (uInt)uVar7;
      s->strstart = (uInt)uVar7;
      if ((long)uVar4 < 0) {
        pBVar2 = (charf *)0x0;
      }
      else {
        pBVar2 = s->window + (uVar4 & 0xffffffff);
      }
      _tr_flush_block(s,pBVar2,(uVar7 & 0xffffffff) - uVar4,0);
      pzVar8 = s->strm;
      s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
      uVar1 = pzVar8->state->pending;
      uVar6 = pzVar8->avail_out;
      if (uVar1 <= pzVar8->avail_out) {
        uVar6 = uVar1;
      }
      if (uVar6 != 0) {
        uVar7 = (ulong)uVar6;
        memcpy(pzVar8->next_out,pzVar8->state->pending_out,uVar7);
        pzVar8->next_out = pzVar8->next_out + uVar7;
        pzVar8->state->pending_out = pzVar8->state->pending_out + uVar7;
        pzVar8->total_out = pzVar8->total_out + uVar7;
        pzVar8->avail_out = pzVar8->avail_out - uVar6;
        pzVar8->state->pending = pzVar8->state->pending - uVar6;
        piVar5 = pzVar8->state;
        if (piVar5->pending == 0) {
          piVar5->pending_out = piVar5->pending_buf;
        }
      }
      if (s->strm->avail_out == 0) {
        return need_more;
      }
      uVar6 = s->strstart;
      uVar4 = s->block_start;
    }
    if (s->w_size - 0x106 <= uVar6 - (int)uVar4) {
      if ((long)uVar4 < 0) {
        pBVar2 = (charf *)0x0;
      }
      else {
        pBVar2 = s->window + (uVar4 & 0xffffffff);
      }
      _tr_flush_block(s,pBVar2,uVar6 - uVar4,0);
      pzVar8 = s->strm;
      s->block_start = (ulong)s->strstart;
                    /* Begin: inline void flush_pending(z_streamp strm)
                       Unresolved local var: uint len@[???] */
      uVar1 = pzVar8->state->pending;
      uVar6 = pzVar8->avail_out;
      if (uVar1 <= pzVar8->avail_out) {
        uVar6 = uVar1;
      }
      if (uVar6 != 0) {
        uVar7 = (ulong)uVar6;
        memcpy(pzVar8->next_out,pzVar8->state->pending_out,uVar7);
        pzVar8->next_out = pzVar8->next_out + uVar7;
        pzVar8->state->pending_out = pzVar8->state->pending_out + uVar7;
        pzVar8->total_out = pzVar8->total_out + uVar7;
        pzVar8->avail_out = pzVar8->avail_out - uVar6;
        pzVar8->state->pending = pzVar8->state->pending - uVar6;
        piVar5 = pzVar8->state;
        if (piVar5->pending == 0) {
          piVar5->pending_out = piVar5->pending_buf;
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
| 0 | `0x3aef5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3aef5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3aef68` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 3 | `0x3aef6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffe, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 4 | `0x3aef70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3aef70` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffff, 8)` | Direct copy/assignment of a value |
| 6 | `0x3aef74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3aef74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4040, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3aef74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3aef7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 10 | `0x3aef7c` | **CBRANCH** | `` | `(ram, 0x3aef98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3aef84` | **CALL** | `` | `(ram, 0x3afd40, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3aef88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3aef88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3aef90` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000c0, 1)` | Boolean AND |
| 15 | `0x3aef90` | **CBRANCH** | `` | `(ram, 0x3af16c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3aef90` | **INT_EQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3aef90` | **INT_EQUAL** | `(unique, 0x100000c0, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x3aef94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3aef94` | **CBRANCH** | `` | `(ram, 0x3af184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3aef98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3aef98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3aef98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3aef9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3aef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3aefa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3aefa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3aefa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 28 | `0x3aefa4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3aefa8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 30 | `0x3aefac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 31 | `0x3aefac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3aefb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3aefb0` | **CBRANCH** | `` | `(ram, 0x3aefbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3aefb8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x3aefb8` | **CBRANCH** | `` | `(ram, 0x3af094, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3aefbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 37 | `0x3aefbc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3aefc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 39 | `0x3aefc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3aefc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 41 | `0x3aefc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3aefc8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 43 | `0x3aefc8` | **CBRANCH** | `` | `(ram, 0x3aefd8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3aefc8` | **CAST** | `(unique, 0x100003ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x3aefcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3aefcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3aefd0` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 48 | `0x3aefd0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3aefd4` | **BRANCH** | `` | `(ram, 0x3aefdc, 1)` | Unconditional jump to target address |
| 50 | `0x3aefd8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x3aefdc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 52 | `0x3aefdc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3aefe0` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 54 | `0x3aefec` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 55 | `0x3aeff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x3aeff0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3aeff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3aeff4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 59 | `0x3aeff4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3aeff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x3aeff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3aeffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3aeffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3af000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x3af000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3af004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3af004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3af00c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 69 | `0x3af00c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3af00c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003dc, 4), (unique, 0x100003e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3af00c` | **COPY** | `(unique, 0x100003dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 72 | `0x3af00c` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x3af010` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3af010` | **CBRANCH** | `` | `(ram, 0x3af080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3af014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3af014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3af018` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3af018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3af01c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3af024` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 81 | `0x3af028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3af028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3af02c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3af02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3af030` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3af034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 87 | `0x3af034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3af038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3af038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3af03c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3af040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 92 | `0x3af040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3af044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3af044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3af048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x3af048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3af04c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3af04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3af050` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 100 | `0x3af054` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 101 | `0x3af058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 102 | `0x3af058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3af05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 104 | `0x3af05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3af060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x3af060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3af064` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 108 | `0x3af068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 109 | `0x3af068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3af06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3af06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3af070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x3af070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3af074` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x3af074` | **CBRANCH** | `` | `(ram, 0x3af080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3af078` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x3af078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3af07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 119 | `0x3af07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3af080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 121 | `0x3af080` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3af084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x3af084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3af088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x3af088` | **CBRANCH** | `` | `(ram, 0x3af16c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3af08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x3af08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3af090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x3af090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3af094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3af094` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3af094` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3af094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3af098` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 135 | `0x3af098` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3af09c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 137 | `0x3af0a0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 138 | `0x3af0a4` | **CBRANCH** | `` | `(ram, 0x3aef74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3af0a8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 140 | `0x3af0a8` | **CBRANCH** | `` | `(ram, 0x3af0b8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3af0a8` | **CAST** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 142 | `0x3af0ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x3af0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3af0b0` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 145 | `0x3af0b0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3af0b4` | **BRANCH** | `` | `(ram, 0x3af0bc, 1)` | Unconditional jump to target address |
| 147 | `0x3af0b8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x3af0bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3af0bc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3af0c0` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 151 | `0x3af0cc` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 152 | `0x3af0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x3af0d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x3af0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3af0d4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 156 | `0x3af0d4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3af0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x3af0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3af0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3af0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3af0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3af0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3af0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x3af0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3af0ec` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 166 | `0x3af0ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3af0ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3af0ec` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 169 | `0x3af0ec` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 170 | `0x3af0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x3af0f0` | **CBRANCH** | `` | `(ram, 0x3af160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3af0f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3af0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3af0f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x3af0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3af0fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x3af104` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 178 | `0x3af108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x3af108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3af10c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x3af10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3af110` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3af114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 184 | `0x3af114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3af118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x3af118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3af11c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3af120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 189 | `0x3af120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3af124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x3af124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3af128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x3af128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3af12c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x3af12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3af130` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 197 | `0x3af134` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 198 | `0x3af138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 199 | `0x3af138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3af13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 201 | `0x3af13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3af140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x3af140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3af144` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 205 | `0x3af148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 206 | `0x3af148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3af14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x3af14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3af150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x3af150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3af154` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x3af154` | **CBRANCH** | `` | `(ram, 0x3af160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3af158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x3af158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3af15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 216 | `0x3af15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3af160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 218 | `0x3af160` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3af164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x3af164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3af168` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x3af168` | **CBRANCH** | `` | `(ram, 0x3aef74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 224 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 226 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 227 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 228 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 230 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 231 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 233 | `0x3af180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x3af180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 235 | `0x3af184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x3af184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3af188` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 238 | `0x3af188` | **CBRANCH** | `` | `(ram, 0x3af198, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3af188` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 240 | `0x3af18c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x3af18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3af190` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 243 | `0x3af190` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3af194` | **BRANCH** | `` | `(ram, 0x3af19c, 1)` | Unconditional jump to target address |
| 245 | `0x3af198` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x3af19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x3af19c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x3af19c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3af19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3af1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 251 | `0x3af1ac` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 252 | `0x3af1b0` | **CALL** | `` | `(ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 253 | `0x3af1b0` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3af1b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x3af1b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x3af1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3af1b8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 258 | `0x3af1b8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3af1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 260 | `0x3af1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3af1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x3af1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3af1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x3af1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3af1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x3af1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3af1d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 268 | `0x3af1d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3af1d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3af1d0` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 271 | `0x3af1d0` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 272 | `0x3af1d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x3af1d4` | **CBRANCH** | `` | `(ram, 0x3af244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3af1d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3af1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3af1dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x3af1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3af1e0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x3af1e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 280 | `0x3af1ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x3af1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3af1f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x3af1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3af1f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3af1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 286 | `0x3af1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3af1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x3af1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3af200` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3af204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 291 | `0x3af204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3af208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x3af208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3af20c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x3af20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3af210` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x3af210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3af214` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 299 | `0x3af218` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 300 | `0x3af21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 301 | `0x3af21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3af220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 303 | `0x3af220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3af224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x3af224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3af228` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 307 | `0x3af22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 308 | `0x3af22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3af230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x3af230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3af234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x3af234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3af238` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x3af238` | **CBRANCH** | `` | `(ram, 0x3af244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3af23c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x3af23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3af240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 318 | `0x3af240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3af244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 320 | `0x3af244` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3af248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x3af248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3af24c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x3af24c` | **CBRANCH** | `` | `(ram, 0x3af260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3af250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 326 | `0x3af258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3af260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 328 | `0x3af268` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 329 | `0x3af268` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 71 | 1456 | 1385 |
| flush | (register, 0x4008, 4) | ? | — | 475 | 1293 | 818 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 99 | 1427 | 1328 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 51 | 1427 | 1376 |
| uVar3 | (register, 0x4040, 8) | ? | — | 38 | 1427 | 1389 |
| uVar3 | (register, 0x4040, 8) | ? | — | 448 | 1548 | 1100 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 521 | 559 | 38 |
| uVar4 | (register, 0x4040, 8) | ? | — | 289 | 1550 | 1261 |
| uVar4 | (register, 0x4040, 8) | ? | — | 85 | 1549 | 1464 |
| uVar4 | (register, 0x4040, 8) | ? | — | 263 | 1066 | 803 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 498 | 1543 | 1045 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 163 | 1547 | 1384 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 320 | 1545 | 1225 |
| pBVar2 | (unique, 0x22800, 8) | ? | — | 462 | 1001 | 539 |
| pBVar2 | (unique, 0x22800, 8) | ? | — | 138 | 1003 | 865 |
| pBVar2 | (unique, 0x22800, 8) | ? | — | 295 | 1002 | 707 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 484 | 1001 | 517 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 627 | 1001 | 374 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 149 | 1003 | 854 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 446 | 1003 | 557 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 306 | 1002 | 696 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 445 | 1002 | 557 |
| uVar7 | (unique, 0x24100, 8) | ? | — | 99 | 1122 | 1023 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 186 | 224 | 38 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 343 | 381 | 38 |
| pzVar8 | (register, 0x40b0, 8) | ? | — | 489 | 1518 | 1029 |
| pzVar8 | (register, 0x40b8, 8) | ? | — | 154 | 1474 | 1320 |
| pzVar8 | (register, 0x40b8, 8) | ? | — | 311 | 1496 | 1185 |
| piVar5 | (register, 0x4040, 8) | ? | — | 577 | 1521 | 944 |
| piVar5 | (register, 0x4040, 8) | ? | — | 242 | 1477 | 1235 |
| piVar5 | (register, 0x4040, 8) | ? | — | 399 | 1499 | 1100 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 92 | 1251 | 1159 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 515 | 779 | 264 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 180 | 784 | 604 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 337 | 781 | 444 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 260 | 1251 | 991 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 54 | 1223 | 1169 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 73 | 1292 | 1219 |
| uVar6 | (unique, 0x100003cc, 4) | ? | — | 779 | 1542 | 763 |
| uVar6 | (unique, 0x100003d0, 4) | ? | — | 779 | 1543 | 764 |
| uVar6 | (unique, 0x100003d4, 4) | ? | — | 781 | 1544 | 763 |
| uVar6 | (unique, 0x100003d8, 4) | ? | — | 781 | 1545 | 764 |
| uVar6 | (unique, 0x100003dc, 4) | ? | — | 784 | 1546 | 762 |
| uVar6 | (unique, 0x100003e0, 4) | ? | — | 784 | 1547 | 763 |
| uVar6 | (register, 0x4048, 4) | ? | — | 267 | 1251 | 984 |
| uVar6 | (register, 0x4048, 4) | ? | — | 92 | 1223 | 1131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| flush | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b500, 8) | 0x3aef74 | MULTIEQUAL@0x3aef74, MULTIEQUAL@0x3aef74, INT_ADD@0x3aefa8 |
| uVar4 | (register, 0x4040, 8) | 0x3af094 | SUBPIECE@0x3af098, CAST@0x3af0a8, INT_AND@0x3af0b0, INT_SUB@0x3af0c0 |
| pBVar2 | (register, 0x4008, 8) | 0x3af19c | CALL@0x3af1b0 |
| pBVar2 | (register, 0x4008, 8) | 0x3aefdc | CALL@0x3aefec |
| pBVar2 | (register, 0x4008, 8) | 0x3af0bc | CALL@0x3af0cc |
| uVar6 | (unique, 0x3b200, 4) | 0x3af1d0 | INT_NOTEQUAL@0x3af1d4, INT_ZEXT@0x3af1e0, INT_SUB@0x3af218, INT_SUB@0x3af228 |
| uVar6 | (unique, 0x3b200, 4) | 0x3af00c | INT_NOTEQUAL@0x3af010, INT_ZEXT@0x3af01c, INT_SUB@0x3af054, INT_SUB@0x3af064 |
| uVar6 | (unique, 0x3b200, 4) | 0x3af0ec | INT_NOTEQUAL@0x3af0f0, INT_ZEXT@0x3af0fc, INT_SUB@0x3af134, INT_SUB@0x3af144 |
| uVar6 | (register, 0x4048, 4) | 0x3af094 | INT_SUB@0x3af098, INT_ZEXT@0x3af0bc |
| uVar6 | (register, 0x4048, 4) | 0x3aef98 | INT_ADD@0x3aefa4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 207

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aef44 | — |
| block_1 | BlockNode | B1 | 0x3aef70 | — |
| block_2 | BlockNode | B2 | 0x3aef74 | — |
| block_3 | BlockNode | B3 | 0x3aef80 | — |
| block_4 | BlockNode | B4 | 0x3af16c | — |
| block_5 | BlockNode | B5 | 0x3aef94 | — |
| block_6 | BlockNode | B6 | 0x3af184 | — |
| block_7 | BlockNode | B7 | 0x3af198 | — |
| block_8 | BlockNode | B8 | 0x3af18c | — |
| block_9 | BlockNode | B9 | 0x3af19c | — |
| block_10 | BlockNode | B10 | 0x3af1d0 | — |
| block_11 | BlockNode | B11 | 0x3af1d0 | — |
| block_12 | BlockNode | B12 | 0x3af1d8 | — |
| block_13 | BlockNode | B13 | 0x3af23c | — |
| block_14 | BlockNode | B14 | 0x3af244 | — |
| block_15 | BlockNode | B15 | 0x3af250 | — |
| block_16 | BlockNode | B16 | 0x3af170 | — |
| block_17 | BlockNode | B17 | 0x3af170 | — |
| block_18 | BlockNode | B18 | 0x3af170 | — |
| block_19 | BlockNode | B19 | 0x3aef98 | — |
| block_20 | BlockNode | B20 | 0x3aefb4 | — |
| block_21 | BlockNode | B21 | 0x3aefbc | — |
| block_22 | BlockNode | B22 | 0x3aefd8 | — |
| block_23 | BlockNode | B23 | 0x3aefcc | — |
| block_24 | BlockNode | B24 | 0x3aefdc | — |
| block_25 | BlockNode | B25 | 0x3af00c | — |
| block_26 | BlockNode | B26 | 0x3af00c | — |
| block_27 | BlockNode | B27 | 0x3af014 | — |
| block_28 | BlockNode | B28 | 0x3af078 | — |
| block_29 | BlockNode | B29 | 0x3af080 | — |
| block_30 | BlockNode | B30 | 0x3af16c | — |
| block_31 | BlockNode | B31 | 0x3af08c | — |
| block_32 | BlockNode | B32 | 0x3af094 | — |
| block_33 | BlockNode | B33 | 0x3af0a8 | — |
| block_34 | BlockNode | B34 | 0x3af0b8 | — |
| block_35 | BlockNode | B35 | 0x3af0ac | — |
| block_36 | BlockNode | B36 | 0x3af0bc | — |
| block_37 | BlockNode | B37 | 0x3af0ec | — |
| block_38 | BlockNode | B38 | 0x3af0ec | — |
| block_39 | BlockNode | B39 | 0x3af0f4 | — |
| block_40 | BlockNode | B40 | 0x3af158 | — |
| block_41 | BlockNode | B41 | 0x3af160 | — |
| block_42 | BlockNode | B42 | 0x3af16c | — |
| stmt_0 | StmtNode | load | 0x3aef5c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aef5c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3aef68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aef6c | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0xfffe, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3aef70 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aef70 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (const, 0xffff, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3aef74 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aef74 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x3aef74 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3aef7c | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3aef7c | 10 |
| expr_21 | ExprNode | None (ram, 0x3aef98, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3aef84 | 11 |
| expr_23 | ExprNode | None (ram, 0x3afd40, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3aef88 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aef88 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aef90 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000bf, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3aef90 | 15 |
| expr_31 | ExprNode | None (ram, 0x3af16c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aef90 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aef90 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aef94 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3aef94 | 19 |
| expr_39 | ExprNode | None (ram, 0x3af184, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3aef98 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aef98 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aef98 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3aef9c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aef9c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3aefa0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aefa0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aefa4 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aefa4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aefa8 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3aefac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aefac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aefb0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3aefb0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3aefbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aefb8 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3aefb8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3af094, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3aefbc | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aefbc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3aefc0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aefc0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3aefc4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aefc4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aefc8 | 42 |
| expr_85 | ExprNode | (unique, 0x30800, 1) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3aefc8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3aefd8, 1), (unique, 0x30800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aefc8 | 44 |
| expr_89 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3aefcc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aefcc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aefd0 | 47 |
| expr_95 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aefd0 | 48 |
| expr_97 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3aefd4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3aefdc, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aefd8 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aefdc | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0xffffffff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aefdc | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aefe0 | 53 |
| expr_107 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3aefec | 54 |
| expr_109 | ExprNode | None (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_110 | StmtNode | load | 0x3aeff0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aeff0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aeff0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3aeff4 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aeff4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3aeff8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3aeff8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3aeffc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aeffc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3af000 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3af000 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3af004 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3af004 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3af00c | 68 |
| expr_137 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3af00c | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3af00c | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003dc, 4), (unique, 0x100003e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3af00c | 71 |
| expr_143 | ExprNode | (unique, 0x100003dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3af00c | 72 |
| expr_145 | ExprNode | (unique, 0x100003e0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3af010 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3af010 | 74 |
| expr_149 | ExprNode | None (ram, 0x3af080, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3af014 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3af014 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3af018 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3af018 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3af01c | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | call | 0x3af024 | 80 |
| expr_161 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_162 | StmtNode | load | 0x3af028 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3af028 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3af02c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3af02c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3af030 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | store | 0x3af034 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3af034 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3af038 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3af038 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3af03c | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | store | 0x3af040 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3af040 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3af044 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3af044 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3af048 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3af048 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3af04c | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3af04c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3af050 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3af054 | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_202 | StmtNode | store | 0x3af058 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3af058 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3af05c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3af05c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3af060 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3af060 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3af064 | 107 |
| expr_215 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_216 | StmtNode | store | 0x3af068 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3af068 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3af06c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3af06c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3af070 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3af070 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3af074 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3af074 | 115 |
| expr_231 | ExprNode | None (ram, 0x3af080, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | load | 0x3af078 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3af078 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3af07c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3af07c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3af080 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3af080 | 121 |
| expr_243 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3af084 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3af084 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3af088 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3af088 | 125 |
| expr_251 | ExprNode | None (ram, 0x3af16c, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x3af08c | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3af08c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3af090 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3af090 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3af094 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3af094 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3af094 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3af094 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3af098 | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3af098 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3af09c | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3af0a0 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3af0a4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3aef74, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3af0a8 | 139 |
| expr_279 | ExprNode | (unique, 0x30800, 1) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x3af0a8 | 140 |
| expr_281 | ExprNode | None (ram, 0x3af0b8, 1), (unique, 0x30800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3af0a8 | 141 |
| expr_283 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3af0ac | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3af0ac | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3af0b0 | 144 |
| expr_289 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3af0b0 | 145 |
| expr_291 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x3af0b4 | 146 |
| expr_293 | ExprNode | None (ram, 0x3af0bc, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3af0b8 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3af0bc | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3af0bc | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3af0c0 | 150 |
| expr_301 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | call | 0x3af0cc | 151 |
| expr_303 | ExprNode | None (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_304 | StmtNode | load | 0x3af0d0 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3af0d0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3af0d0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3af0d4 | 155 |
| expr_311 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3af0d4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3af0d8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3af0d8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3af0dc | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3af0dc | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3af0e0 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3af0e0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3af0e4 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3af0e4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3af0ec | 165 |
| expr_331 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x3af0ec | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3af0ec | 167 |
| expr_335 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003d4, 4), (unique, 0x100003d8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3af0ec | 168 |
| expr_337 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3af0ec | 169 |
| expr_339 | ExprNode | (unique, 0x100003d8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3af0f0 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x3af0f0 | 171 |
| expr_343 | ExprNode | None (ram, 0x3af160, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | load | 0x3af0f4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3af0f4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3af0f8 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3af0f8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3af0fc | 176 |
| expr_353 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_354 | StmtNode | call | 0x3af104 | 177 |
| expr_355 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_356 | StmtNode | load | 0x3af108 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3af108 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3af10c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3af10c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3af110 | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | store | 0x3af114 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3af114 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3af118 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3af118 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3af11c | 187 |
| expr_375 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_376 | StmtNode | store | 0x3af120 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3af120 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3af124 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3af124 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3af128 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3af128 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3af12c | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3af12c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3af130 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3af134 | 197 |
| expr_395 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_396 | StmtNode | store | 0x3af138 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3af138 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3af13c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3af13c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3af140 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3af140 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3af144 | 204 |
| expr_409 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_410 | StmtNode | store | 0x3af148 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3af148 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | load | 0x3af14c | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3af14c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3af150 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3af150 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3af154 | 211 |
| expr_423 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3af154 | 212 |
| expr_425 | ExprNode | None (ram, 0x3af160, 1), (unique, 0x31300, 1) | — | — |
| stmt_426 | StmtNode | load | 0x3af158 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3af158 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | store | 0x3af15c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3af15c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3af160 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3af160 | 218 |
| expr_437 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3af164 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3af164 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3af168 | 221 |
| expr_443 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x3af168 | 222 |
| expr_445 | ExprNode | None (ram, 0x3aef74, 1), (unique, 0x31300, 1) | — | — |
| stmt_446 | StmtNode | return | 0x3af180 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3af180 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3af180 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | return | 0x3af180 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3af180 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aef5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3aef5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3aef68 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x5, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x5, 8) | exact |
| 3 | 0x3aef6c | (register, 0x105, 1) = int_less((const, 0xfffe, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0xfffe, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x3aef70 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3aef70 | (unique, 0x3b500, 8) = copy((const, 0xffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffff, 8) | inferred |
| 6 | 0x3aef74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3aef74 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4040, 8), ... | inferred |
| 8 | 0x3aef74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 9 | 0x3aef7c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3aef7c | if ((unique, 0x1d00, 1)) goto (ram, 0x3aef98, 1) |  | (ram, 0x3aef98, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x3aef84 | (ram, 0x3afd40, 8)((register, 0x4000, 8)) |  | (ram, 0x3afd40, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3aef88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3aef88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 14 | 0x3aef90 | (unique, 0x31500, 1) = bool_and((unique, 0x100000bf, 1), (unique, 0x100000c0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000bf, 1), (unique, 0x100000c0, 1) | inferred |
| 15 | 0x3aef90 | if ((unique, 0x31500, 1)) goto (ram, 0x3af16c, 1) |  | (ram, 0x3af16c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3aef90 | (unique, 0x100000bf, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100000bf, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3aef90 | (unique, 0x100000c0, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100000c0, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3aef94 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3aef94 | if ((unique, 0x31500, 1)) goto (ram, 0x3af184, 1) |  | (ram, 0x3af184, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3aef98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3aef98 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x3aef98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 23 | 0x3aef9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3aef9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 25 | 0x3aefa0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3aefa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 27 | 0x3aefa4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 28 | 0x3aefa4 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 29 | 0x3aefa8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 30 | 0x3aefac | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 31 | 0x3aefac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 32 | 0x3aefb0 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3aefb0 | if ((unique, 0x31500, 1)) goto (ram, 0x3aefbc, 1) |  | (ram, 0x3aefbc, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3aefb8 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x3aefb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3af094, 1) |  | (ram, 0x3af094, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x3aefbc | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 37 | 0x3aefbc | (register, 0x4050, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 38 | 0x3aefc0 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 39 | 0x3aefc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 40 | 0x3aefc4 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 41 | 0x3aefc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 42 | 0x3aefc8 | (unique, 0x30800, 1) = int_sless((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3aefc8 | if ((unique, 0x30800, 1)) goto (ram, 0x3aefd8, 1) |  | (ram, 0x3aefd8, 1), (unique, 0x30800, 1) | inferred |
| 44 | 0x3aefc8 | (unique, 0x100003ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003ec, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x3aefcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3aefcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 47 | 0x3aefd0 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 48 | 0x3aefd0 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3aefd4 | branch((ram, 0x3aefdc, 1)) |  | (ram, 0x3aefdc, 1) | inferred |
| 50 | 0x3aefd8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x3aefdc | (register, 0x4048, 8) = int_and((unique, 0x24100, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0xffffffff, 8) | inferred |
| 52 | 0x3aefdc | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x3aefe0 | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 54 | 0x3aefec | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 55 | 0x3aeff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x3aeff0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x3aeff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 58 | 0x3aeff4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 59 | 0x3aeff4 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3aeff8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 61 | 0x3aeff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 62 | 0x3aeffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3aeffc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 64 | 0x3af000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x3af000 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 66 | 0x3af004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3af004 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 68 | 0x3af00c | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x3af00c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 70 | 0x3af00c | (unique, 0x3b200, 4) = phi((unique, 0x100003dc, 4), (unique, 0x100003e0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003dc, 4), (unique, 0x100003e0, 4) | inferred |
| 71 | 0x3af00c | (unique, 0x100003dc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003dc, 4) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x3af00c | (unique, 0x100003e0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003e0, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x3af010 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3af010 | if ((unique, 0x31500, 1)) goto (ram, 0x3af080, 1) |  | (ram, 0x3af080, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x3af014 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3af014 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 77 | 0x3af018 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3af018 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 79 | 0x3af01c | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 80 | 0x3af024 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 81 | 0x3af028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3af028 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 83 | 0x3af02c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3af02c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 85 | 0x3af030 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3af034 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 87 | 0x3af034 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 88 | 0x3af038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3af038 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 90 | 0x3af03c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3af040 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 92 | 0x3af040 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 93 | 0x3af044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3af044 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 95 | 0x3af048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x3af048 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 97 | 0x3af04c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3af04c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 99 | 0x3af050 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 100 | 0x3af054 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 101 | 0x3af058 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 102 | 0x3af058 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 103 | 0x3af05c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 104 | 0x3af05c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 105 | 0x3af060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x3af060 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 107 | 0x3af064 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 108 | 0x3af068 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 109 | 0x3af068 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 110 | 0x3af06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3af06c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 112 | 0x3af070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x3af070 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 114 | 0x3af074 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x3af074 | if ((unique, 0x31300, 1)) goto (ram, 0x3af080, 1) |  | (ram, 0x3af080, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x3af078 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x3af078 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 118 | 0x3af07c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 119 | 0x3af07c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 120 | 0x3af080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 121 | 0x3af080 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3af084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x3af084 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 124 | 0x3af088 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x3af088 | if ((unique, 0x31500, 1)) goto (ram, 0x3af16c, 1) |  | (ram, 0x3af16c, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x3af08c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x3af08c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 128 | 0x3af090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x3af090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 130 | 0x3af094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3af094 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x3af094 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x3af094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x3af098 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 135 | 0x3af098 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3af09c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 137 | 0x3af0a0 | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 138 | 0x3af0a4 | if ((register, 0x105, 1)) goto (ram, 0x3aef74, 1) |  | (ram, 0x3aef74, 1), (register, 0x105, 1) | inferred |
| 139 | 0x3af0a8 | (unique, 0x30800, 1) = int_sless((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3af0a8 | if ((unique, 0x30800, 1)) goto (ram, 0x3af0b8, 1) |  | (ram, 0x3af0b8, 1), (unique, 0x30800, 1) | inferred |
| 141 | 0x3af0a8 | (unique, 0x100003f4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f4, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x3af0ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x3af0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 144 | 0x3af0b0 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 145 | 0x3af0b0 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3af0b4 | branch((ram, 0x3af0bc, 1)) |  | (ram, 0x3af0bc, 1) | inferred |
| 147 | 0x3af0b8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x3af0bc | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 149 | 0x3af0bc | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x3af0c0 | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 151 | 0x3af0cc | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 152 | 0x3af0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x3af0d0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 154 | 0x3af0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 155 | 0x3af0d4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 156 | 0x3af0d4 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3af0d8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 158 | 0x3af0d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 159 | 0x3af0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3af0dc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 161 | 0x3af0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3af0e0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 163 | 0x3af0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x3af0e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 165 | 0x3af0ec | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 166 | 0x3af0ec | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 167 | 0x3af0ec | (unique, 0x3b200, 4) = phi((unique, 0x100003d4, 4), (unique, 0x100003d8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003d4, 4), (unique, 0x100003d8, 4) | inferred |
| 168 | 0x3af0ec | (unique, 0x100003d4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003d4, 4) | (unique, 0x48f00, 4) | inferred |
| 169 | 0x3af0ec | (unique, 0x100003d8, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003d8, 4) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x3af0f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 171 | 0x3af0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3af160, 1) |  | (ram, 0x3af160, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x3af0f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3af0f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 174 | 0x3af0f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x3af0f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 176 | 0x3af0fc | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 177 | 0x3af104 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 178 | 0x3af108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x3af108 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 180 | 0x3af10c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x3af10c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 182 | 0x3af110 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 183 | 0x3af114 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 184 | 0x3af114 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 185 | 0x3af118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x3af118 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 187 | 0x3af11c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3af120 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 189 | 0x3af120 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 190 | 0x3af124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x3af124 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 192 | 0x3af128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x3af128 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 194 | 0x3af12c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x3af12c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 196 | 0x3af130 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 197 | 0x3af134 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 198 | 0x3af138 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 199 | 0x3af138 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 200 | 0x3af13c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 201 | 0x3af13c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 202 | 0x3af140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x3af140 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 204 | 0x3af144 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 205 | 0x3af148 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 206 | 0x3af148 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 207 | 0x3af14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x3af14c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 209 | 0x3af150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x3af150 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 211 | 0x3af154 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3af154 | if ((unique, 0x31300, 1)) goto (ram, 0x3af160, 1) |  | (ram, 0x3af160, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x3af158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x3af158 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 215 | 0x3af15c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 216 | 0x3af15c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 217 | 0x3af160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 218 | 0x3af160 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3af164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x3af164 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 221 | 0x3af168 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x3af168 | if ((unique, 0x31300, 1)) goto (ram, 0x3aef74, 1) |  | (ram, 0x3aef74, 1), (unique, 0x31300, 1) | inferred |
| 223 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 224 | 0x3af180 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x3af180 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 226 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 227 | 0x3af180 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 228 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x3af180 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 230 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 231 | 0x3af180 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 233 | 0x3af180 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x3af180 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 235 | 0x3af184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x3af184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 237 | 0x3af188 | (unique, 0x30800, 1) = int_sless((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3af188 | if ((unique, 0x30800, 1)) goto (ram, 0x3af198, 1) |  | (ram, 0x3af198, 1), (unique, 0x30800, 1) | inferred |
| 239 | 0x3af188 | (unique, 0x100003e4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003e4, 8) | (register, 0x4040, 8) | inferred |
| 240 | 0x3af18c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x3af18c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 242 | 0x3af190 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 243 | 0x3af190 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 244 | 0x3af194 | branch((ram, 0x3af19c, 1)) |  | (ram, 0x3af19c, 1) | inferred |
| 245 | 0x3af198 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x3af19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x3af19c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 248 | 0x3af19c | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x3af19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 250 | 0x3af1a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 251 | 0x3af1ac | (register, 0x4010, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 252 | 0x3af1b0 | (ram, 0x31a930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x31a930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 253 | 0x3af1b0 | (register, 0x4018, 4) = int_zext((register, 0x108, 1)) | (register, 0x4018, 4) | (register, 0x108, 1) | inferred |
| 254 | 0x3af1b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x3af1b4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 256 | 0x3af1b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 257 | 0x3af1b8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 258 | 0x3af1b8 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3af1bc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 260 | 0x3af1bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 261 | 0x3af1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x3af1c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 263 | 0x3af1c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x3af1c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 265 | 0x3af1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x3af1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 267 | 0x3af1d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 268 | 0x3af1d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 269 | 0x3af1d0 | (unique, 0x3b200, 4) = phi((unique, 0x100003cc, 4), (unique, 0x100003d0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003cc, 4), (unique, 0x100003d0, 4) | inferred |
| 270 | 0x3af1d0 | (unique, 0x100003cc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003cc, 4) | (unique, 0x48f00, 4) | inferred |
| 271 | 0x3af1d0 | (unique, 0x100003d0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003d0, 4) | (unique, 0x48f00, 4) | inferred |
| 272 | 0x3af1d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 273 | 0x3af1d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3af244, 1) |  | (ram, 0x3af244, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x3af1d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3af1d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 276 | 0x3af1dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x3af1dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 278 | 0x3af1e0 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 279 | 0x3af1e8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 280 | 0x3af1ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x3af1ec | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 282 | 0x3af1f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x3af1f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 284 | 0x3af1f4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 285 | 0x3af1f8 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 286 | 0x3af1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 287 | 0x3af1fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x3af1fc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 289 | 0x3af200 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 290 | 0x3af204 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 291 | 0x3af204 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 292 | 0x3af208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x3af208 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 294 | 0x3af20c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x3af20c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 296 | 0x3af210 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x3af210 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 298 | 0x3af214 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 299 | 0x3af218 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 300 | 0x3af21c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 301 | 0x3af21c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 302 | 0x3af220 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 303 | 0x3af220 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 304 | 0x3af224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x3af224 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 306 | 0x3af228 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 307 | 0x3af22c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 308 | 0x3af22c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 309 | 0x3af230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x3af230 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 311 | 0x3af234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x3af234 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 313 | 0x3af238 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 314 | 0x3af238 | if ((unique, 0x31300, 1)) goto (ram, 0x3af244, 1) |  | (ram, 0x3af244, 1), (unique, 0x31300, 1) | inferred |
| 315 | 0x3af23c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x3af23c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 317 | 0x3af240 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 318 | 0x3af240 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 319 | 0x3af244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 320 | 0x3af244 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3af248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x3af248 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 323 | 0x3af24c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 324 | 0x3af24c | if ((unique, 0x31500, 1)) goto (ram, 0x3af260, 1) |  | (ram, 0x3af260, 1), (unique, 0x31500, 1) | inferred |
| 325 | 0x3af250 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 326 | 0x3af258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 327 | 0x3af260 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 328 | 0x3af268 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 329 | 0x3af268 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3aef44\n0x3aef70"]
    BB1["Block 1\n0x3aef70\n0x3aef70"]
    BB2["Block 2\n0x3aef74\n0x3aef7c"]
    BB3["Block 3\n0x3aef80\n0x3aef90"]
    BB4["Block 4\n0x3af16c\n0x3af180"]
    BB5["Block 5\n0x3aef94\n0x3aef94"]
    BB6["Block 6\n0x3af184\n0x3af188"]
    BB7["Block 7\n0x3af198\n0x3af198"]
    BB8["Block 8\n0x3af18c\n0x3af194"]
    BB9["Block 9\n0x3af19c\n0x3af1d0"]
    BB10["Block 10\n0x3af1d0\n0x3af1d0"]
    BB11["Block 11\n0x3af1d0\n0x3af1d4"]
    BB12["Block 12\n0x3af1d8\n0x3af238"]
    BB13["Block 13\n0x3af23c\n0x3af240"]
    BB14["Block 14\n0x3af244\n0x3af24c"]
    BB15["Block 15\n0x3af250\n0x3af258"]
    BB16["Block 16\n0x3af170\n0x3af180"]
    BB17["Block 17\n0x3af170\n0x3af258"]
    BB18["Block 18\n0x3af170\n0x3af26c"]
    BB19["Block 19\n0x3aef98\n0x3aefb0"]
    BB20["Block 20\n0x3aefb4\n0x3aefb8"]
    BB21["Block 21\n0x3aefbc\n0x3aefc8"]
    BB22["Block 22\n0x3aefd8\n0x3aefd8"]
    BB23["Block 23\n0x3aefcc\n0x3aefd4"]
    BB24["Block 24\n0x3aefdc\n0x3af00c"]
    BB25["Block 25\n0x3af00c\n0x3af00c"]
    BB26["Block 26\n0x3af00c\n0x3af010"]
    BB27["Block 27\n0x3af014\n0x3af074"]
    BB28["Block 28\n0x3af078\n0x3af07c"]
    BB29["Block 29\n0x3af080\n0x3af088"]
    BB30["Block 30\n0x3af16c\n0x3af180"]
    BB31["Block 31\n0x3af08c\n0x3af090"]
    BB32["Block 32\n0x3af094\n0x3af0a4"]
    BB33["Block 33\n0x3af0a8\n0x3af0a8"]
    BB34["Block 34\n0x3af0b8\n0x3af0b8"]
    BB35["Block 35\n0x3af0ac\n0x3af0b4"]
    BB36["Block 36\n0x3af0bc\n0x3af0ec"]
    BB37["Block 37\n0x3af0ec\n0x3af0ec"]
    BB38["Block 38\n0x3af0ec\n0x3af0f0"]
    BB39["Block 39\n0x3af0f4\n0x3af154"]
    BB40["Block 40\n0x3af158\n0x3af15c"]
    BB41["Block 41\n0x3af160\n0x3af168"]
    BB42["Block 42\n0x3af16c\n0x3af180"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB42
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
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB42
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB2
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB2
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aef44 | 0x3aef70 | 0 | 2 |
| 1 | 0x3aef70 | 0x3aef70 | 1 | 1 |
| 2 | 0x3aef74 | 0x3aef7c | 4 | 2 |
| 3 | 0x3aef80 | 0x3aef90 | 1 | 2 |
| 4 | 0x3af16c | 0x3af180 | 1 | 0 |
| 5 | 0x3aef94 | 0x3aef94 | 1 | 2 |
| 6 | 0x3af184 | 0x3af188 | 1 | 2 |
| 7 | 0x3af198 | 0x3af198 | 1 | 1 |
| 8 | 0x3af18c | 0x3af194 | 1 | 1 |
| 9 | 0x3af19c | 0x3af1d0 | 2 | 2 |
| 10 | 0x3af1d0 | 0x3af1d0 | 1 | 1 |
| 11 | 0x3af1d0 | 0x3af1d4 | 2 | 2 |
| 12 | 0x3af1d8 | 0x3af238 | 1 | 2 |
| 13 | 0x3af23c | 0x3af240 | 1 | 1 |
| 14 | 0x3af244 | 0x3af24c | 3 | 2 |
| 15 | 0x3af250 | 0x3af258 | 1 | 2 |
| 16 | 0x3af170 | 0x3af180 | 1 | 0 |
| 17 | 0x3af170 | 0x3af258 | 1 | 0 |
| 18 | 0x3af170 | 0x3af26c | 1 | 0 |
| 19 | 0x3aef98 | 0x3aefb0 | 2 | 2 |
| 20 | 0x3aefb4 | 0x3aefb8 | 1 | 2 |
| 21 | 0x3aefbc | 0x3aefc8 | 2 | 2 |
| 22 | 0x3aefd8 | 0x3aefd8 | 1 | 1 |
| 23 | 0x3aefcc | 0x3aefd4 | 1 | 1 |
| 24 | 0x3aefdc | 0x3af00c | 2 | 2 |
| 25 | 0x3af00c | 0x3af00c | 1 | 1 |
| 26 | 0x3af00c | 0x3af010 | 2 | 2 |
| 27 | 0x3af014 | 0x3af074 | 1 | 2 |
| 28 | 0x3af078 | 0x3af07c | 1 | 1 |
| 29 | 0x3af080 | 0x3af088 | 3 | 2 |
| 30 | 0x3af16c | 0x3af180 | 1 | 0 |
| 31 | 0x3af08c | 0x3af090 | 1 | 1 |
| 32 | 0x3af094 | 0x3af0a4 | 2 | 2 |
| 33 | 0x3af0a8 | 0x3af0a8 | 1 | 2 |
| 34 | 0x3af0b8 | 0x3af0b8 | 1 | 1 |
| 35 | 0x3af0ac | 0x3af0b4 | 1 | 1 |
| 36 | 0x3af0bc | 0x3af0ec | 2 | 2 |
| 37 | 0x3af0ec | 0x3af0ec | 1 | 1 |
| 38 | 0x3af0ec | 0x3af0f0 | 2 | 2 |
| 39 | 0x3af0f4 | 0x3af154 | 1 | 2 |
| 40 | 0x3af158 | 0x3af15c | 1 | 1 |
| 41 | 0x3af160 | 0x3af168 | 3 | 2 |
| 42 | 0x3af16c | 0x3af180 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3aef44\n0x3aef73"]
    BB1["Block 1\n0x3aef74\n0x3aef7f"]
    BB2["Block 2\n0x3aef80\n0x3aef93"]
    BB3["Block 3\n0x3aef94\n0x3aef97"]
    BB4["Block 4\n0x3aef98\n0x3aefb3"]
    BB5["Block 5\n0x3aefb4\n0x3aefbb"]
    BB6["Block 6\n0x3aefbc\n0x3aefcb"]
    BB7["Block 7\n0x3aefcc\n0x3aefd7"]
    BB8["Block 8\n0x3aefd8\n0x3aefdb"]
    BB9["Block 9\n0x3aefdc\n0x3af013"]
    BB10["Block 10\n0x3af014\n0x3af077"]
    BB11["Block 11\n0x3af078\n0x3af07f"]
    BB12["Block 12\n0x3af080\n0x3af08b"]
    BB13["Block 13\n0x3af08c\n0x3af093"]
    BB14["Block 14\n0x3af094\n0x3af0a7"]
    BB15["Block 15\n0x3af0a8\n0x3af0ab"]
    BB16["Block 16\n0x3af0ac\n0x3af0b7"]
    BB17["Block 17\n0x3af0b8\n0x3af0bb"]
    BB18["Block 18\n0x3af0bc\n0x3af0f3"]
    BB19["Block 19\n0x3af0f4\n0x3af157"]
    BB20["Block 20\n0x3af158\n0x3af15f"]
    BB21["Block 21\n0x3af160\n0x3af16b"]
    BB22["Block 22\n0x3af16c\n0x3af16f"]
    BB23["Block 23\n0x3af170\n0x3af183"]
    BB24["Block 24\n0x3af184\n0x3af18b"]
    BB25["Block 25\n0x3af18c\n0x3af197"]
    BB26["Block 26\n0x3af198\n0x3af19b"]
    BB27["Block 27\n0x3af19c\n0x3af1d7"]
    BB28["Block 28\n0x3af1d8\n0x3af23b"]
    BB29["Block 29\n0x3af23c\n0x3af243"]
    BB30["Block 30\n0x3af244\n0x3af24f"]
    BB31["Block 31\n0x3af250\n0x3af25f"]
    BB32["Block 32\n0x3af260\n0x3af26f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB23
    BB32 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aef44 | 0x3aef73 | 12 |
| 1 | 0x3aef74 | 0x3aef7f | 3 |
| 2 | 0x3aef80 | 0x3aef93 | 5 |
| 3 | 0x3aef94 | 0x3aef97 | 1 |
| 4 | 0x3aef98 | 0x3aefb3 | 7 |
| 5 | 0x3aefb4 | 0x3aefbb | 2 |
| 6 | 0x3aefbc | 0x3aefcb | 4 |
| 7 | 0x3aefcc | 0x3aefd7 | 3 |
| 8 | 0x3aefd8 | 0x3aefdb | 1 |
| 9 | 0x3aefdc | 0x3af013 | 14 |
| 10 | 0x3af014 | 0x3af077 | 25 |
| 11 | 0x3af078 | 0x3af07f | 2 |
| 12 | 0x3af080 | 0x3af08b | 3 |
| 13 | 0x3af08c | 0x3af093 | 2 |
| 14 | 0x3af094 | 0x3af0a7 | 5 |
| 15 | 0x3af0a8 | 0x3af0ab | 1 |
| 16 | 0x3af0ac | 0x3af0b7 | 3 |
| 17 | 0x3af0b8 | 0x3af0bb | 1 |
| 18 | 0x3af0bc | 0x3af0f3 | 14 |
| 19 | 0x3af0f4 | 0x3af157 | 25 |
| 20 | 0x3af158 | 0x3af15f | 2 |
| 21 | 0x3af160 | 0x3af16b | 3 |
| 22 | 0x3af16c | 0x3af16f | 1 |
| 23 | 0x3af170 | 0x3af183 | 5 |
| 24 | 0x3af184 | 0x3af18b | 2 |
| 25 | 0x3af18c | 0x3af197 | 3 |
| 26 | 0x3af198 | 0x3af19b | 1 |
| 27 | 0x3af19c | 0x3af1d7 | 15 |
| 28 | 0x3af1d8 | 0x3af23b | 25 |
| 29 | 0x3af23c | 0x3af243 | 2 |
| 30 | 0x3af244 | 0x3af24f | 3 |
| 31 | 0x3af250 | 0x3af25f | 4 |
| 32 | 0x3af260 | 0x3af26f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 18 |
| 2 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 31 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3afd40, 8) |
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
| call_arg | callee: (ram, 0x31a930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31a930, 8) |

## Call Graph

```mermaid
flowchart LR
    deflate_stored["deflate_stored"]
    fill_window_callee["fill_window"]
    deflate_stored -->|"call"| fill_window_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_stored -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_stored -->|"call"| memcpy_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_stored -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_stored -->|"call"| memcpy_callee
    _tr_flush_block_callee["_tr_flush_block"]
    deflate_stored -->|"call"| _tr_flush_block_callee
    memcpy_callee["memcpy"]
    deflate_stored -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fill_window` | `—` | `0x3afd40` | `0x3aef84` | No | No |  |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3aefec` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af024` | No | Yes | memcpy |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3af0cc` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af104` | No | Yes | memcpy |
| `_tr_flush_block` | `—` | `0x31a930` | `0x3af1b0` | No | Yes | _tr_flush_block |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3af1e8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9222f8` | — | — | DATA | No | Yes |
| `0x86a9b0` | — | — | INDIRECTION | No | Yes |
| `0x8970d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | deflate_stored | — | WRITE | Yes | Yes |
