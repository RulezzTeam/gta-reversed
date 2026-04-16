# Function: `mpg123_open_handle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc568` |
| **Signature** | `int mpg123_open_handle(mpg123_handle * mh, void * iohandle)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x3dc568` .. `0x3dc723` |

## Function Metadata

**Comment:**

libmpg123.c:453
DWARF DIE: 1f464e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc568
 * Signature: int mpg123_open_handle(mpg123_handle * mh, void * iohandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: reader * | reader
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 * TYPE: char * | char
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: void * | void
 * TYPE: int | int
 */

/* libmpg123.c:453
   DWARF DIE: 1f464e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_open_handle(mpg123_handle *mh,void *iohandle)

{
  reader **pprVar1;
  int iVar2;
  uchar *__ptr;
  char *__ptr_00;
  _func_void_mpg123_handle_ptr *p_Var3;
  reader *prVar4;
  long lVar5;
  
  if (mh != (mpg123_handle *)0x0) {
                    /* Begin: inline int mpg123_close(mpg123_handle * mh) */
    pprVar1 = &mh->rd;
    if ((*pprVar1 != (reader *)0x0) &&
       (p_Var3 = (*pprVar1)->close, p_Var3 != (_func_void_mpg123_handle_ptr *)0x0)) {
      (*p_Var3)(mh);
    }
    *pprVar1 = (reader *)0x0;
    if (mh->new_format != 0) {
                    /* Begin: inline void INT123_invalidate_format(audioformat * af) */
      (mh->af).encoding = 0;
      (mh->af).rate = 0;
      (mh->af).channels = 0;
      mh->new_format = 0;
    }
                    /* Begin: inline int INT123_frame_reset(mpg123_handle * fr)
                       Begin: inline int INT123_frame_buffers_reset(mpg123_handle * fr) */
    (mh->buffer).fill = 0;
    mh->bsnum = 0;
    mh->bsbuf = mh->bsspace[1];
    mh->bsbufold = mh->bsspace[1];
                    /* Begin: inline void frame_decode_buffers_reset(mpg123_handle * fr) */
    mh->bitreservoir = 0;
    memset(mh->rawbuffs,0,(long)mh->rawbuffss);
    memset(mh->bsspace,0,0x1f00);
    mh->ssave[0x20] = '\0';
    mh->ssave[0x21] = '\0';
    mh->ssave[8] = '\0';
    mh->ssave[9] = '\0';
    mh->ssave[10] = '\0';
    mh->ssave[0xb] = '\0';
    mh->ssave[0xc] = '\0';
    mh->ssave[0xd] = '\0';
    mh->ssave[0xe] = '\0';
    mh->ssave[0xf] = '\0';
    mh->ssave[0] = '\0';
    mh->ssave[1] = '\0';
    mh->ssave[2] = '\0';
    mh->ssave[3] = '\0';
    mh->ssave[4] = '\0';
    mh->ssave[5] = '\0';
    mh->ssave[6] = '\0';
    mh->ssave[7] = '\0';
    mh->ssave[0x18] = '\0';
    mh->ssave[0x19] = '\0';
    mh->ssave[0x1a] = '\0';
    mh->ssave[0x1b] = '\0';
    mh->ssave[0x1c] = '\0';
    mh->ssave[0x1d] = '\0';
    mh->ssave[0x1e] = '\0';
    mh->ssave[0x1f] = '\0';
    mh->ssave[0x10] = '\0';
    mh->ssave[0x11] = '\0';
    mh->ssave[0x12] = '\0';
    mh->ssave[0x13] = '\0';
    mh->ssave[0x14] = '\0';
    mh->ssave[0x15] = '\0';
    mh->ssave[0x16] = '\0';
    mh->ssave[0x17] = '\0';
    memset(mh->hybrid_block,0,0x4808);
    frame_fixed_reset(mh);
                    /* Begin: inline void frame_free_toc(mpg123_handle * fr) */
    __ptr = mh->xing_toc;
    if (__ptr != (uchar *)0x0) {
      free(__ptr);
      mh->xing_toc = (uchar *)0x0;
    }
    if ((mh->rdat).r_read_handle != (_func_ssize_t_void_ptr_void_ptr_size_t *)0x0) {
                    /* Begin: inline int INT123_open_stream_handle(mpg123_handle * fr, void *
                       iohandle)
                       Begin: inline void INT123_clear_icy(icy_meta * icy) */
      __ptr_00 = (mh->icy).data;
      if (__ptr_00 != (char *)0x0) {
        free(__ptr_00);
      }
      (mh->icy).data = (char *)0x0;
      (mh->rdat).filelen = -1;
      (mh->rdat).filept = -1;
      (mh->rdat).iohandle = iohandle;
      (mh->rdat).flags = 0x40;
                    /* Begin: inline int open_finish(mpg123_handle * fr) */
      lVar5 = (mh->p).icy_interval;
      prVar4 = readers;
      if (0 < lVar5) {
        prVar4 = readers + 1;
        (mh->icy).interval = lVar5;
        (mh->icy).next = lVar5;
      }
      *pprVar1 = prVar4;
      iVar2 = (*prVar4->init)(mh);
      return iVar2 >> 0x1f;
    }
    mh->err = 0x29;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dc580` | **CBRANCH** | `` | `(ram, 0x3dc710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dc588` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3dc590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3dc590` | **CBRANCH** | `` | `(ram, 0x3dc5a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dc594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dc594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dc598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3dc598` | **CBRANCH** | `` | `(ram, 0x3dc5a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dc5a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3dc5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3dc5a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3dc5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dc5ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3dc5ac` | **CBRANCH** | `` | `(ram, 0x3dc5cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dc5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3dc5bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dc5bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dc5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3dc5c0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dc5c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dc5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3dc5c4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3dc5c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3dc5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3dc5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dc5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3dc5d8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dc5d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dc5e0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc5e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3dc5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3dc5e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dc5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000490, 8)` | Store value to memory address |
| 35 | `0x3dc5ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dc5ec` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dc5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000498, 8)` | Store value to memory address |
| 38 | `0x3dc5f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc5f4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dc5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x3dc5fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3dc600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3dc600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dc604` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dc604` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3dc604` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dc610` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dc614` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 49 | `0x3dc624` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x3dc630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dc63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3dc63c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3dc63c` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3dc63c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3dc63c` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3dc63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dc640` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3dc640` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dc640` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3dc640` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dc640` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dc640` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3dc640` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dc640` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dc640` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dc640` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dc640` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3dc640` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3dc640` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3dc640` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3dc640` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dc640` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3dc640` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dc640` | **PTRADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3dc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3dc644` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dc644` | **PTRADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3dc644` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dc644` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dc644` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3dc644` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3dc644` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3dc644` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dc644` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dc644` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dc644` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x3dc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dc648` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dc648` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dc648` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3dc648` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3dc648` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dc648` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dc648` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3dc648` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dc648` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3dc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x3dc64c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 154 | `0x3dc654` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x3dc65c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3dc660` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x3dc664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3dc664` | **CBRANCH** | `` | `(ram, 0x3dc670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3dc668` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3dc66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x3dc674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x3dc674` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3dc674` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000168, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3dc678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x3dc678` | **CBRANCH** | `` | `(ram, 0x3dc704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3dc680` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3dc684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 168 | `0x3dc684` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3dc688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x3dc688` | **CBRANCH** | `` | `(ram, 0x3dc690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x3dc68c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x3dc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x3dc698` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3dc69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 175 | `0x3dc69c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3dc69c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3dc6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 178 | `0x3dc6a8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3dc6a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3dc6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 181 | `0x3dc6b4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3dc6b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3dc6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4)` | Store value to memory address |
| 184 | `0x3dc6bc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3dc6bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3dc6c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x3dc6c4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3dc6c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001d0, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3dc6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3dc6d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 191 | `0x3dc6d4` | **CBRANCH** | `` | `(ram, 0x3dc6ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3dc6e0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3dc6e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3dc6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 195 | `0x3dc6e4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3dc6e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3dc6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 198 | `0x3dc6e8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3dc6e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3dc6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 201 | `0x3dc6ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3dc6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 203 | `0x3dc6f0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3dc6f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 205 | `0x3dc6fc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 206 | `0x3dc70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x29, 4)` | Store value to memory address |
| 207 | `0x3dc70c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3dc720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 209 | `0x3dc720` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 210 | `0x3dc720` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 211 | `0x3dc720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prVar4 | (unique, 0x23700, 8) | ? | — | 278 | 619 | 341 |
| prVar4 | (unique, 0x23700, 8) | ? | — | 619 | 877 | 258 |
| prVar4 | (register, 0x4040, 8) | ? | — | 316 | 882 | 566 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 42 | 48 | 6 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 229 | 233 | 4 |
| __ptr | (register, 0x4000, 8) | ? | — | 204 | 208 | 4 |
| lVar5 | (register, 0x4048, 8) | ? | — | 273 | 314 | 41 |
| mh | (register, 0x4000, 8) | ? | — | 27 | 983 | 956 |
| iohandle | (register, 0x4008, 8) | ? | — | 260 | 260 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 322 | 323 | 1 |
| pprVar1 | (unique, 0x24100, 8) | ? | — | 38 | 830 | 792 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| iohandle | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar4 | (register, 0x4040, 8) | 0x3dc6ec | STORE@0x3dc6ec, PTRSUB@0x3dc6f0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 92

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc568 | — |
| block_1 | BlockNode | B1 | 0x3dc584 | — |
| block_2 | BlockNode | B2 | 0x3dc594 | — |
| block_3 | BlockNode | B3 | 0x3dc59c | — |
| block_4 | BlockNode | B4 | 0x3dc5a4 | — |
| block_5 | BlockNode | B5 | 0x3dc5b0 | — |
| block_6 | BlockNode | B6 | 0x3dc5cc | — |
| block_7 | BlockNode | B7 | 0x3dc668 | — |
| block_8 | BlockNode | B8 | 0x3dc670 | — |
| block_9 | BlockNode | B9 | 0x3dc67c | — |
| block_10 | BlockNode | B10 | 0x3dc68c | — |
| block_11 | BlockNode | B11 | 0x3dc690 | — |
| block_12 | BlockNode | B12 | 0x3dc6d8 | — |
| block_13 | BlockNode | B13 | 0x3dc6ec | — |
| block_14 | BlockNode | B14 | 0x3dc704 | — |
| block_15 | BlockNode | B15 | 0x3dc710 | — |
| stmt_0 | StmtNode | assignment | 0x3dc580 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dc580 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dc710, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc588 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3dc58c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dc590 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dc590 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dc5a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dc594 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dc594 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc598 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3dc598 | 9 |
| expr_19 | ExprNode | None (ram, 0x3dc5a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3dc5a0 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3dc5a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3dc5a8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dc5a8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dc5ac | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dc5ac | 15 |
| expr_31 | ExprNode | None (ram, 0x3dc5cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3dc5bc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dc5bc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dc5bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3dc5c0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dc5c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc5c0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3dc5c4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc5c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc5c4 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3dc5c8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc5c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3dc5d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dc5d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dc5d8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc5e0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc5e0 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dc5e4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc5e4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3dc5ec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000490, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dc5ec | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc5ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000490, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3dc5f4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000498, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc5f4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc5f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000498, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3dc5fc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dc5fc | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3dc600 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dc600 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3dc604 | 44 |
| expr_89 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dc604 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dc604 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dc610 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3dc614 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x3dc624 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dc630 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3dc63c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dc63c | 52 |
| expr_105 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dc63c | 53 |
| expr_107 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3dc63c | 54 |
| expr_109 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dc63c | 55 |
| expr_111 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x3dc63c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3dc640 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3dc640 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dc640 | 59 |
| expr_119 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dc640 | 60 |
| expr_121 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3dc640 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dc640 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3dc640 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dc640 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3dc640 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dc640 | 66 |
| expr_133 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3dc640 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dc640 | 68 |
| expr_137 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3dc640 | 69 |
| expr_139 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dc640 | 70 |
| expr_141 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3dc640 | 71 |
| expr_143 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dc640 | 72 |
| expr_145 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3dc640 | 73 |
| expr_147 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dc640 | 74 |
| expr_149 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3dc640 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3dc640 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3dc640 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3dc640 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3dc640 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3dc640 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3dc640 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dc640 | 82 |
| expr_165 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dc640 | 83 |
| expr_167 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3dc640 | 84 |
| expr_169 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dc640 | 85 |
| expr_171 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x3dc640 | 86 |
| expr_173 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dc640 | 87 |
| expr_175 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x3dc640 | 88 |
| expr_177 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dc640 | 89 |
| expr_179 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x3dc640 | 90 |
| expr_181 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dc640 | 91 |
| expr_183 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x3dc640 | 92 |
| expr_185 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dc640 | 93 |
| expr_187 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3dc640 | 94 |
| expr_189 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dc640 | 95 |
| expr_191 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3dc640 | 96 |
| expr_193 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dc640 | 97 |
| expr_195 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x3dc640 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3dc640 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3dc640 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3dc640 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3dc640 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3dc640 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3dc640 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3dc644 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dc644 | 106 |
| expr_213 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dc644 | 107 |
| expr_215 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x3dc644 | 108 |
| expr_217 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dc644 | 109 |
| expr_219 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3dc644 | 110 |
| expr_221 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dc644 | 111 |
| expr_223 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3dc644 | 112 |
| expr_225 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dc644 | 113 |
| expr_227 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3dc644 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dc644 | 115 |
| expr_231 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3dc644 | 116 |
| expr_233 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dc644 | 117 |
| expr_235 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3dc644 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dc644 | 119 |
| expr_239 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dc644 | 120 |
| expr_241 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dc644 | 121 |
| expr_243 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | store | 0x3dc644 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3dc644 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3dc644 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3dc644 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3dc644 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3dc644 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3dc644 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3dc648 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dc648 | 130 |
| expr_261 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dc648 | 131 |
| expr_263 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dc648 | 132 |
| expr_265 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dc648 | 133 |
| expr_267 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3dc648 | 134 |
| expr_269 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dc648 | 135 |
| expr_271 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x3dc648 | 136 |
| expr_273 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3dc648 | 137 |
| expr_275 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x3dc648 | 138 |
| expr_277 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dc648 | 139 |
| expr_279 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x3dc648 | 140 |
| expr_281 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dc648 | 141 |
| expr_283 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dc648 | 142 |
| expr_285 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dc648 | 143 |
| expr_287 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dc648 | 144 |
| expr_289 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dc648 | 145 |
| expr_291 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | store | 0x3dc648 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3dc648 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3dc648 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x3dc648 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | store | 0x3dc648 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3dc648 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3dc648 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3dc64c | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_308 | StmtNode | call | 0x3dc654 | 154 |
| expr_309 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dc65c | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3dc660 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dc664 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3dc664 | 158 |
| expr_317 | ExprNode | None (ram, 0x3dc670, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3dc668 | 159 |
| expr_319 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3dc66c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3dc674 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3dc674 | 162 |
| expr_325 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dc674 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000168, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dc678 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x3dc678 | 165 |
| expr_331 | ExprNode | None (ram, 0x3dc704, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dc680 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3dc684 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dc684 | 168 |
| expr_337 | ExprNode | (unique, 0x10000180, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dc688 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x3dc688 | 170 |
| expr_341 | ExprNode | None (ram, 0x3dc690, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | call | 0x3dc68c | 171 |
| expr_343 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3dc698 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dc698 | 173 |
| expr_347 | ExprNode | (unique, 0x10000188, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3dc69c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dc69c | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3dc69c | 176 |
| expr_353 | ExprNode | (unique, 0x10000198, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3dc6a8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3dc6a8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dc6a8 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3dc6b4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dc6b4 | 181 |
| expr_363 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3dc6b4 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3dc6bc | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3dc6bc | 184 |
| expr_369 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dc6bc | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c0, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3dc6c4 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dc6c4 | 187 |
| expr_375 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3dc6c4 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d0, 8), (const, 0x128, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3dc6cc | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dc6d4 | 190 |
| expr_381 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x3dc6d4 | 191 |
| expr_383 | ExprNode | None (ram, 0x3dc6ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3dc6e0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3dc6e0 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3dc6e4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dc6e4 | 195 |
| expr_391 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3dc6e4 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3dc6e8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dc6e8 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3dc6e8 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f8, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3dc6ec | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3dc6ec | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3dc6f0 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3dc6f0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | call | 0x3dc6f8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3dc6fc | 205 |
| expr_411 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_412 | StmtNode | store | 0x3dc70c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x29, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3dc70c | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_416 | StmtNode | return | 0x3dc720 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3dc720 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3dc720 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (unique, 0x26500, 4) | — | — |
| stmt_422 | StmtNode | return | 0x3dc720 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dc580 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc710, 1) |  | (ram, 0x3dc710, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dc588 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3dc58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3dc590 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dc590 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc5a4, 1) |  | (ram, 0x3dc5a4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dc594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dc594 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dc598 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dc598 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc5a4, 1) |  | (ram, 0x3dc5a4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3dc5a0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dc5a4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3dc5a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3dc5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3dc5ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3dc5ac | if ((unique, 0x31500, 1)) goto (ram, 0x3dc5cc, 1) |  | (ram, 0x3dc5cc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3dc5bc | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 17 | 0x3dc5bc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 18 | 0x3dc5bc | (unique, 0x10000088, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3dc5c0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x3dc5c0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3dc5c0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3dc5c4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 23 | 0x3dc5c4 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 24 | 0x3dc5c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3dc5c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3dc5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3dc5d8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3dc5d8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 29 | 0x3dc5d8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3dc5e0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 31 | 0x3dc5e0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 32 | 0x3dc5e4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3dc5e4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 34 | 0x3dc5ec | *((unique, 0xe300, 8)) = (unique, 0x10000490, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000490, 8) | exact |
| 35 | 0x3dc5ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 36 | 0x3dc5ec | (unique, 0x10000490, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000490, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3dc5f4 | *((unique, 0xe300, 8)) = (unique, 0x10000498, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000498, 8) | exact |
| 38 | 0x3dc5f4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 39 | 0x3dc5f4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000498, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3dc5fc | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x3dc5fc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 42 | 0x3dc600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3dc600 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 44 | 0x3dc604 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dc604 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 46 | 0x3dc604 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 47 | 0x3dc610 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 48 | 0x3dc614 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 49 | 0x3dc624 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x3dc630 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3dc63c | *((unique, 0x10000278, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | exact |
| 52 | 0x3dc63c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 53 | 0x3dc63c | (unique, 0x10000278, 8) = ptradd((unique, 0x10000270, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3dc63c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 55 | 0x3dc63c | (unique, 0x10000288, 8) = ptradd((unique, 0x10000280, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3dc63c | *((unique, 0x10000288, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1) | exact |
| 57 | 0x3dc640 | *((unique, 0x10000298, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | exact |
| 58 | 0x3dc640 | *((unique, 0x10000318, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1) | exact |
| 59 | 0x3dc640 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3dc640 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000290, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3dc640 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3dc640 | (unique, 0x100002a8, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3dc640 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3dc640 | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3dc640 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3dc640 | (unique, 0x100002c8, 8) = ptradd((unique, 0x100002c0, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3dc640 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3dc640 | (unique, 0x100002d8, 8) = ptradd((unique, 0x100002d0, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3dc640 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3dc640 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100002e0, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3dc640 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3dc640 | (unique, 0x100002f8, 8) = ptradd((unique, 0x100002f0, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3dc640 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3dc640 | (unique, 0x10000308, 8) = ptradd((unique, 0x10000300, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3dc640 | *((unique, 0x100002a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1) | exact |
| 76 | 0x3dc640 | *((unique, 0x100002b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | exact |
| 77 | 0x3dc640 | *((unique, 0x100002c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | exact |
| 78 | 0x3dc640 | *((unique, 0x100002d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | exact |
| 79 | 0x3dc640 | *((unique, 0x100002e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | exact |
| 80 | 0x3dc640 | *((unique, 0x100002f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | exact |
| 81 | 0x3dc640 | *((unique, 0x10000308, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | exact |
| 82 | 0x3dc640 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 83 | 0x3dc640 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3dc640 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3dc640 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dc640 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3dc640 | (unique, 0x10000338, 8) = ptradd((unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3dc640 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 89 | 0x3dc640 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3dc640 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 91 | 0x3dc640 | (unique, 0x10000358, 8) = ptradd((unique, 0x10000350, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3dc640 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3dc640 | (unique, 0x10000368, 8) = ptradd((unique, 0x10000360, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3dc640 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3dc640 | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3dc640 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3dc640 | (unique, 0x10000388, 8) = ptradd((unique, 0x10000380, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3dc640 | *((unique, 0x10000328, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | exact |
| 99 | 0x3dc640 | *((unique, 0x10000338, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | exact |
| 100 | 0x3dc640 | *((unique, 0x10000348, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1) | exact |
| 101 | 0x3dc640 | *((unique, 0x10000358, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | exact |
| 102 | 0x3dc640 | *((unique, 0x10000368, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1) | exact |
| 103 | 0x3dc640 | *((unique, 0x10000378, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1) | exact |
| 104 | 0x3dc640 | *((unique, 0x10000388, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 1) | exact |
| 105 | 0x3dc644 | *((unique, 0x10000398, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1) | exact |
| 106 | 0x3dc644 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3dc644 | (unique, 0x10000398, 8) = ptradd((unique, 0x10000390, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3dc644 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 109 | 0x3dc644 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3dc644 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 111 | 0x3dc644 | (unique, 0x100003b8, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3dc644 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 113 | 0x3dc644 | (unique, 0x100003c8, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3dc644 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 115 | 0x3dc644 | (unique, 0x100003d8, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3dc644 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3dc644 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3dc644 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dc644 | (unique, 0x100003f8, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dc644 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dc644 | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dc644 | *((unique, 0x100003a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 1) | exact |
| 123 | 0x3dc644 | *((unique, 0x100003b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | exact |
| 124 | 0x3dc644 | *((unique, 0x100003c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1) | exact |
| 125 | 0x3dc644 | *((unique, 0x100003d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | exact |
| 126 | 0x3dc644 | *((unique, 0x100003e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | exact |
| 127 | 0x3dc644 | *((unique, 0x100003f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | exact |
| 128 | 0x3dc644 | *((unique, 0x10000408, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | exact |
| 129 | 0x3dc648 | *((unique, 0x10000418, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | exact |
| 130 | 0x3dc648 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dc648 | (unique, 0x10000418, 8) = ptradd((unique, 0x10000410, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dc648 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3dc648 | (unique, 0x10000428, 8) = ptradd((unique, 0x10000420, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3dc648 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 135 | 0x3dc648 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3dc648 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 137 | 0x3dc648 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000440, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3dc648 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 139 | 0x3dc648 | (unique, 0x10000458, 8) = ptradd((unique, 0x10000450, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3dc648 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3dc648 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3dc648 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3dc648 | (unique, 0x10000478, 8) = ptradd((unique, 0x10000470, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3dc648 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dc648 | (unique, 0x10000488, 8) = ptradd((unique, 0x10000480, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dc648 | *((unique, 0x10000428, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1) | exact |
| 147 | 0x3dc648 | *((unique, 0x10000438, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1) | exact |
| 148 | 0x3dc648 | *((unique, 0x10000448, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 1) | exact |
| 149 | 0x3dc648 | *((unique, 0x10000458, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | exact |
| 150 | 0x3dc648 | *((unique, 0x10000468, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1) | exact |
| 151 | 0x3dc648 | *((unique, 0x10000478, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | exact |
| 152 | 0x3dc648 | *((unique, 0x10000488, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | exact |
| 153 | 0x3dc64c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 154 | 0x3dc654 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3dc65c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 156 | 0x3dc660 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x3dc664 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3dc664 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc670, 1) |  | (ram, 0x3dc670, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3dc668 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3dc66c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 161 | 0x3dc674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x3dc674 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 163 | 0x3dc674 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x48, 8)) | (unique, 0xe300, 8) | (unique, 0x10000168, 8), (const, 0x48, 8) | inferred |
| 164 | 0x3dc678 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3dc678 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc704, 1) |  | (ram, 0x3dc704, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x3dc680 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 167 | 0x3dc684 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 168 | 0x3dc684 | (unique, 0x10000180, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3dc688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3dc688 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc690, 1) |  | (ram, 0x3dc690, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x3dc68c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x3dc698 | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 173 | 0x3dc698 | (unique, 0x10000188, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3dc69c | *((unique, 0x10000198, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xfffffffffffff... | exact |
| 175 | 0x3dc69c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 176 | 0x3dc69c | (unique, 0x10000198, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3dc6a8 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 178 | 0x3dc6a8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 179 | 0x3dc6a8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 180 | 0x3dc6b4 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 181 | 0x3dc6b4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 182 | 0x3dc6b4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | inferred |
| 183 | 0x3dc6bc | *((unique, 0xe300, 8)) = (const, 0x40, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4) | exact |
| 184 | 0x3dc6bc | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 185 | 0x3dc6bc | (unique, 0xe300, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8), (const, 0x20, 8) | inferred |
| 186 | 0x3dc6c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x3dc6c4 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 188 | 0x3dc6c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d0, 8), (const, 0x128, 8) | inferred |
| 189 | 0x3dc6cc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 190 | 0x3dc6d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 191 | 0x3dc6d4 | if ((unique, 0x2400, 1)) goto (ram, 0x3dc6ec, 1) |  | (ram, 0x3dc6ec, 1), (unique, 0x2400, 1) | inferred |
| 192 | 0x3dc6e0 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 193 | 0x3dc6e0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 194 | 0x3dc6e4 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 195 | 0x3dc6e4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 196 | 0x3dc6e4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3dc6e8 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 198 | 0x3dc6e8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 199 | 0x3dc6e8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f8, 8), (const, 0x10, 8) | inferred |
| 200 | 0x3dc6ec | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 201 | 0x3dc6ec | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x3dc6f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 203 | 0x3dc6f0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3dc6f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x3dc6fc | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 206 | 0x3dc70c | *((unique, 0xe300, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x29, 4) | exact |
| 207 | 0x3dc70c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 208 | 0x3dc720 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x3dc720 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 210 | 0x3dc720 | (register, 0x4000, 4) = copy((unique, 0x26500, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4) | inferred |
| 211 | 0x3dc720 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc568\n0x3dc580"]
    BB1["Block 1\n0x3dc584\n0x3dc590"]
    BB2["Block 2\n0x3dc594\n0x3dc598"]
    BB3["Block 3\n0x3dc59c\n0x3dc5a0"]
    BB4["Block 4\n0x3dc5a4\n0x3dc5ac"]
    BB5["Block 5\n0x3dc5b0\n0x3dc5c8"]
    BB6["Block 6\n0x3dc5cc\n0x3dc664"]
    BB7["Block 7\n0x3dc668\n0x3dc66c"]
    BB8["Block 8\n0x3dc670\n0x3dc678"]
    BB9["Block 9\n0x3dc67c\n0x3dc688"]
    BB10["Block 10\n0x3dc68c\n0x3dc68c"]
    BB11["Block 11\n0x3dc690\n0x3dc6d4"]
    BB12["Block 12\n0x3dc6d8\n0x3dc6e8"]
    BB13["Block 13\n0x3dc6ec\n0x3dc720"]
    BB14["Block 14\n0x3dc704\n0x3dc70c"]
    BB15["Block 15\n0x3dc710\n0x3dc720"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc568 | 0x3dc580 | 0 | 2 |
| 1 | 0x3dc584 | 0x3dc590 | 1 | 2 |
| 2 | 0x3dc594 | 0x3dc598 | 1 | 2 |
| 3 | 0x3dc59c | 0x3dc5a0 | 1 | 1 |
| 4 | 0x3dc5a4 | 0x3dc5ac | 3 | 2 |
| 5 | 0x3dc5b0 | 0x3dc5c8 | 1 | 1 |
| 6 | 0x3dc5cc | 0x3dc664 | 2 | 2 |
| 7 | 0x3dc668 | 0x3dc66c | 1 | 1 |
| 8 | 0x3dc670 | 0x3dc678 | 2 | 2 |
| 9 | 0x3dc67c | 0x3dc688 | 1 | 2 |
| 10 | 0x3dc68c | 0x3dc68c | 1 | 1 |
| 11 | 0x3dc690 | 0x3dc6d4 | 2 | 2 |
| 12 | 0x3dc6d8 | 0x3dc6e8 | 1 | 1 |
| 13 | 0x3dc6ec | 0x3dc720 | 2 | 0 |
| 14 | 0x3dc704 | 0x3dc70c | 1 | 1 |
| 15 | 0x3dc710 | 0x3dc720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc568\n0x3dc583"]
    BB1["Block 1\n0x3dc584\n0x3dc593"]
    BB2["Block 2\n0x3dc594\n0x3dc59b"]
    BB3["Block 3\n0x3dc59c\n0x3dc5a3"]
    BB4["Block 4\n0x3dc5a4\n0x3dc5af"]
    BB5["Block 5\n0x3dc5b0\n0x3dc5cb"]
    BB6["Block 6\n0x3dc5cc\n0x3dc667"]
    BB7["Block 7\n0x3dc668\n0x3dc66f"]
    BB8["Block 8\n0x3dc670\n0x3dc67b"]
    BB9["Block 9\n0x3dc67c\n0x3dc68b"]
    BB10["Block 10\n0x3dc68c\n0x3dc68f"]
    BB11["Block 11\n0x3dc690\n0x3dc6d7"]
    BB12["Block 12\n0x3dc6d8\n0x3dc6eb"]
    BB13["Block 13\n0x3dc6ec\n0x3dc703"]
    BB14["Block 14\n0x3dc704\n0x3dc70f"]
    BB15["Block 15\n0x3dc710\n0x3dc713"]
    BB16["Block 16\n0x3dc714\n0x3dc723"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc568 | 0x3dc583 | 7 |
| 1 | 0x3dc584 | 0x3dc593 | 4 |
| 2 | 0x3dc594 | 0x3dc59b | 2 |
| 3 | 0x3dc59c | 0x3dc5a3 | 2 |
| 4 | 0x3dc5a4 | 0x3dc5af | 3 |
| 5 | 0x3dc5b0 | 0x3dc5cb | 7 |
| 6 | 0x3dc5cc | 0x3dc667 | 39 |
| 7 | 0x3dc668 | 0x3dc66f | 2 |
| 8 | 0x3dc670 | 0x3dc67b | 3 |
| 9 | 0x3dc67c | 0x3dc68b | 4 |
| 10 | 0x3dc68c | 0x3dc68f | 1 |
| 11 | 0x3dc690 | 0x3dc6d7 | 18 |
| 12 | 0x3dc6d8 | 0x3dc6eb | 5 |
| 13 | 0x3dc6ec | 0x3dc703 | 6 |
| 14 | 0x3dc704 | 0x3dc70f | 3 |
| 15 | 0x3dc710 | 0x3dc713 | 1 |
| 16 | 0x3dc714 | 0x3dc723 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | iohandle | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000378, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_open_handle["mpg123_open_handle"]
    None_callee[""]
    mpg123_open_handle --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_open_handle -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_handle -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_handle -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_open_handle -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_open_handle -->|"call"| free_callee
    free_callee["free"]
    mpg123_open_handle -->|"call"| free_callee
    None_callee[""]
    mpg123_open_handle --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc5a0` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc614` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc624` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc64c` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3dc654` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc668` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc68c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc6f8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbe8` | — | — | INDIRECTION | No | Yes |
| `0x89b988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_open_handle | — | WRITE | Yes | Yes |
