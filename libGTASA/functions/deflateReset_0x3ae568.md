# Function: `deflateReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae568` |
| **Signature** | `int deflateReset(z_streamp strm)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x3ae568` .. `0x3ae66b` |

## Function Metadata

**Comment:**

deflate.c:332
DWARF DIE: 19575c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae568
 * Signature: int deflateReset(z_streamp strm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _tr_init @ 0x31da20 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: deflate_state * | deflate_state
 * TYPE: ushort | ushort
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: int | int
 */

/* deflate.c:332
   DWARF DIE: 19575c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateReset(z_streamp strm)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  deflate_state *s;
  
                    /* Unresolved local var: deflate_state * s@[???] */
  if ((((strm == (z_streamp)0x0) || (s = (deflate_state *)strm->state, s == (deflate_state *)0x0))
      || (strm->zalloc == (alloc_func)0x0)) || (strm->zfree == (free_func)0x0)) {
    iVar3 = -2;
  }
  else {
    strm->total_in = 0;
    strm->total_out = 0;
    strm->msg = (char *)0x0;
    strm->data_type = 2;
    iVar3 = s->noheader;
    s->pending = 0;
    s->pending_out = s->pending_buf;
    if (iVar3 < 0) {
      iVar3 = 0;
      s->noheader = 0;
    }
    iVar4 = 0x71;
    if (iVar3 == 0) {
      iVar4 = 0x2a;
    }
    s->status = iVar4;
    strm->adler = 1;
    s->last_flush = 0;
    _tr_init(s);
                    /* Begin: inline void lm_init(deflate_state * s) */
    s->window_size = (ulong)s->w_size << 1;
    s->head[s->hash_size - 1] = 0;
    memset(s->head,0,(ulong)(s->hash_size - 1) << 1);
    iVar4 = s->level;
    iVar3 = 0;
    uVar1 = configuration_table[iVar4].max_lazy;
    uVar2 = configuration_table[iVar4].max_chain;
    s->lookahead = 0;
    s->prev_length = 2;
    s->match_length = 2;
    s->max_chain_length = (uint)uVar2;
    s->max_lazy_match = (uint)uVar1;
    uVar1 = configuration_table[iVar4].good_length;
    uVar2 = configuration_table[iVar4].nice_length;
    s->match_available = 0;
    s->strstart = 0;
    s->block_start = 0;
    s->ins_h = 0;
    s->good_match = (uint)uVar1;
    s->nice_match = (uint)uVar2;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae574` | **CBRANCH** | `` | `(ram, 0x3ae65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae578` | **LOAD** | `(unique, 0x100001cc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ae578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ae578` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 5 | `0x3ae57c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3ae57c` | **CBRANCH** | `` | `(ram, 0x3ae65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3ae580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3ae580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ae584` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ae584` | **CBRANCH** | `` | `(ram, 0x3ae65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ae588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3ae588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ae58c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3ae58c` | **CBRANCH** | `` | `(ram, 0x3ae65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ae594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3ae594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ae598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3ae598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3ae598` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ae598` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ae59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 22 | `0x3ae59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ae5a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3ae5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ae5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3ae5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ae5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x3ae5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ae5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 30 | `0x3ae5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ae5b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x3ae5b0` | **CBRANCH** | `` | `(ram, 0x3ae5bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ae5b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3ae5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x3ae5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ae5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3ae5bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ae5cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3ae5cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ae5cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 41 | `0x3ae5cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x71, 4)` | Direct copy/assignment of a value |
| 42 | `0x3ae5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 43 | `0x3ae5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ae5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8)` | Store value to memory address |
| 45 | `0x3ae5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ae5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x3ae5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ae5e0` | **CALL** | `` | `(ram, 0x31da20, 8), (register, 0x4098, 8)` | Direct function call |
| 49 | `0x3ae5e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3ae5e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3ae5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ae5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3ae5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ae5ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3ae5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ae5f4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 57 | `0x3ae5f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x3ae5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 59 | `0x3ae5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3ae600` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3ae600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 62 | `0x3ae600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3ae604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3ae604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ae608` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3ae608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ae60c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 68 | `0x3ae60c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3ae610` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 70 | `0x3ae614` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 71 | `0x3ae618` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3ae618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ae618` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x3ae618` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x3ae618` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3ae618` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3ae624` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x3ae628` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ae628` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3ae62c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x3ae62c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ae62c` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3ae62c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ae630` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x3ae630` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ae630` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3ae630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000194, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ae634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x3ae634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4)` | Store value to memory address |
| 90 | `0x3ae634` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3ae634` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3ae638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 93 | `0x3ae638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ae63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 95 | `0x3ae63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 96 | `0x3ae63c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3ae63c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3ae63c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3ae63c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ae640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 101 | `0x3ae640` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ae644` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x3ae644` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3ae644` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3ae644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ae648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x3ae648` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3ae648` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4098, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3ae648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x3ae64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x3ae64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3ae650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x3ae650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3ae654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 115 | `0x3ae654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 116 | `0x3ae654` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3ae654` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3ae654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3ae654` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ae658` | **BRANCH** | `` | `(ram, 0x3ae660, 1)` | Unconditional jump to target address |
| 121 | `0x3ae65c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 122 | `0x3ae660` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3ae668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 124 | `0x3ae668` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4098, 8) | ? | — | 23 | 415 | 392 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 152 | 317 | 165 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 173 | 303 | 130 |
| strm | (register, 0x4000, 8) | ? | — | 19 | 377 | 358 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 149 | 312 | 163 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 170 | 313 | 143 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 86 | 243 | 157 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 128 | 411 | 283 |
| iVar4 | (register, 0x4040, 4) | ? | — | 243 | 300 | 57 |
| iVar4 | (register, 0x4048, 4) | ? | — | 243 | 309 | 66 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 50 | 329 | 279 |
| iVar3 | (register, 0x4000, 4) | ? | — | 286 | 340 | 54 |
| iVar3 | (register, 0x4000, 4) | ? | — | 339 | 340 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 340 | 341 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 72 | 329 | 257 |
| iVar3 | (register, 0x4040, 4) | ? | — | 329 | 330 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x3b200, 4) | 0x3ae5cc | STORE@0x3ae5d0 |
| iVar3 | (register, 0x4000, 4) | 0x3ae660 | COPY@0x3ae668 |
| iVar3 | (register, 0x4040, 4) | 0x3ae5bc | INT_EQUAL@0x3ae5bc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 69

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae568 | — |
| block_1 | BlockNode | B1 | 0x3ae578 | — |
| block_2 | BlockNode | B2 | 0x3ae580 | — |
| block_3 | BlockNode | B3 | 0x3ae588 | — |
| block_4 | BlockNode | B4 | 0x3ae65c | — |
| block_5 | BlockNode | B5 | 0x3ae590 | — |
| block_6 | BlockNode | B6 | 0x3ae5b4 | — |
| block_7 | BlockNode | B7 | 0x3ae5bc | — |
| block_8 | BlockNode | B8 | 0x3ae5cc | — |
| block_9 | BlockNode | B9 | 0x3ae5cc | — |
| block_10 | BlockNode | B10 | 0x3ae660 | — |
| stmt_0 | StmtNode | assignment | 0x3ae574 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae574 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3ae578 | 2 |
| expr_5 | ExprNode | (unique, 0x100001cc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ae578 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ae578 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ae57c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3ae57c | 6 |
| expr_13 | ExprNode | None (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3ae580 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ae580 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ae584 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ae584 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3ae588 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ae588 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ae58c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ae58c | 14 |
| expr_29 | ExprNode | None (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3ae594 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ae594 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3ae598 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3ae598 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ae598 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae598 | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3ae59c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ae59c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3ae5a0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ae5a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3ae5a4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae5a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3ae5a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ae5a8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3ae5ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ae5ac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ae5b0 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3ae5b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x3ae5bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ae5b4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3ae5b8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ae5b8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae5bc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ae5bc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3ae5cc | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ae5cc | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ae5cc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x2a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae5cc | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3ae5d0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ae5d0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3ae5d4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ae5d4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3ae5dc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ae5dc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x34, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3ae5e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31da20, 8), (register, 0x4098, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3ae5e4 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ae5e4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae5e4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3ae5e8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ae5e8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x6c, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3ae5ec | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ae5ec | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ae5f4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae5f8 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3ae5fc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae5fc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae600 | 60 |
| expr_121 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x3ae600 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ae600 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3ae604 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ae604 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x6c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3ae608 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae608 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ae60c | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ae60c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae610 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3ae614 | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_142 | StmtNode | load | 0x3ae618 | 71 |
| expr_143 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ae618 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xac, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae618 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ae618 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae618 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ae618 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae624 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae628 | 78 |
| expr_157 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae628 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_160 | StmtNode | load | 0x3ae62c | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ae62c | 81 |
| expr_163 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ae62c | 82 |
| expr_165 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae62c | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3ae630 | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ae630 | 85 |
| expr_171 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ae630 | 86 |
| expr_173 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae630 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000194, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ae634 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3ae634 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae634 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x9c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ae634 | 91 |
| expr_183 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xa0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3ae638 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ae638 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x88, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ae63c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | store | 0x3ae63c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ae63c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ae63c | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ae63c | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0xa4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ae63c | 99 |
| expr_199 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xa8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3ae640 | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ae640 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3ae644 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ae644 | 103 |
| expr_207 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ae644 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x3ae644 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3ae648 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ae648 | 107 |
| expr_215 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4098, 8), (const, 0x90, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ae648 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4098, 8), (const, 0x94, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3ae648 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | store | 0x3ae64c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ae64c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3ae650 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ae650 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3ae654 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | store | 0x3ae654 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ae654 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ae654 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ae654 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0xb4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ae654 | 119 |
| expr_239 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3ae658 | 120 |
| expr_241 | ExprNode | None (ram, 0x3ae660, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ae65c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ae660 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | return | 0x3ae668 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ae668 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae574 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae574 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae65c, 1) |  | (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae578 | (unique, 0x100001cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ae578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3ae578 | (register, 0x4098, 8) = cast((unique, 0x100001cc, 8)) | (register, 0x4098, 8) | (unique, 0x100001cc, 8) | inferred |
| 5 | 0x3ae57c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3ae57c | if ((unique, 0x31600, 1)) goto (ram, 0x3ae65c, 1) |  | (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3ae580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3ae580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x3ae584 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ae584 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae65c, 1) |  | (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ae588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3ae588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 13 | 0x3ae58c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ae58c | if ((unique, 0x31600, 1)) goto (ram, 0x3ae65c, 1) |  | (ram, 0x3ae65c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ae594 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x3ae594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x3ae598 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 18 | 0x3ae598 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 19 | 0x3ae598 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x3ae598 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x3ae59c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 22 | 0x3ae59c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 23 | 0x3ae5a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3ae5a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3ae5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3ae5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x3ae5a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x3ae5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 29 | 0x3ae5ac | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 30 | 0x3ae5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 31 | 0x3ae5b0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3ae5b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ae5bc, 1) |  | (ram, 0x3ae5bc, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x3ae5b4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x3ae5b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x3ae5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x3ae5bc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3ae5bc | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x3ae5cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3ae5cc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x3ae5cc | (register, 0x4040, 4) = copy((const, 0x2a, 4)) | (register, 0x4040, 4) | (const, 0x2a, 4) | inferred |
| 41 | 0x3ae5cc | (register, 0x4048, 4) = copy((const, 0x71, 4)) | (register, 0x4048, 4) | (const, 0x71, 4) | inferred |
| 42 | 0x3ae5d0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 43 | 0x3ae5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3ae5d4 | *((unique, 0xc200, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | exact |
| 45 | 0x3ae5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3ae5dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x3ae5dc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 48 | 0x3ae5e0 | (ram, 0x31da20, 8)((register, 0x4098, 8)) |  | (ram, 0x31da20, 8), (register, 0x4098, 8) | inferred |
| 49 | 0x3ae5e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3ae5e4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x3ae5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 52 | 0x3ae5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3ae5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x6c, 8) | inferred |
| 54 | 0x3ae5ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3ae5ec | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 56 | 0x3ae5f4 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3ae5f8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 58 | 0x3ae5fc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 59 | 0x3ae5fc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 60 | 0x3ae600 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x3ae600 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 62 | 0x3ae600 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 63 | 0x3ae604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3ae604 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x6c, 8) | inferred |
| 65 | 0x3ae608 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3ae608 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 67 | 0x3ae60c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 68 | 0x3ae60c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 69 | 0x3ae610 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3ae614 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 71 | 0x3ae618 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3ae618 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xac, 8) | inferred |
| 73 | 0x3ae618 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 74 | 0x3ae618 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x3ae618 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x3ae618 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x3ae624 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x3ae628 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 79 | 0x3ae628 | (unique, 0x24100, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 80 | 0x3ae62c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x3ae62c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 82 | 0x3ae62c | (unique, 0x10000184, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 83 | 0x3ae62c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x2, 8) | inferred |
| 84 | 0x3ae630 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x3ae630 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 86 | 0x3ae630 | (unique, 0x10000194, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 87 | 0x3ae630 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000194, 8), (const, 0x6, 8) | inferred |
| 88 | 0x3ae634 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 89 | 0x3ae634 | *((unique, 0x73e00, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4) | exact |
| 90 | 0x3ae634 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x9c, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x9c, 8) | inferred |
| 91 | 0x3ae634 | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xa0, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xa0, 8) | inferred |
| 92 | 0x3ae638 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 93 | 0x3ae638 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x88, 8) | inferred |
| 94 | 0x3ae63c | *((unique, 0xef00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | exact |
| 95 | 0x3ae63c | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 96 | 0x3ae63c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 97 | 0x3ae63c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 98 | 0x3ae63c | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0xa4, 8) | inferred |
| 99 | 0x3ae63c | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xa8, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xa8, 8) | inferred |
| 100 | 0x3ae640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 101 | 0x3ae640 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3ae644 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x3ae644 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 104 | 0x3ae644 | (unique, 0x100001a4, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 105 | 0x3ae644 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3ae648 | *((unique, 0x100001bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | exact |
| 107 | 0x3ae648 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4098, 8), (const, 0x90, 8)) | (unique, 0x100001bc, 8) | (register, 0x4098, 8), (const, 0x90, 8) | inferred |
| 108 | 0x3ae648 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x94, 8)) | (unique, 0x100001c4, 8) | (register, 0x4098, 8), (const, 0x94, 8) | inferred |
| 109 | 0x3ae648 | *((unique, 0x100001c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | exact |
| 110 | 0x3ae64c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 111 | 0x3ae64c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 112 | 0x3ae650 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 113 | 0x3ae650 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x68, 8) | inferred |
| 114 | 0x3ae654 | *((unique, 0xef00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4) | exact |
| 115 | 0x3ae654 | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 116 | 0x3ae654 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 117 | 0x3ae654 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 118 | 0x3ae654 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0xb4, 8) | inferred |
| 119 | 0x3ae654 | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 120 | 0x3ae658 | branch((ram, 0x3ae660, 1)) |  | (ram, 0x3ae660, 1) | inferred |
| 121 | 0x3ae65c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 122 | 0x3ae660 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 123 | 0x3ae668 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 124 | 0x3ae668 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae568\n0x3ae574"]
    BB1["Block 1\n0x3ae578\n0x3ae57c"]
    BB2["Block 2\n0x3ae580\n0x3ae584"]
    BB3["Block 3\n0x3ae588\n0x3ae58c"]
    BB4["Block 4\n0x3ae65c\n0x3ae65c"]
    BB5["Block 5\n0x3ae590\n0x3ae5b0"]
    BB6["Block 6\n0x3ae5b4\n0x3ae5b8"]
    BB7["Block 7\n0x3ae5bc\n0x3ae5cc"]
    BB8["Block 8\n0x3ae5cc\n0x3ae5cc"]
    BB9["Block 9\n0x3ae5cc\n0x3ae658"]
    BB10["Block 10\n0x3ae660\n0x3ae668"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae568 | 0x3ae574 | 0 | 2 |
| 1 | 0x3ae578 | 0x3ae57c | 1 | 2 |
| 2 | 0x3ae580 | 0x3ae584 | 1 | 2 |
| 3 | 0x3ae588 | 0x3ae58c | 1 | 2 |
| 4 | 0x3ae65c | 0x3ae65c | 4 | 1 |
| 5 | 0x3ae590 | 0x3ae5b0 | 1 | 2 |
| 6 | 0x3ae5b4 | 0x3ae5b8 | 1 | 1 |
| 7 | 0x3ae5bc | 0x3ae5cc | 2 | 2 |
| 8 | 0x3ae5cc | 0x3ae5cc | 1 | 1 |
| 9 | 0x3ae5cc | 0x3ae658 | 2 | 1 |
| 10 | 0x3ae660 | 0x3ae668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae568\n0x3ae577"]
    BB1["Block 1\n0x3ae578\n0x3ae57f"]
    BB2["Block 2\n0x3ae580\n0x3ae587"]
    BB3["Block 3\n0x3ae588\n0x3ae58f"]
    BB4["Block 4\n0x3ae590\n0x3ae5b3"]
    BB5["Block 5\n0x3ae5b4\n0x3ae5bb"]
    BB6["Block 6\n0x3ae5bc\n0x3ae65b"]
    BB7["Block 7\n0x3ae65c\n0x3ae65f"]
    BB8["Block 8\n0x3ae660\n0x3ae66b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae568 | 0x3ae577 | 4 |
| 1 | 0x3ae578 | 0x3ae57f | 2 |
| 2 | 0x3ae580 | 0x3ae587 | 2 |
| 3 | 0x3ae588 | 0x3ae58f | 2 |
| 4 | 0x3ae590 | 0x3ae5b3 | 9 |
| 5 | 0x3ae5b4 | 0x3ae5bb | 2 |
| 6 | 0x3ae5bc | 0x3ae65b | 40 |
| 7 | 0x3ae65c | 0x3ae65f | 1 |
| 8 | 0x3ae660 | 0x3ae66b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31da20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateReset["deflateReset"]
    deflateInit2__caller["deflateInit2_"]
    deflateInit2__caller --> deflateReset
    deflateReset_caller["deflateReset"]
    deflateReset_caller --> deflateReset
    _tr_init_callee["_tr_init"]
    deflateReset -->|"call"| _tr_init_callee
    memset_callee["memset"]
    deflateReset -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateInit2_` | `—` | `0x3ae1ec` |
| `deflateReset` | `—` | `0x32a270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tr_init` | `—` | `0x31da20` | `0x3ae5e0` | No | Yes | _tr_init |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ae614` | No | Yes | memset |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461e8` | — | — | DATA | No | Yes |
| `0x32a27c` | deflateReset | — | COMPUTED_CALL | Yes | Yes |
| `0x86a988` | — | — | INDIRECTION | No | Yes |
| `0x897010` | — | — | DATA | No | Yes |
| `0x3ae3d4` | deflateInit2_ | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | deflateReset | — | WRITE | Yes | Yes |
