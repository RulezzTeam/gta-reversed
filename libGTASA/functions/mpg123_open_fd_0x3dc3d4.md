# Function: `mpg123_open_fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc3d4` |
| **Signature** | `int mpg123_open_fd(mpg123_handle * mh, int fd)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x3dc3d4` .. `0x3dc567` |

## Function Metadata

**Comment:**

libmpg123.c:445
DWARF DIE: 1f44d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc3d4
 * Signature: int mpg123_open_fd(mpg123_handle * mh, int fd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: reader * * | reader
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: char * | char
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 * TYPE: long | long
 */

/* libmpg123.c:445
   DWARF DIE: 1f44d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_open_fd(mpg123_handle *mh,int fd)

{
  reader **pprVar1;
  int iVar2;
  uchar *__ptr;
  char *__ptr_00;
  _func_void_mpg123_handle_ptr *p_Var3;
  reader *prVar4;
  long lVar5;
  
  if (mh == (mpg123_handle *)0x0) {
    iVar2 = -1;
  }
  else {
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
                    /* Begin: inline int INT123_open_stream(mpg123_handle * fr, char * bs_filenam,
                       int fd)
                       Unresolved local var: int filept_opened@[???]
                       Begin: inline void INT123_clear_icy(icy_meta * icy) */
    __ptr_00 = (mh->icy).data;
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
    (mh->icy).data = (char *)0x0;
    (mh->rdat).filelen = -1;
    (mh->rdat).filept = fd;
    (mh->rdat).flags = 0;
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
    iVar2 = iVar2 >> 0x1f;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc3ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dc3ec` | **CBRANCH** | `` | `(ram, 0x3dc554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dc3f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3dc3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3dc3fc` | **CBRANCH** | `` | `(ram, 0x3dc410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dc400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dc400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dc404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3dc404` | **CBRANCH** | `` | `(ram, 0x3dc410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dc40c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3dc410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3dc414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3dc414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dc418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3dc418` | **CBRANCH** | `` | `(ram, 0x3dc438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dc428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3dc428` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dc428` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dc42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3dc42c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dc42c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dc430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3dc430` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3dc430` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3dc434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3dc434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dc444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3dc444` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dc444` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dc44c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc44c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3dc450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3dc450` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dc458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000456, 8)` | Store value to memory address |
| 35 | `0x3dc458` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dc458` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dc460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000045e, 8)` | Store value to memory address |
| 38 | `0x3dc460` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc460` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dc468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x3dc468` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3dc46c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3dc46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dc470` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dc470` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3dc470` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dc47c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dc480` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 49 | `0x3dc490` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x3dc49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dc4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3dc4a8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3dc4a8` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3dc4a8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3dc4a8` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3dc4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3dc4ac` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3dc4ac` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dc4ac` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3dc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dc4b0` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3dc4b0` | **PTRADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dc4b0` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dc4b0` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3dc4b0` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3dc4b0` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dc4b0` | **PTRADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dc4b0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dc4b0` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x3dc4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dc4b4` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dc4b4` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dc4b4` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3dc4b4` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3dc4b4` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dc4b4` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dc4b4` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3dc4b4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dc4b4` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3dc4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x3dc4b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 154 | `0x3dc4c0` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x3dc4c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3dc4cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x3dc4d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3dc4d0` | **CBRANCH** | `` | `(ram, 0x3dc4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3dc4d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3dc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x3dc4e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3dc4e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 163 | `0x3dc4e4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3dc4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x3dc4e8` | **CBRANCH** | `` | `(ram, 0x3dc4f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3dc4ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x3dc500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x3dc500` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3dc504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 170 | `0x3dc504` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3dc504` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3dc508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 173 | `0x3dc508` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3dc508` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3dc50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x3dc50c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3dc50c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000019e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3dc514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x3dc514` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3dc514` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001ae, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3dc51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3dc524` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 183 | `0x3dc524` | **CBRANCH** | `` | `(ram, 0x3dc53c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3dc530` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3dc530` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3dc534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 187 | `0x3dc534` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3dc534` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3dc538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 190 | `0x3dc538` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3dc538` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3dc53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 193 | `0x3dc53c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3dc540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 195 | `0x3dc540` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3dc548` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 197 | `0x3dc54c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 198 | `0x3dc550` | **BRANCH** | `` | `(ram, 0x3dc558, 1)` | Unconditional jump to target address |
| 199 | `0x3dc554` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 200 | `0x3dc558` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3dc564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x3dc564` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pprVar1 | (unique, 0x24100, 8) | ? | — | 38 | 749 | 711 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 307 | 667 | 360 |
| iVar2 | (register, 0x4000, 4) | ? | — | 512 | 667 | 155 |
| iVar2 | (register, 0x4000, 4) | ? | — | 667 | 668 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 306 | 307 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 27 | 895 | 868 |
| __ptr | (register, 0x4000, 8) | ? | — | 204 | 208 | 4 |
| fd | (register, 0x4008, 4) | ? | — | 244 | 244 | 0 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 221 | 225 | 4 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 42 | 48 | 6 |
| prVar4 | (unique, 0x23700, 8) | ? | — | 262 | 561 | 299 |
| prVar4 | (unique, 0x23700, 8) | ? | — | 561 | 792 | 231 |
| prVar4 | (register, 0x4040, 8) | ? | — | 300 | 797 | 497 |
| lVar5 | (register, 0x4048, 8) | ? | — | 257 | 298 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| fd | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x3dc558 | COPY@0x3dc564 |
| prVar4 | (register, 0x4040, 8) | 0x3dc53c | STORE@0x3dc53c, PTRSUB@0x3dc540 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 95

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc3d4 | — |
| block_1 | BlockNode | B1 | 0x3dc554 | — |
| block_2 | BlockNode | B2 | 0x3dc3f0 | — |
| block_3 | BlockNode | B3 | 0x3dc400 | — |
| block_4 | BlockNode | B4 | 0x3dc408 | — |
| block_5 | BlockNode | B5 | 0x3dc410 | — |
| block_6 | BlockNode | B6 | 0x3dc41c | — |
| block_7 | BlockNode | B7 | 0x3dc438 | — |
| block_8 | BlockNode | B8 | 0x3dc4d4 | — |
| block_9 | BlockNode | B9 | 0x3dc4dc | — |
| block_10 | BlockNode | B10 | 0x3dc4ec | — |
| block_11 | BlockNode | B11 | 0x3dc4f0 | — |
| block_12 | BlockNode | B12 | 0x3dc528 | — |
| block_13 | BlockNode | B13 | 0x3dc53c | — |
| block_14 | BlockNode | B14 | 0x3dc558 | — |
| stmt_0 | StmtNode | assignment | 0x3dc3ec | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dc3ec | 1 |
| expr_3 | ExprNode | None (ram, 0x3dc554, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc3f4 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3dc3f8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dc3fc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dc3fc | 5 |
| expr_11 | ExprNode | None (ram, 0x3dc410, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dc400 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dc400 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc404 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3dc404 | 9 |
| expr_19 | ExprNode | None (ram, 0x3dc410, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3dc40c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3dc410 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3dc414 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dc414 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dc418 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dc418 | 15 |
| expr_31 | ExprNode | None (ram, 0x3dc438, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3dc428 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dc428 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dc428 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3dc42c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dc42c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc42c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3dc430 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc430 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc430 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3dc434 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc434 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3dc444 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dc444 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dc444 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc44c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc44c | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dc450 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc450 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3dc458 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000456, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dc458 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc458 | 36 |
| expr_73 | ExprNode | (unique, 0x10000456, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3dc460 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000045e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc460 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc460 | 39 |
| expr_79 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3dc468 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dc468 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3dc46c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dc46c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3dc470 | 44 |
| expr_89 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dc470 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dc470 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dc47c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3dc480 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x3dc490 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dc49c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3dc4a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dc4a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dc4a8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3dc4a8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dc4a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x3dc4a8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3dc4ac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3dc4ac | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dc4ac | 59 |
| expr_119 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dc4ac | 60 |
| expr_121 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3dc4ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dc4ac | 62 |
| expr_125 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3dc4ac | 63 |
| expr_127 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dc4ac | 64 |
| expr_129 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3dc4ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dc4ac | 66 |
| expr_133 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3dc4ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dc4ac | 68 |
| expr_137 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3dc4ac | 69 |
| expr_139 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dc4ac | 70 |
| expr_141 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3dc4ac | 71 |
| expr_143 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dc4ac | 72 |
| expr_145 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3dc4ac | 73 |
| expr_147 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dc4ac | 74 |
| expr_149 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3dc4ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3dc4ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3dc4ac | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3dc4ac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3dc4ac | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3dc4ac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3dc4ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dc4ac | 82 |
| expr_165 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dc4ac | 83 |
| expr_167 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3dc4ac | 84 |
| expr_169 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dc4ac | 85 |
| expr_171 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x3dc4ac | 86 |
| expr_173 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dc4ac | 87 |
| expr_175 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x3dc4ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dc4ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x3dc4ac | 90 |
| expr_181 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dc4ac | 91 |
| expr_183 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x3dc4ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dc4ac | 93 |
| expr_187 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3dc4ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dc4ac | 95 |
| expr_191 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3dc4ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dc4ac | 97 |
| expr_195 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x3dc4ac | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3dc4ac | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3dc4ac | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3dc4ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3dc4ac | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3dc4ac | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3dc4ac | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3dc4b0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dc4b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dc4b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x3dc4b0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dc4b0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3dc4b0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dc4b0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3dc4b0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dc4b0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3dc4b0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dc4b0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3dc4b0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dc4b0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3dc4b0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dc4b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dc4b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dc4b0 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | store | 0x3dc4b0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3dc4b0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3dc4b0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3dc4b0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3dc4b0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3dc4b0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3dc4b0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3dc4b4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dc4b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dc4b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dc4b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dc4b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3dc4b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dc4b4 | 135 |
| expr_271 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x3dc4b4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3dc4b4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x3dc4b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dc4b4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x3dc4b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dc4b4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dc4b4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dc4b4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dc4b4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dc4b4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | store | 0x3dc4b4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3dc4b4 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3dc4b4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x3dc4b4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | store | 0x3dc4b4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3dc4b4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3dc4b4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3dc4b8 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_308 | StmtNode | call | 0x3dc4c0 | 154 |
| expr_309 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dc4c8 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3dc4cc | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dc4d0 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3dc4d0 | 158 |
| expr_317 | ExprNode | None (ram, 0x3dc4dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3dc4d4 | 159 |
| expr_319 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3dc4d8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dc4e0 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3dc4e4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dc4e4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dc4e8 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x3dc4e8 | 165 |
| expr_331 | ExprNode | None (ram, 0x3dc4f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3dc4ec | 166 |
| expr_333 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | store | 0x3dc500 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dc500 | 168 |
| expr_337 | ExprNode | (unique, 0x10000176, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3dc504 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dc504 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3dc504 | 171 |
| expr_343 | ExprNode | (unique, 0x10000186, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3dc508 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dc508 | 173 |
| expr_347 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3dc508 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | store | 0x3dc50c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3dc50c | 176 |
| expr_353 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dc50c | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019e, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3dc514 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dc514 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3dc514 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ae, 8), (const, 0x128, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dc51c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3dc524 | 182 |
| expr_365 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x3dc524 | 183 |
| expr_367 | ExprNode | None (ram, 0x3dc53c, 1), (unique, 0x2400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3dc530 | 184 |
| expr_369 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dc530 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_372 | StmtNode | store | 0x3dc534 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dc534 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3dc534 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3dc538 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dc538 | 190 |
| expr_381 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3dc538 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | store | 0x3dc53c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3dc53c | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3dc540 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dc540 | 195 |
| expr_391 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | call | 0x3dc548 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3dc54c | 197 |
| expr_395 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x3dc550 | 198 |
| expr_397 | ExprNode | None (ram, 0x3dc558, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3dc554 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3dc558 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (unique, 0x26500, 4), (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | return | 0x3dc564 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3dc564 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc3ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dc3ec | if ((unique, 0x31600, 1)) goto (ram, 0x3dc554, 1) |  | (ram, 0x3dc554, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dc3f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3dc3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3dc3fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dc3fc | if ((unique, 0x31600, 1)) goto (ram, 0x3dc410, 1) |  | (ram, 0x3dc410, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dc400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dc400 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dc404 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dc404 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc410, 1) |  | (ram, 0x3dc410, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3dc40c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dc410 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3dc414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3dc414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3dc418 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3dc418 | if ((unique, 0x31500, 1)) goto (ram, 0x3dc438, 1) |  | (ram, 0x3dc438, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3dc428 | *((unique, 0x10000086, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | exact |
| 17 | 0x3dc428 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 18 | 0x3dc428 | (unique, 0x10000086, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3dc42c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x3dc42c | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3dc42c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3dc430 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 23 | 0x3dc430 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 24 | 0x3dc430 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3dc434 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3dc434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3dc444 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3dc444 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 29 | 0x3dc444 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3dc44c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 31 | 0x3dc44c | (unique, 0x24100, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 32 | 0x3dc450 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3dc450 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 34 | 0x3dc458 | *((unique, 0xe300, 8)) = (unique, 0x10000456, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000456, 8) | exact |
| 35 | 0x3dc458 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 36 | 0x3dc458 | (unique, 0x10000456, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000456, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3dc460 | *((unique, 0xe300, 8)) = (unique, 0x1000045e, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000045e, 8) | exact |
| 38 | 0x3dc460 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 39 | 0x3dc460 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000045e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3dc468 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x3dc468 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 42 | 0x3dc46c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3dc46c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 44 | 0x3dc470 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dc470 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 46 | 0x3dc470 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 47 | 0x3dc47c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 48 | 0x3dc480 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 49 | 0x3dc490 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x3dc49c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3dc4a8 | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 52 | 0x3dc4a8 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 53 | 0x3dc4a8 | (unique, 0x1000023e, 8) = ptradd((unique, 0x10000236, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3dc4a8 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 55 | 0x3dc4a8 | (unique, 0x1000024e, 8) = ptradd((unique, 0x10000246, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3dc4a8 | *((unique, 0x1000024e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | exact |
| 57 | 0x3dc4ac | *((unique, 0x1000025e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | exact |
| 58 | 0x3dc4ac | *((unique, 0x100002de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | exact |
| 59 | 0x3dc4ac | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3dc4ac | (unique, 0x1000025e, 8) = ptradd((unique, 0x10000256, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3dc4ac | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3dc4ac | (unique, 0x1000026e, 8) = ptradd((unique, 0x10000266, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3dc4ac | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3dc4ac | (unique, 0x1000027e, 8) = ptradd((unique, 0x10000276, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3dc4ac | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3dc4ac | (unique, 0x1000028e, 8) = ptradd((unique, 0x10000286, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3dc4ac | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3dc4ac | (unique, 0x1000029e, 8) = ptradd((unique, 0x10000296, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3dc4ac | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3dc4ac | (unique, 0x100002ae, 8) = ptradd((unique, 0x100002a6, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3dc4ac | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3dc4ac | (unique, 0x100002be, 8) = ptradd((unique, 0x100002b6, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3dc4ac | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3dc4ac | (unique, 0x100002ce, 8) = ptradd((unique, 0x100002c6, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3dc4ac | *((unique, 0x1000026e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | exact |
| 76 | 0x3dc4ac | *((unique, 0x1000027e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1) | exact |
| 77 | 0x3dc4ac | *((unique, 0x1000028e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1) | exact |
| 78 | 0x3dc4ac | *((unique, 0x1000029e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | exact |
| 79 | 0x3dc4ac | *((unique, 0x100002ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | exact |
| 80 | 0x3dc4ac | *((unique, 0x100002be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1) | exact |
| 81 | 0x3dc4ac | *((unique, 0x100002ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1) | exact |
| 82 | 0x3dc4ac | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 83 | 0x3dc4ac | (unique, 0x100002de, 8) = ptradd((unique, 0x100002d6, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3dc4ac | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3dc4ac | (unique, 0x100002ee, 8) = ptradd((unique, 0x100002e6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dc4ac | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3dc4ac | (unique, 0x100002fe, 8) = ptradd((unique, 0x100002f6, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3dc4ac | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 89 | 0x3dc4ac | (unique, 0x1000030e, 8) = ptradd((unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3dc4ac | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 91 | 0x3dc4ac | (unique, 0x1000031e, 8) = ptradd((unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3dc4ac | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3dc4ac | (unique, 0x1000032e, 8) = ptradd((unique, 0x10000326, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3dc4ac | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3dc4ac | (unique, 0x1000033e, 8) = ptradd((unique, 0x10000336, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3dc4ac | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3dc4ac | (unique, 0x1000034e, 8) = ptradd((unique, 0x10000346, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3dc4ac | *((unique, 0x100002ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1) | exact |
| 99 | 0x3dc4ac | *((unique, 0x100002fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1) | exact |
| 100 | 0x3dc4ac | *((unique, 0x1000030e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | exact |
| 101 | 0x3dc4ac | *((unique, 0x1000031e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 1) | exact |
| 102 | 0x3dc4ac | *((unique, 0x1000032e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 1) | exact |
| 103 | 0x3dc4ac | *((unique, 0x1000033e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 1) | exact |
| 104 | 0x3dc4ac | *((unique, 0x1000034e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1) | exact |
| 105 | 0x3dc4b0 | *((unique, 0x1000035e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 1) | exact |
| 106 | 0x3dc4b0 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3dc4b0 | (unique, 0x1000035e, 8) = ptradd((unique, 0x10000356, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3dc4b0 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 109 | 0x3dc4b0 | (unique, 0x1000036e, 8) = ptradd((unique, 0x10000366, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3dc4b0 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 111 | 0x3dc4b0 | (unique, 0x1000037e, 8) = ptradd((unique, 0x10000376, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3dc4b0 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 113 | 0x3dc4b0 | (unique, 0x1000038e, 8) = ptradd((unique, 0x10000386, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3dc4b0 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 115 | 0x3dc4b0 | (unique, 0x1000039e, 8) = ptradd((unique, 0x10000396, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3dc4b0 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3dc4b0 | (unique, 0x100003ae, 8) = ptradd((unique, 0x100003a6, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3dc4b0 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dc4b0 | (unique, 0x100003be, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dc4b0 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dc4b0 | (unique, 0x100003ce, 8) = ptradd((unique, 0x100003c6, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dc4b0 | *((unique, 0x1000036e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 1) | exact |
| 123 | 0x3dc4b0 | *((unique, 0x1000037e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1) | exact |
| 124 | 0x3dc4b0 | *((unique, 0x1000038e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1) | exact |
| 125 | 0x3dc4b0 | *((unique, 0x1000039e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x0, 1) | exact |
| 126 | 0x3dc4b0 | *((unique, 0x100003ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | exact |
| 127 | 0x3dc4b0 | *((unique, 0x100003be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1) | exact |
| 128 | 0x3dc4b0 | *((unique, 0x100003ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | exact |
| 129 | 0x3dc4b4 | *((unique, 0x100003de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | exact |
| 130 | 0x3dc4b4 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dc4b4 | (unique, 0x100003de, 8) = ptradd((unique, 0x100003d6, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dc4b4 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3dc4b4 | (unique, 0x100003ee, 8) = ptradd((unique, 0x100003e6, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3dc4b4 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 135 | 0x3dc4b4 | (unique, 0x100003fe, 8) = ptradd((unique, 0x100003f6, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3dc4b4 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 137 | 0x3dc4b4 | (unique, 0x1000040e, 8) = ptradd((unique, 0x10000406, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3dc4b4 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 139 | 0x3dc4b4 | (unique, 0x1000041e, 8) = ptradd((unique, 0x10000416, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3dc4b4 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3dc4b4 | (unique, 0x1000042e, 8) = ptradd((unique, 0x10000426, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3dc4b4 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3dc4b4 | (unique, 0x1000043e, 8) = ptradd((unique, 0x10000436, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3dc4b4 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dc4b4 | (unique, 0x1000044e, 8) = ptradd((unique, 0x10000446, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dc4b4 | *((unique, 0x100003ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | exact |
| 147 | 0x3dc4b4 | *((unique, 0x100003fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1) | exact |
| 148 | 0x3dc4b4 | *((unique, 0x1000040e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1) | exact |
| 149 | 0x3dc4b4 | *((unique, 0x1000041e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1) | exact |
| 150 | 0x3dc4b4 | *((unique, 0x1000042e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1) | exact |
| 151 | 0x3dc4b4 | *((unique, 0x1000043e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1) | exact |
| 152 | 0x3dc4b4 | *((unique, 0x1000044e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1) | exact |
| 153 | 0x3dc4b8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 154 | 0x3dc4c0 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3dc4c8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 156 | 0x3dc4cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x3dc4d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3dc4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc4dc, 1) |  | (ram, 0x3dc4dc, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3dc4d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3dc4d8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 161 | 0x3dc4e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 162 | 0x3dc4e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 163 | 0x3dc4e4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3dc4e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3dc4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc4f0, 1) |  | (ram, 0x3dc4f0, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x3dc4ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x3dc500 | *((unique, 0x10000176, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | exact |
| 168 | 0x3dc500 | (unique, 0x10000176, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3dc504 | *((unique, 0x10000186, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0xfffffffffffff... | exact |
| 170 | 0x3dc504 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 171 | 0x3dc504 | (unique, 0x10000186, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3dc508 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 173 | 0x3dc508 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 174 | 0x3dc508 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 175 | 0x3dc50c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 176 | 0x3dc50c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 177 | 0x3dc50c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019e, 8), (const, 0x20, 8) | inferred |
| 178 | 0x3dc514 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x3dc514 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 180 | 0x3dc514 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ae, 8), (const, 0x128, 8) | inferred |
| 181 | 0x3dc51c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 182 | 0x3dc524 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 183 | 0x3dc524 | if ((unique, 0x2400, 1)) goto (ram, 0x3dc53c, 1) |  | (ram, 0x3dc53c, 1), (unique, 0x2400, 1) | inferred |
| 184 | 0x3dc530 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 185 | 0x3dc530 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 186 | 0x3dc534 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 187 | 0x3dc534 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 188 | 0x3dc534 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3dc538 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 190 | 0x3dc538 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 191 | 0x3dc538 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 192 | 0x3dc53c | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 193 | 0x3dc53c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x3dc540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 195 | 0x3dc540 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3dc548 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x3dc54c | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 198 | 0x3dc550 | branch((ram, 0x3dc558, 1)) |  | (ram, 0x3dc558, 1) | inferred |
| 199 | 0x3dc554 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 200 | 0x3dc558 | (register, 0x4000, 4) = phi((unique, 0x26500, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4), (register, 0x4000, 4) | inferred |
| 201 | 0x3dc564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x3dc564 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc3d4\n0x3dc3ec"]
    BB1["Block 1\n0x3dc554\n0x3dc554"]
    BB2["Block 2\n0x3dc3f0\n0x3dc3fc"]
    BB3["Block 3\n0x3dc400\n0x3dc404"]
    BB4["Block 4\n0x3dc408\n0x3dc40c"]
    BB5["Block 5\n0x3dc410\n0x3dc418"]
    BB6["Block 6\n0x3dc41c\n0x3dc434"]
    BB7["Block 7\n0x3dc438\n0x3dc4d0"]
    BB8["Block 8\n0x3dc4d4\n0x3dc4d8"]
    BB9["Block 9\n0x3dc4dc\n0x3dc4e8"]
    BB10["Block 10\n0x3dc4ec\n0x3dc4ec"]
    BB11["Block 11\n0x3dc4f0\n0x3dc524"]
    BB12["Block 12\n0x3dc528\n0x3dc538"]
    BB13["Block 13\n0x3dc53c\n0x3dc550"]
    BB14["Block 14\n0x3dc558\n0x3dc564"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc3d4 | 0x3dc3ec | 0 | 2 |
| 1 | 0x3dc554 | 0x3dc554 | 1 | 1 |
| 2 | 0x3dc3f0 | 0x3dc3fc | 1 | 2 |
| 3 | 0x3dc400 | 0x3dc404 | 1 | 2 |
| 4 | 0x3dc408 | 0x3dc40c | 1 | 1 |
| 5 | 0x3dc410 | 0x3dc418 | 3 | 2 |
| 6 | 0x3dc41c | 0x3dc434 | 1 | 1 |
| 7 | 0x3dc438 | 0x3dc4d0 | 2 | 2 |
| 8 | 0x3dc4d4 | 0x3dc4d8 | 1 | 1 |
| 9 | 0x3dc4dc | 0x3dc4e8 | 2 | 2 |
| 10 | 0x3dc4ec | 0x3dc4ec | 1 | 1 |
| 11 | 0x3dc4f0 | 0x3dc524 | 2 | 2 |
| 12 | 0x3dc528 | 0x3dc538 | 1 | 1 |
| 13 | 0x3dc53c | 0x3dc550 | 2 | 1 |
| 14 | 0x3dc558 | 0x3dc564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc3d4\n0x3dc3ef"]
    BB1["Block 1\n0x3dc3f0\n0x3dc3ff"]
    BB2["Block 2\n0x3dc400\n0x3dc407"]
    BB3["Block 3\n0x3dc408\n0x3dc40f"]
    BB4["Block 4\n0x3dc410\n0x3dc41b"]
    BB5["Block 5\n0x3dc41c\n0x3dc437"]
    BB6["Block 6\n0x3dc438\n0x3dc4d3"]
    BB7["Block 7\n0x3dc4d4\n0x3dc4db"]
    BB8["Block 8\n0x3dc4dc\n0x3dc4eb"]
    BB9["Block 9\n0x3dc4ec\n0x3dc4ef"]
    BB10["Block 10\n0x3dc4f0\n0x3dc527"]
    BB11["Block 11\n0x3dc528\n0x3dc53b"]
    BB12["Block 12\n0x3dc53c\n0x3dc553"]
    BB13["Block 13\n0x3dc554\n0x3dc557"]
    BB14["Block 14\n0x3dc558\n0x3dc567"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc3d4 | 0x3dc3ef | 7 |
| 1 | 0x3dc3f0 | 0x3dc3ff | 4 |
| 2 | 0x3dc400 | 0x3dc407 | 2 |
| 3 | 0x3dc408 | 0x3dc40f | 2 |
| 4 | 0x3dc410 | 0x3dc41b | 3 |
| 5 | 0x3dc41c | 0x3dc437 | 7 |
| 6 | 0x3dc438 | 0x3dc4d3 | 39 |
| 7 | 0x3dc4d4 | 0x3dc4db | 2 |
| 8 | 0x3dc4dc | 0x3dc4eb | 4 |
| 9 | 0x3dc4ec | 0x3dc4ef | 1 |
| 10 | 0x3dc4f0 | 0x3dc527 | 14 |
| 11 | 0x3dc528 | 0x3dc53b | 5 |
| 12 | 0x3dc53c | 0x3dc553 | 6 |
| 13 | 0x3dc554 | 0x3dc557 | 1 |
| 14 | 0x3dc558 | 0x3dc567 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | fd | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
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
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x100002de, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0x100002ae, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_open_fd["mpg123_open_fd"]
    None_callee[""]
    mpg123_open_fd --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_open_fd -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_fd -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_fd -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_open_fd -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_open_fd -->|"call"| free_callee
    free_callee["free"]
    mpg123_open_fd -->|"call"| free_callee
    None_callee[""]
    mpg123_open_fd --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc40c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc480` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc490` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc4b8` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3dc4c0` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc4d4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc4ec` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc548` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbe0` | — | — | INDIRECTION | No | Yes |
| `0x89b960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_open_fd | — | WRITE | Yes | Yes |
